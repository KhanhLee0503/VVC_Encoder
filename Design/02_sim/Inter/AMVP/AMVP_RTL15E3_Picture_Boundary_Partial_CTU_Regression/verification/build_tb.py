from pathlib import Path
import json,re
P=Path(__file__).resolve().parents[1]
c=json.loads((P/'verification/expected_counts.json').read_text())
t=(P/'verification/tb_template.sv.in').read_text()
t=t.replace('TB_INTER_PREDICTION_FRACTIONAL','TB_INTER_PREDICTION_BOUNDARY').replace('amvp15e2','amvp15e3').replace('AMVP_RTL15E2_FRACTIONAL_PASS','AMVP_RTL15E3_BOUNDARY_PASS')
t=t.replace('  int cycles, jobs,', '''  int fd_ctu,fd_jobs,ctu_index,ctu_col,ctu_row,ctu_height,ctu_load,ctu_jobs;
  int ctu_history_start,ctu_history_end,ctu_orig_expected,ctu_orig_before,ctu_job_before;
  int vec_col,vec_row,job_ctu,ex_edge,obs_edge,ctu_job,partial_loads,full_loads;
  int edge_integer_mask,edge_fractional_mask,integer_trials,fractional_trials;
  int pad_count[0:15]; // IME, MC Y, MC Cb, MC Cr; each L,R,T,B.
  int raw_x,raw_y,raw_w,raw_h,pad_base;
  int ctu_end_cycle,ctu_start_count,ctu_end_count;
  int cycles, jobs,''')
t=t.replace('cycles > 200000','cycles > 400000')
t=t.replace('if (job==@JOB_COUNT@ && retires<@JOB_COUNT@ && end_fire)', 'if (job_live && end_fire)')
t=t.replace('      if (orig_fire) original_words++;', '''      if (start_fire) ctu_start_count++;
      if (end_fire) ctu_end_count++;
      if (orig_fire) begin
        if (!ctu_load || I_ORIG_Y >= ctu_height || I_ORIG_X > 120 || I_ORIG_X[2:0]!=0)
          $fatal(1,"Invalid original write CTU=(%0d,%0d) XY=(%0d,%0d)",ctu_col,ctu_row,I_ORIG_X,I_ORIG_Y);
        original_words++;
      end''')
t=t.replace('          ime_requests++;','''          // Count clipped lanes, not merely boundary-valued samples.
          for (int l=0;l<8;l++) begin
            raw_x=job_x+8*((requests-req_before)%((job_w+32)/8))+l-16;
            raw_y=job_y+(requests-req_before)/((job_w+32)/8)-16;
            if (raw_x<0) pad_count[0]++;
            if (raw_x>=1920) pad_count[1]++;
            if (raw_y<0) pad_count[2]++;
            if (raw_y>=1080) pad_count[3]++;
          end
          ime_requests++;''')
t=t.replace('              mc_mask=mc_mask|(1<<l);','''              mc_mask=mc_mask|(1<<l);
              raw_x=mc_base_x+mc_x+l; raw_y=mc_base_y+mc_y;
              raw_w=1920/mc_scale; raw_h=1080/mc_scale; pad_base=4*(mc_c+1);
              if (raw_x<0) pad_count[pad_base]++;
              if (raw_x>=raw_w) pad_count[pad_base+1]++;
              if (raw_y<0) pad_count[pad_base+2]++;
              if (raw_y>=raw_h) pad_count[pad_base+3]++;''')
t=t.replace('''        if ((obs_px%4)!=0 || (obs_py%4)!=0 || (obs_px==0 && obs_py==0))
          $fatal(1,"Expected noninteger quarter-pel trial job=%0d",job);''','''        if ((obs_px%4)!=0 || (obs_py%4)!=0)
          $fatal(1,"Expected quarter-pel alignment job=%0d",job);
        // Observe nominal block crossing from actual signed MV. A corner is a
        // simultaneous two-axis crossing, not just a halo sample at the corner.
        obs_edge=0;
        if (16*job_x+int'($signed(O_TRIAL_MV_X))<0) obs_edge=obs_edge|1;
        if (16*(job_x+job_w)+int'($signed(O_TRIAL_MV_X))>1920*16) obs_edge=obs_edge|2;
        if (16*job_y+int'($signed(O_TRIAL_MV_Y))<0) obs_edge=obs_edge|4;
        if (16*(job_y+job_h)+int'($signed(O_TRIAL_MV_Y))>1080*16) obs_edge=obs_edge|8;
        if (obs_edge!=ex_edge) $fatal(1,"Nominal block boundary mismatch job=%0d got=%h exp=%h",job,obs_edge,ex_edge);
        if (obs_px!=0 || obs_py!=0) begin
          fractional_trials++;
          if (obs_edge!=0) edge_fractional_mask=edge_fractional_mask|(1<<obs_edge);
        end else begin
          integer_trials++;
          if (obs_edge!=0) edge_integer_mask=edge_integer_mask|(1<<obs_edge);
        end''')
