// cputime_all @ ram:0003adea  (30 bytes)

/* Time of all tasks */

undefined4 * cputime_all(undefined4 *param_1)

{
  *param_1 = DAT_ram_010e6bd0;
  param_1[1] = DAT_ram_010e6bd4;
  return param_1;
}


/* ---- disassembly ----
ram:0003adea  mov 0x10e6bd0,r17
ram:0003adf0  mov r6,r16
ram:0003adf2  ld.w 0x0[r17],r15
ram:0003adf6  st.w r15,0x0[r16]
ram:0003adfa  ld.w 0x4[r17],r14
ram:0003adfe  st.w r14,0x4[r16]
ram:0003ae02  mov r6,r11
ram:0003ae04  mov r11,r10
ram:0003ae06  jmp [lp]
*/
