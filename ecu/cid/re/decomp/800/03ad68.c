// cputime_total @ ram:0003ad68  (100 bytes)

/* Time since the reset of the counters */

undefined4 * cputime_total(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  cputime_now(&local_10);
  cputime_diff(&local_18,DAT_ram_010e62a0,DAT_ram_010e62a4,local_10,uStack_c);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:0003ad68  addi -0x1c,sp,sp
ram:0003ad6c  st.w lp,0x18[sp]
ram:0003ad70  st.w r29,0x14[sp]
ram:0003ad74  mov r6,r29
ram:0003ad76  movea 0xc,sp,r6
ram:0003ad7a  jarl 0x000385be,lp
ram:0003ad7e  mov 0x10e62a0,r10
ram:0003ad84  ld.w 0x0[r10],r7
ram:0003ad88  ld.w 0x4[r10],r8
ram:0003ad8c  movea 0xc,sp,r10
ram:0003ad90  ld.w 0x0[r10],r9
ram:0003ad94  ld.w 0x10[sp],r17
ram:0003ad98  st.w r17,0x0[sp]
ram:0003ad9c  movea 0x4,sp,r6
ram:0003ada0  jarl 0x00038638,lp
ram:0003ada4  movea 0x4,sp,r16
ram:0003ada8  mov r29,r15
ram:0003adaa  ld.w 0x0[r16],r14
ram:0003adae  st.w r14,0x0[r15]
ram:0003adb2  ld.w 0x4[r16],r13
ram:0003adb6  st.w r13,0x4[r15]
ram:0003adba  mov r29,r11
ram:0003adbc  mov r11,r10
ram:0003adbe  ld.w 0x18[sp],lp
ram:0003adc2  ld.w 0x14[sp],r29
ram:0003adc6  addi 0x1c,sp,sp
ram:0003adca  jmp [lp]
*/
