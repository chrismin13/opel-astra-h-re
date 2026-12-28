// timers_save_base @ ram:0003698e  (30 bytes)

/* Time base into clock RAM 0x96 at shutdown */

void timers_save_base(int param_1)

{
  rtc_ram_write_chip(0x96,param_1 + 0xe0,4);
  return;
}


/* ---- disassembly ----
ram:0003698e  add -0x4,sp
ram:00036990  st.w lp,0x0[sp]
ram:00036994  mov r6,r10
ram:00036996  movea 0xe0,r10,r7
ram:0003699a  movea 0x96,r0,r6
ram:0003699e  mov 0x4,r8
ram:000369a0  jarl 0x000a71be,lp
ram:000369a4  ld.w 0x0[sp],lp
ram:000369a8  add 0x4,sp
ram:000369aa  jmp [lp]
*/
