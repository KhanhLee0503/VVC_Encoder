# import_vivado.tcl
# Reusable VVC RTL Design Sources importer. No milestone, source count,
# Windows drive, device, or top module is hardcoded.
# Place in Design/ (or a subdirectory). In an open Vivado project:
#   source {path/to/Design/import_vivado.tcl}
# Optional: set ::VVC_IMPORT_ROOT {path/to/Design} before source.
# The canonical list is Design/00_src/encoder.f. Each line is one RTL
# path relative to Design (00_src/...) or relative to Design/00_src.
# Blank lines and full-line # or // comments are allowed.
# No testbenches, simulation sets, constraints, or top changes.
# No automatic removal, replacement, copying, or project reset.

namespace eval ::vvc_rtl_import {
    variable script_dir [file dirname [file normalize [info script]]]
}

proc ::vvc_rtl_import::key {path} {
    set path [file normalize $path]
    if {$::tcl_platform(platform) eq "windows"} {
        return [string tolower $path]
    }
    return $path
}

proc ::vvc_rtl_import::is_inside {path root} {
    set parts [file split [key $path]]
    set base [file split [key $root]]
    set n [llength $base]
    return [expr {[llength $parts] > $n &&
                  [lrange $parts 0 [expr {$n-1}]] eq $base}]
}

proc ::vvc_rtl_import::is_rtl {path} {
    return [expr {[string tolower [file extension $path]] in {.sv .v .svh .vh}}]
}

proc ::vvc_rtl_import::find_root {start} {
    set dir [file normalize $start]
    while {1} {
        if {[file isfile [file join $dir 00_src encoder.f]]} {return $dir}
        set parent [file dirname $dir]
        if {$parent eq $dir} {break}
        set dir $parent
    }
    error "Cannot locate 00_src/encoder.f above $start. Set ::VVC_IMPORT_ROOT to the Design directory before sourcing."
}

proc ::vvc_rtl_import::read_filelist {root} {
    set srcdir [file join $root 00_src]
    set listfile [file join $srcdir encoder.f]
    if {![file isfile $listfile]} {error "Missing filelist: $listfile"}
    set fd [open $listfile r]
    fconfigure $fd -encoding utf-8
    set content [read $fd]
    close $fd
    set paths {}
    set names [dict create]
    set line_no 0
    foreach line [split $content "\n"] {
        incr line_no
        set entry [string trim [string trimleft $line "\ufeff"]]
        if {$entry eq "" || [string match "#*" $entry] ||
            [string match "//*" $entry]} {continue}
        # Permit paths with spaces and optional enclosing double quotes.
        if {[string index $entry 0] eq "\"" &&
            [string index $entry end] eq "\""} {
            set entry [string range $entry 1 end-1]
        }
        set entry [string map [list "\\" "/"] $entry]
        if {![is_rtl $entry] || [file pathtype $entry] ne "relative" ||
            [regexp {^[A-Za-z]:} $entry] ||
            [lsearch -exact [split $entry /] ..] >= 0} {
            error "Unsupported RTL filelist entry at $listfile line $line_no: $entry"
        }
        if {[string match "00_src/*" $entry]} {
            set path [file normalize [file join $root $entry]]
        } else {
            set path [file normalize [file join $srcdir $entry]]
        }
        if {![is_inside $path $srcdir] || ![file isfile $path]} {
            error "Missing or out-of-tree RTL at $listfile line $line_no: $path"
        }
        set name [string tolower [file tail $path]]
        if {[dict exists $names $name]} {
            error "Duplicate RTL basename: $path and [dict get $names $name]"
        }
        dict set names $name $path
        lappend paths $path
    }
    if {[llength $paths] == 0} {error "Empty RTL filelist: $listfile"}
    return [list $paths $names]
}

proc ::vvc_rtl_import::registered {srcset srcdir expected} {
    set seen [dict create]
    set obsolete {}
    foreach obj [get_files -quiet -of_objects $srcset] {
        set path [file normalize [get_property NAME $obj]]
        if {![is_rtl $path]} {continue}
        set name [string tolower [file tail $path]]
        if {[dict exists $expected $name]} {
            set wanted [dict get $expected $name]
            if {[key $path] ne [key $wanted]} {
                error "VVC_IMPORT_STALE_SOURCE: $path\nExpected: $wanted\nRemove the old source registration (not disk files) and run again."
            }
            if {[dict exists $seen $name]} {
                error "VVC_IMPORT_DUPLICATE_SOURCE: $path"
            }
            dict set seen $name 1
        } elseif {[is_inside $path $srcdir]} {
            lappend obsolete $path
        }
    }
    if {[llength $obsolete]} {
        error "VVC_IMPORT_UNLISTED_REGISTERED_RTL:\n[join $obsolete \n]\nReview encoder.f or remove obsolete registrations manually; no files removed."
    }
    return $seen
}

# Report disk RTL outside the manifest, but never import it automatically.
proc ::vvc_rtl_import::scan_rtl {dir} {
    set found {}
    foreach path [glob -nocomplain -directory $dir *] {
        if {[file type $path] eq "link"} {continue}
        if {[file isdirectory $path]} {
            lappend found {*}[scan_rtl $path]
        } elseif {[file isfile $path] && [is_rtl $path]} {
            lappend found [file normalize $path]
        }
    }
    return $found
}

proc import_vivado {{design_root ""}} {
    if {[llength [get_projects -quiet]] != 1} {
        error "Open one Vivado project before importing RTL."
    }
    if {$design_root eq ""} {
        set design_root [::vvc_rtl_import::find_root $::vvc_rtl_import::script_dir]
    }
    set root [file normalize $design_root]
    set srcdir [file join $root 00_src]
    set srcset [get_filesets -quiet sources_1]
    if {[llength $srcset] != 1} {error "Design fileset sources_1 not found."}

    # Preflight the full manifest and existing registrations before mutation.
    lassign [::vvc_rtl_import::read_filelist $root] ordered expected
    set seen [::vvc_rtl_import::registered $srcset $srcdir $expected]
    set listed [dict create]
    set missing {}
    foreach path $ordered {
        dict set listed [::vvc_rtl_import::key $path] 1
        if {![dict exists $seen [string tolower [file tail $path]]]} {
            lappend missing $path
        }
    }
    set unlisted {}
    foreach path [::vvc_rtl_import::scan_rtl $srcdir] {
        if {![dict exists $listed [::vvc_rtl_import::key $path]]} {
            lappend unlisted $path
        }
    }
    if {[llength $unlisted]} {
        puts "WARNING: RTL on disk but not in encoder.f: [llength $unlisted] (not imported)"
        foreach path [lsort $unlisted] {puts "  $path"}
    }

    if {[llength $missing]} {
        add_files -fileset sources_1 -norecurse $missing
    }
    set final [::vvc_rtl_import::registered $srcset $srcdir $expected]
    if {[dict size $final] != [llength $ordered]} {
        error "VVC_IMPORT_INCOMPLETE: registered [dict size $final] of [llength $ordered]"
    }
    update_compile_order -fileset sources_1
    puts "VVC_RTL_IMPORT_PASS files=[dict size $final] added=[llength $missing] existing=[dict size $seen] unlisted=[llength $unlisted]"
    puts "RTL registration only; no simulation sources, top changes, or HDL compilation."
}

if {[info exists ::VVC_IMPORT_ROOT] && $::VVC_IMPORT_ROOT ne ""} {
    import_vivado $::VVC_IMPORT_ROOT
} else {
    import_vivado
}
