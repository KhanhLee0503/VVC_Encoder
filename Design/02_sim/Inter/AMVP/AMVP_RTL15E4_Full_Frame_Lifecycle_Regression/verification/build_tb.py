from pathlib import Path
import json,re
P=Path(__file__).resolve().parents[1]
c=json.loads((P/'verification/expected_counts.json').read_text())
t=(P/'verification/tb_template.sv.in').read_text().replace('TB_INTER_PREDICTION_BOUNDARY','TB_INTER_PREDICTION_FULL_FRAME').replace('amvp15e3','amvp15e4').replace('cycles > 400000','cycles > 8000000')
t=t.replace('  int fd_ctu,','  int pic_index, ref_id, pic_start_cycle, pic_count, total_jobs, total_trials, total_requests, total_samples, total_ctus;\n  int fd_ctu,',1)
t=t.replace('101*c+53*(xx/5)+97*(yy/7)','101*c+53*(xx/5)+97*(yy/7)+29*ref_id+3*ref_id*xx+5*ref_id*yy')
t=t.replace('O_REF_PIC_ID !== 16\'d7',"O_REF_PIC_ID !== 16'(ref_id)")
t=t.replace('      if (job_live && end_fire)', '      if (pic_fire) pic_count++;\n      if (job_live && end_fire)')
t=t.replace('if (job_live && end_fire) $fatal(1,"Premature CTU End");','if (job_live && end_fire) $fatal(1,"Premature CTU End");\n      if (job_live && O_PIC_START_READY) $fatal(1,"Premature picture start readiness");')
# Move per-picture counter reset inside picture loop, preserving global cycles and initial reset.
a=t.index('    cycles=0; jobs=0;');b=t.index('    if (!$value$plusargs',a)
init=t[a:b].replace('cycles=0; ','',1)
t=t[:a]+'''    cycles=0; pic_count=0; total_jobs=0; total_trials=0; total_requests=0; total_samples=0; total_ctus=0;
    job_live=0; stalled_req=0; stalled_pred=0; checking_read=0; job=0; ref_id=0;
'''+t[b:]
a=t.index('    I_PIC_START_VALID=1; do tick(); while (!pic_fire); I_PIC_START_VALID=0;')
b=t.index('    for (ctu_index=0;',a)
t=t[:a]+'''    // Only the initial hardware reset; both picture transitions exercise live RTL.
    for (pic_index=0;pic_index<3;pic_index++) begin
'''+init+'''      pic_start_cycle=cycles;
      ref_id=(pic_index==0?0:pic_index==1?31:47);
      I_PIC_REF_ID=16'(ref_id); I_PIC_INTER_ENABLE=(pic_index!=0);
      I_PIC_START_VALID=1; do tick(); while (!pic_fire); I_PIC_START_VALID=0;
      // Deliberately perturb live input after handshake to check latched context.
      I_PIC_REF_ID=16'hdead; I_PIC_INTER_ENABLE=(pic_index==0);
'''+t[b:]
t=t.replace('job!=jobs+1','job!=total_jobs+jobs+1')
t=t.replace('ctu_orig_expected!=(ctu_load?ctu_height*16:0) || ctu_jobs<=0','ctu_orig_expected!=(ctu_load?ctu_height*16:0) || ctu_load!=(pic_index!=0) || ctu_jobs<=0')
t=t.replace('if (scan_rc!=23 || job!=','if (scan_rc!=23 || (pic_index==0 && ex_trial!=0) || job!=')
t=t.replace('if (O_LAST_CTU !== (ctu_index==134))','if (O_PIC_START_READY) $fatal(1,"Picture ready before last CTU completion");\n      if (O_LAST_CTU !== (ctu_index==134))')
# Check exact sequential ID and counters per picture. Retain all per-job and per-CTU checks.
a=t.index('    if (jobs!=2244');b=t.index('    scan_rc=$fscanf(fd_orig',a)
checks=[]
mapkeys={'jobs':'jobs','retires':'jobs','trials':'trials','notices':'trials','results':'trials','requests':'requests','responses':'requests','ime_requests':'ime_req','mc_requests':'mc_req','original_words':'orig_words','pred_words':'beats','sample_count':'samples','sad_count':'sad','ctu_done':'ctus','selected_count':'inter','rejected_count':'rejected','trial_mask':'trial_mask','selected_mask':'selected_mask','O_DBG_HMVP_COUNT':'history','ctu_start_count':'ctus','ctu_end_count':'ctus','partial_loads':'partial_loads','full_loads':'full_loads','edge_integer_mask':'edge_i','edge_fractional_mask':'edge_f','integer_trials':'integer','fractional_trials':'fractional','y_phase_mask':'y_phase','c_phase_mask':'c_phase','y_mode_mask':'y_mode','c_mode_mask':'c_mode'}
checks.append('      case (pic_index)')
for p in c['pictures']:
    checks.append(f'        {p["pic"]}: begin')
    for signal,key in mapkeys.items(): checks.append(f'          if ({signal} !== {p.get(key,0)}) $fatal(1,"Picture %0d {signal} mismatch got=%0d expected={p.get(key,0)}",pic_index,{signal});')
    for i in range(16):checks.append(f'          if (pad_count[{i}] !== {p.get(f"pad_{i}",0)}) $fatal(1,"Picture %0d padding index={i} actual=%0d",pic_index,pad_count[{i}]);')
    checks.append('        end')
