// FUN_ram_0003714e @ ram:0003714e  (44 bytes)

void FUN_ram_0003714e(int param_1)

{
  rtc_ram_read(0x96,param_1 + 0xe0,4);
  FUN_ram_00037940(param_1);
  return;
}


/* ---- disassembly ----
ram:0003714e  add -0x8,sp
ram:00037150  st.w lp,0x4[sp]
ram:00037154  st.w r29,0x0[sp]
ram:00037158  mov r6,r29
ram:0003715a  movea 0xe0,r29,r7
ram:0003715e  movea 0x96,r0,r6
ram:00037162  mov 0x4,r8
ram:00037164  jarl 0x000a922a,lp
ram:00037168  mov r29,r6
ram:0003716a  jarl 0x00037940,lp
ram:0003716e  ld.w 0x4[sp],lp
ram:00037172  ld.w 0x0[sp],r29
ram:00037176  add 0x8,sp
ram:00037178  jmp [lp]
*/