t=t.replace('    if (!$value$plusargs', '''    ctu_start_count=0; ctu_end_count=0; partial_loads=0; full_loads=0;
    ctu_load=0; ctu_height=128; ctu_col=0; ctu_row=0;
    edge_integer_mask=0; edge_fractional_mask=0; integer_trials=0; fractional_trials=0;
    for (int n=0;n<16;n++) pad_count[n]=0;
    if (!$value$plusargs''')
t=t.replace('    if (fd_orig==0 || fd_pred==0)', '''    fd_ctu=$fopen({vector_dir,"/ctus.txt"},"r");
    fd_jobs=$fopen({vector_dir,"/jobs.txt"},"r");
    if (fd_orig==0 || fd_pred==0 || fd_ctu==0 || fd_jobs==0)''')
a=t.index('    I_CTU_START_VALID=1; do tick();');b=t.index('      shape=',a)
t=t[:a]+'''    job=0;
    for (ctu_index=0;ctu_index<135;ctu_index++) begin
      scan_rc=$fscanf(fd_ctu,"%d %d %d %d %d %d %d %d",ctu_col,ctu_row,ctu_height,ctu_load,ctu_jobs,ctu_history_start,ctu_history_end,ctu_orig_expected);
      if (scan_rc!=8 || ctu_col!=ctu_index%15 || ctu_row!=ctu_index/15 || ctu_height!=(ctu_row==8?56:128) ||
          ctu_orig_expected!=(ctu_load?ctu_height*16:0) || ctu_jobs<=0)
        $fatal(1,"Bad CTU vector index=%0d rc=%0d",ctu_index,scan_rc);
      ctu_orig_before=original_words; ctu_job_before=jobs;
      I_CTU_COL=4'(ctu_col); I_CTU_ROW=4'(ctu_row); I_CTU_LOAD_ORIG=1'(ctu_load);
      I_CTU_START_VALID=1; do tick(); while(!start_fire); I_CTU_START_VALID=0;
      if (ctu_load) begin
        for (y=0;y<ctu_height;y++) begin
          for (x=0;x<128;x+=8) begin
            scan_rc=$fscanf(fd_orig,"%d %d %d %d %h",vec_col,vec_row,vec_x,vec_y,vec_word);
            if (scan_rc!=5 || vec_col!=ctu_col || vec_row!=ctu_row || vec_x!=x || vec_y!=y)
              $fatal(1,"Original vector mismatch CTU=(%0d,%0d) XY=(%0d,%0d) rc=%0d",ctu_col,ctu_row,x,y,scan_rc);
            I_ORIG_X=7'(x); I_ORIG_Y=7'(y); I_ORIG_DATA=vec_word; I_ORIG_VALID=1;
            do tick(); while(!orig_fire);
          end
        end
        I_ORIG_VALID=0;
        if (ctu_row==8) partial_loads++; else full_loads++;
      end
      // O_CU_IDLE indicates both child starts and any original load are complete.
      do tick(); while(!O_CU_IDLE);
      if (O_DBG_HMVP_COUNT!==3'(ctu_history_start) || original_words-ctu_orig_before!=ctu_orig_expected)
        $fatal(1,"CTU start history/load mismatch CTU=(%0d,%0d)",ctu_col,ctu_row);
      if (O_LAST_CTU !== (ctu_index==134)) $fatal(1,"Last CTU flag mismatch");
      for (ctu_job=0;ctu_job<ctu_jobs;ctu_job++) begin
        scan_rc=$fscanf(fd_jobs,"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %h",
          job,job_ctu,job_x,job_y,job_w,job_h,dx,dy,mx,my,ex_best,ex_flag,ex_mvd_x,ex_mvd_y,ex_status,ex_inter,ex_history,ex_trial,ex_mc_y,ex_mc_cb,ex_mc_cr,ex_edge,ex_signature);
        if (scan_rc!=23 || job!=jobs+1 || job_ctu!=ctu_index || job_x<128*ctu_col || job_y<128*ctu_row ||
            job_x+job_w>128*(ctu_col+1) || job_y+job_h>128*ctu_row+ctu_height)
          $fatal(1,"Bad job vector job=%0d CTU=%0d rc=%0d",job,ctu_index,scan_rc);
'''+t[b:]
t=t.replace('if (job==@JOB_COUNT@) I_CTU_END_VALID=1;', 'if (ctu_job==ctu_jobs-1) I_CTU_END_VALID=1;')
t=t.replace('''    end
    I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
    I_CTU_DONE_READY=1; do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;''','''      end // CU loop
      if (jobs-ctu_job_before!=ctu_jobs || O_DBG_HMVP_COUNT!==3'(ctu_history_end))
        $fatal(1,"CTU final CU count/history mismatch CTU=%0d",ctu_index);
      I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
      ctu_end_cycle=cycles;
      do tick(); while(!O_CTU_DONE_VALID);
      repeat(2) begin
        tick();
        if (!O_CTU_DONE_VALID || O_LAST_CTU!==(ctu_index==134)) $fatal(1,"CTU Done unstable");
      end
      I_CTU_DONE_READY=1; do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;
      $display("PASS CTU=(%0d,%0d) height=%0d jobs=%0d original=%0d hmvp=%0d boundary+stall=%0d last=%b",ctu_col,ctu_row,ctu_height,ctu_jobs,original_words-ctu_orig_before,O_DBG_HMVP_COUNT,cycles-ctu_end_cycle,O_LAST_CTU);
    end // CTU loop
    if (!O_PIC_START_READY) $fatal(1,"Picture not complete after final CTU");''')
