// watchdog_idle_ok @ ram:000aa434  (38 bytes)

/* Idle task: another 20 s */

void watchdog_idle_ok(void)

{
  DAT_ram_010d5044 = DAT_ram_010d48d4 + 20000;
  watchdog_kick();
  return;
}


/* ---- disassembly ----
ram:000aa434  add -0x4,sp
ram:000aa436  st.w lp,0x0[sp]
ram:000aa43a  movhi 0x10d,r0,r17
ram:000aa43e  ld.w 0x48d4[r17],r17
ram:000aa442  addi 0x4e20,r17,r17
ram:000aa446  movhi 0x10d,r0,r1
ram:000aa44a  st.w r17,0x5044[r1]
ram:000aa44e  jarl 0x000aa3f6,lp
ram:000aa452  ld.w 0x0[sp],lp
ram:000aa456  add 0x4,sp
ram:000aa458  jmp [lp]
*/
