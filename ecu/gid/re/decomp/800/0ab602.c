// FUN_ram_000ab602 @ ram:000ab602  (18 bytes)

void FUN_ram_000ab602(void)

{
  FUN_ram_00009b52();
  return;
}


/* ---- disassembly ----
ram:000ab602  add -0x4,sp
ram:000ab604  st.w lp,0x0[sp]
ram:000ab608  jarl 0x00009b52,lp
ram:000ab60c  ld.w 0x0[sp],lp
ram:000ab610  add 0x4,sp
ram:000ab612  jmp [lp]
*/
