// cputime_total @ ram:0003ad86  (100 bytes)

/* Time since the reset of the counters */

undefined4 * cputime_total(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  cputime_now(&local_10);
  cputime_diff(&local_18,DAT_ram_010e6bc8,DAT_ram_010e6bcc,local_10,uStack_c);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:0003ad86  addi -0x1c,sp,sp
ram:0003ad8a  st.w lp,0x18[sp]
ram:0003ad8e  st.w r29,0x14[sp]
ram:0003ad92  mov r6,r29
ram:0003ad94  movea 0xc,sp,r6
ram:0003ad98  jarl 0x000385d0,lp
ram:0003ad9c  mov 0x10e6bc8,r10
ram:0003ada2  ld.w 0x0[r10],r7
ram:0003ada6  ld.w 0x4[r10],r8
ram:0003adaa  movea 0xc,sp,r10
ram:0003adae  ld.w 0x0[r10],r9
ram:0003adb2  ld.w 0x10[sp],r17
ram:0003adb6  st.w r17,0x0[sp]
ram:0003adba  movea 0x4,sp,r6
ram:0003adbe  jarl 0x0003864a,lp
ram:0003adc2  movea 0x4,sp,r16
ram:0003adc6  mov r29,r15
ram:0003adc8  ld.w 0x0[r16],r14
ram:0003adcc  st.w r14,0x0[r15]
ram:0003add0  ld.w 0x4[r16],r13
ram:0003add4  st.w r13,0x4[r15]
ram:0003add8  mov r29,r11
ram:0003adda  mov r11,r10
ram:0003addc  ld.w 0x18[sp],lp
ram:0003ade0  ld.w 0x14[sp],r29
ram:0003ade4  addi 0x1c,sp,sp
ram:0003ade8  jmp [lp]
*/
