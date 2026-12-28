// pm_clear_restart @ ram:000a4618  (10 bytes)

/* 0x3FFA05D = 0 */

void pm_clear_restart(void)

{
  DAT_ram_03ffa05d = 0;
  return;
}


/* ---- disassembly ----
ram:000a4618  movhi 0x400,r0,r1
ram:000a461c  st.b r0,-0x5fa3[r1]
ram:000a4620  jmp [lp]
*/