t=t.replace('''        trial_mask!=9'h1ff || selected_mask!=9'h1ff || O_DBG_HMVP_COUNT!=@HISTORY@ ||
        y_phase_mask!=15 || c_phase_mask!=255 || y_mode_mask!=14 || c_mode_mask!=14)''','''        trial_mask!=@TRIAL_SHAPE_MASK@ || selected_mask!=@INTER_SHAPE_MASK@ || O_DBG_HMVP_COUNT!=@HISTORY@ ||
        ctu_start_count!=135 || ctu_end_count!=135 || partial_loads!=@PARTIAL_LOADS@ || full_loads!=@FULL_LOADS@ ||
        edge_integer_mask!=@I_EDGE_MASK@ || edge_fractional_mask!=@F_EDGE_MASK@ || integer_trials!=12 || fractional_trials!=8)''')
checks=[]
for owner,comp in [('ime',0),('mc',0),('mc',1),('mc',2)]:
    for k in range(4):
        n=(0 if owner=='ime' else 4*(comp+1))+k
        checks.append(f'    if (pad_count[{n}]!={c[f"pad_{owner}_{comp}_{k}"]}) $fatal(1,"Padding counter index={n} actual=%0d",pad_count[{n}]);')
t=t.replace('    $display("COUNTS jobs=', '\n'.join(checks)+'''\n    $display("BOUNDARY integer_mask=%04h fractional_mask=%04h integer=%0d fractional=%0d",16'(edge_integer_mask),16'(edge_fractional_mask),integer_trials,fractional_trials);
    $display("PAD IME L/R/T/B=%0d/%0d/%0d/%0d MC_Y=%0d/%0d/%0d/%0d",pad_count[0],pad_count[1],pad_count[2],pad_count[3],pad_count[4],pad_count[5],pad_count[6],pad_count[7]);
    $display("PAD Cb=%0d/%0d/%0d/%0d Cr=%0d/%0d/%0d/%0d",pad_count[8],pad_count[9],pad_count[10],pad_count[11],pad_count[12],pad_count[13],pad_count[14],pad_count[15]);
    $display("CTU starts=%0d ends=%0d done=%0d full_loads=%0d partial_loads=%0d",ctu_start_count,ctu_end_count,ctu_done,full_loads,partial_loads);
    $display("COUNTS jobs=''')
t=t.replace('    $fclose(fd_orig); $fclose(fd_pred);','''    scan_rc=$fscanf(fd_ctu,"%d",vec_col); if (scan_rc==1) $fatal(1,"Extra CTU vector");
    scan_rc=$fscanf(fd_jobs,"%d",vec_job); if (scan_rc==1) $fatal(1,"Extra job vector");
    $fclose(fd_ctu); $fclose(fd_jobs); $fclose(fd_orig); $fclose(fd_pred);''')
