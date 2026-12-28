// cputime_all @ ram:0003adcc  (30 bytes)

/* Time of all tasks */

undefined4 * cputime_all(undefined4 *param_1)

{
  *param_1 = DAT_ram_010e62a8;
  param_1[1] = DAT_ram_010e62ac;
  return param_1;
}


/* ---- disassembly ----
ram:0003adcc  mov 0x10e62a8,r17
ram:0003add2  mov r6,r16
ram:0003add4  ld.w 0x0[r17],r15
ram:0003add8  st.w r15,0x0[r16]
ram:0003addc  ld.w 0x4[r17],r14
ram:0003ade0  st.w r14,0x4[r16]
ram:0003ade4  mov r6,r11
ram:0003ade6  mov r11,r10
ram:0003ade8  jmp [lp]
*/
