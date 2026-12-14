"""Independent architecture checks, not RTL simulation or HDL elaboration."""
from itertools import product
from pathlib import Path
import random
import re

ROOT = Path(__file__).resolve().parents[1]
SIZES = (8, 16, 32)

# Pixel-domain validation versus grid-domain validation in the RTL contract.
axis_count = 0
for limit in (128, 56):
    for x, w in product(range(128), range(64)):
        expected = w in SIZES and x % 8 == 0 and x + w <= limit
        actual = w in SIZES and (x & 7) == 0 and (x >> 3) + (w >> 3) <= limit // 8
        assert expected == actual, (limit, x, w)
        axis_count += 1

geometry_count = address_count = 0
for rows, w, h in product((16, 7), SIZES, SIZES):
    for y, x in product(range(0, rows*8-h+1, 8), range(0, 128-w+1, 8)):
        expected = [16*(yy//8) + xx//8
                    for yy in range(y, y+h, 8) for xx in range(x, x+w, 8)]
        ox = oy = 0
        actual = []
        while True:
            gx = ((x >> 3) + ox) & 15
            gy = ((y >> 3) + oy) & 15
            actual.append((gy << 4) | gx)
            last_x = ox+1 == w//8
            last_y = oy+1 == h//8
            if last_x and last_y:
                break
            if last_x:
                ox, oy = 0, oy+1
            else:
                ox += 1
        assert expected == actual
        assert len(set(actual)) == len(actual) == w*h//64
        assert all(0 <= a < rows*16 for a in actual)
        geometry_count += 1
        address_count += len(actual)

# Two's complement quarter-pel invariant.
for raw in range(1 << 18):
    value = raw if raw < (1 << 17) else raw - (1 << 18)
    assert (raw & 3 == 0) == (value % 4 == 0)

# Check the abstract cycle protocol with randomized admissible requests.
# Source payloads are held until accepted; sinks eventually drain.
rng = random.Random(0xA7C7)
steps = 0
cases = 10000
for _ in range(cases):
    n = rng.choice((1, 2, 4, 8, 16))
    state = 'idle'
    response = False
    pending_read = True
    pending_commit = True
    pending_clear = True
    accepted_clear = accepted_commit = read_count = write_count = 0
    done_count = 0
    # Establish one outstanding response before requesting exclusive operations.
    response = True
    pending_read = True
    for t in range(100):
        steps += 1
        rsp_ready = rng.random() < .5 or t >= 50
        done_ready = rng.random() < .5 or t >= 50
        idle = state == 'idle' and not response
        clear_fire = pending_clear and idle
        commit_fire = pending_commit and idle and not pending_clear
        read_fire = (pending_read and state == 'idle' and not pending_clear
                     and not pending_commit and (not response or rsp_ready))
        write_fire = state == 'write'
        assert sum(map(int, (clear_fire, commit_fire, read_fire, write_fire))) <= 1
        if response and not rsp_ready:
            assert not (clear_fire or commit_fire or read_fire)
        old_response = response
        response = read_fire or (response and not rsp_ready)
        if old_response and not rsp_ready:
            assert response
        if clear_fire:
            accepted_clear += 1
            pending_clear = False
        if read_fire:
            read_count += 1
            pending_read = False
        if state == 'write':
            write_count += 1
            if write_count == n:
                state = 'done'
        elif state == 'done' and done_ready:
            done_count += 1
            state = 'idle'
        elif commit_fire:
            accepted_commit += 1
            pending_commit = False
            state = 'write'
        if not (pending_read or pending_commit or pending_clear or response) and state == 'idle':
            break
    else:
        raise AssertionError('bounded drain failed')
    assert (accepted_clear, accepted_commit, read_count, write_count, done_count) == (1, 1, 1, n, 1)

# Structural inspection is deliberately not described as lint or compilation.
rtl = [ROOT / line for line in (ROOT/'rtl.f').read_text().splitlines() if line.strip()]
modules = {}
for path in rtl:
    s = path.read_text()
    assert '\t' not in s and '`timescale 1ns/1ps' in s
    assert not re.search(r'\n\s*\n\s*\n', s)
    if path.stem == 'AMVP_PKG':
        assert 'package AMVP_PKG;' in s and 'endpackage: AMVP_PKG' in s
        continue
    decl = re.search(r'\bmodule\s+(\w+)\b', s)
    # Strip comments before parsing module and ports.
    s = re.sub(r'//[^\n]*', '', s)
    decl = re.findall(r'\bmodule\s+(\w+)\b', s)
    assert decl == [path.stem] and f'endmodule: {path.stem}' in s
    ports = re.findall(r'\b(?:input|output)\b[^,;\n]*?\b([IO]_[A-Z0-9_]+)\s*(?=,|\n|\))', s)
    modules[path.stem] = set(ports)
    assert len(ports) == len(set(ports)) and ports
# Compare named port maps in the top and in TB with their declared module ports.
checked_instances = 0
for path in (rtl[-1], ROOT/'tb/TB_SPATIAL_MV_LOCAL_MEM_TOP.sv'):
    s = re.sub(r'//[^\n]*', '', path.read_text())
    for module, ports in modules.items():
        pattern = rf'\b{module}\s+(?:#\(.*?\)\s*)?(U_\w+)\s*\((.*?)\);'
        for name, body in re.findall(pattern, s, re.S):
            connected = re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(', body)
            assert len(connected) == len(set(connected))
            assert set(connected) == ports, (name, ports-set(connected), set(connected)-ports)
            checked_instances += 1
assert checked_instances == 6
assert '$fatal' in (ROOT/'tb/TB_SPATIAL_MV_LOCAL_MEM_TOP.sv').read_text()
print(f'PASS axis validation: {axis_count:,} cases')
print(f'PASS raster geometry: {geometry_count:,} placements, {address_count:,} address comparisons')
print('PASS signed quarter-pel alignment: 262,144 raw values')
print(f'PASS abstract handshake model: {cases:,} randomized scenarios, {steps:,} cycles')
print(f'PASS structural file/port checks: {len(rtl)} RTL/package files, {checked_instances} instances')
print('NOT RUN: SystemVerilog compilation, RTL simulation, HDL lint, Vivado synthesis, VTM regression')