# Second, intentionally incomplete picture for a directed illegal partial-CU test.
# Keep its lifecycle counters out of the positive regression summary.
t=t.replace('    $display("AMVP_RTL15E3_BOUNDARY_PASS"); $finish;', '''
    $display("POSITIVE_PICTURE_PASS; starting directed invalid partial CU check");
    I_PIC_INTER_ENABLE=0; I_PIC_START_VALID=1;
    do tick(); while(!pic_fire); I_PIC_START_VALID=0;
    // Empty CTUs here are lifecycle-only stimulus, not a coded picture.
    for (ctu_index=0;ctu_index<=120;ctu_index++) begin
      ctu_col=ctu_index%15; ctu_row=ctu_index/15; ctu_height=(ctu_row==8?56:128); ctu_load=0;
      I_CTU_COL=4'(ctu_col); I_CTU_ROW=4'(ctu_row); I_CTU_LOAD_ORIG=0;
      I_CTU_START_VALID=1; do tick(); while(!start_fire); I_CTU_START_VALID=0;
      do tick(); while(!O_CU_IDLE);
      if (O_DBG_HMVP_COUNT!==0) $fatal(1,"New picture history not cleared");
      if (ctu_index<120) begin
        I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
        I_CTU_DONE_READY=1; do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;
      end
    end
    // y=1072 and H=16 would extend to y=1088, beyond the 1080-line picture.
    // Intra-only isolates geometry validation from original-load/Inter policy.
    I_JOB_ID=16'h7000; I_CU_X=0; I_CU_Y=1072; I_CU_W=8; I_CU_H=16;
    I_JOB_TRIAL_INTER=0; I_JOB_VALID=1;
    @(posedge I_CLK);
    if (!O_JOB_READY) $fatal(1,"Expected parent to accept malformed descriptor and flag error");
    #1; I_JOB_VALID=0;
    if (O_ERROR!==1'b1 || O_ERROR_CODE!==4'd6 || O_JOB_READY!==1'b0 ||
        O_REF_REQ_VALID!==1'b0 || O_RETIRE_VALID!==1'b0 || O_DBG_IME_BUSY!==1'b0 || O_DBG_MC_BUSY!==1'b0)
      $fatal(1,"Invalid partial CU was not rejected safely code=%0d",O_ERROR_CODE);
    repeat(3) begin
      @(posedge I_CLK); #1;
      if (O_ERROR!==1'b1 || O_ERROR_CODE!==4'd6 || O_JOB_READY!==1'b0 || O_REF_REQ_VALID!==1'b0 || O_RETIRE_VALID!==1'b0)
        $fatal(1,"Geometry error not sticky");
    end
    I_RESETN=0; repeat(3) tick(); I_RESETN=1; tick();
    if (O_ERROR!==1'b0 || !O_PIC_START_READY) $fatal(1,"Geometry error reset recovery failed");
    $display("INVALID_PARTIAL_CU_PASS code=6 y=1072 h=16 reset_recovery=1");
    $display("AMVP_RTL15E3_BOUNDARY_PASS"); $finish;
''')
t=t.replace('if (ex_trial) $display("PASS CU=%0d size=%0dx%0d selected=%0d mv=(%0d,%0d) hmvp=%0d fetch=%0d beats=%0d latency=%0d",job,job_w,job_h,ex_inter,mx,my,O_DBG_HMVP_COUNT,requests-req_before,pred_words-pred_before,cycles-cycle_start);', 'if (ex_trial) $display("PASS CU=%0d CTU=(%0d,%0d) XY=(%0d,%0d) size=%0dx%0d selected=%0d mv=(%0d,%0d) edge=%h status=%0d flag=%0d mvd=(%0d,%0d) hmvp=%0d fetch=%0d beats=%0d latency=%0d",job,ctu_col,ctu_row,job_x,job_y,job_w,job_h,ex_inter,mx,my,4\'(ex_edge),ex_status,ex_flag,ex_mvd_x,ex_mvd_y,O_DBG_HMVP_COUNT,requests-req_before,pred_words-pred_before,cycles-cycle_start);')
# preserve old template from E2, replace token values only after modifications.
t=t.replace('@JOB_COUNT@',str(c['jobs']))
for k,v in c.items():t=t.replace('@'+k.upper()+'@',str(v))
assert not re.search(r'@[A-Z_]+@',t)
assert 'case (job)' not in t and 'end // CTU loop' in t
(P/'tb/TB_INTER_PREDICTION_BOUNDARY.sv').write_text(t)
