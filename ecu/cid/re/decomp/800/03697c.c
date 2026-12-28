// timers_save_base @ ram:0003697c  (30 bytes)

/* Time base into clock RAM 0x96 at shutdown */

void timers_save_base(int param_1)

{
  rtc_ram_write_chip(0x96,param_1 + 0xe0,4);
  return;
}


/* ---- disassembly ----
ram:0003697c  add -0x4,sp
ram:0003697e  st.w lp,0x0[sp]
ram:00036982  mov r6,r10
ram:00036984  movea 0xe0,r10,r7
ram:00036988  movea 0x96,r0,r6
ram:0003698c  mov 0x4,r8
ram:0003698e  jarl 0x000a630c,lp
ram:00036992  ld.w 0x0[sp],lp
ram:00036996  add 0x4,sp
ram:00036998  jmp [lp]
*/