checks.append('      endcase')
checks.append('      if (pic_index!=0 && stalls==0) $fatal(1,"No prediction backpressure observed");')
checks.append('      if (pic_count!=pic_index+1) $fatal(1,"Picture start count mismatch");')
checks.append('      $display("PICTURE_PASS pic=%0d ref=%0d jobs=%0d trials=%0d inter=%0d rejected=%0d ctus=%0d req=%0d samples=%0d history=%0d cycles=%0d",pic_index,ref_id,jobs,trials,selected_count,rejected_count,ctu_done,requests,sample_count,O_DBG_HMVP_COUNT,cycles-pic_start_cycle);')
checks.append('      $display("PICTURE_MASKS trial=%h selected=%h Y=%h C=%h modeY=%h modeC=%h",9\'(trial_mask),9\'(selected_mask),4\'(y_phase_mask),8\'(c_phase_mask),4\'(y_mode_mask),4\'(c_mode_mask));')
checks.append('      total_jobs+=jobs; total_trials+=trials; total_requests+=requests; total_samples+=sample_count; total_ctus+=ctu_done;')
checks.append('    end // picture loop')
checks.append('    if (pic_count!=3 || total_ctus!=405 || total_jobs!=8100 || total_trials!=1080 || total_requests!=565810 || total_samples!=1042560) $fatal(1,"Aggregate mismatch");')
t=t[:a]+'\n'.join(checks)+'\n'+t[b:]
a=t.index('    $display("POSITIVE_PICTURE_PASS;');t=t[:a]+'''    $display("TOTAL pictures=%0d CTUs=%0d jobs=%0d trials=%0d requests=%0d samples=%0d cycles=%0d",pic_count,total_ctus,total_jobs,total_trials,total_requests,total_samples,cycles);
    $display("AMVP_RTL15E4_FULL_FRAME_PASS"); $finish;
  end
endmodule: TB_INTER_PREDICTION_FULL_FRAME
'''
# Reduce log volume; all jobs still checked.
t=t.replace('if (ex_trial) $display("PASS CU=', 'if (ex_trial && (ctu_index%15==0 || ctu_index==134)) $display("PASS CU=')
t=t.replace('$display("PASS CTU=', 'if (ctu_col==14) $display("PASS CTU=')
(P/'tb/TB_INTER_PREDICTION_FULL_FRAME.sv').write_text(t)
