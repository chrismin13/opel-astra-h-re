// FUN_ram_00033142 @ ram:00033142  (22 bytes)

void FUN_ram_00033142(void)

{
  FUN_ram_00033244();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:00033142  add -0x4,sp
ram:00033144  st.w lp,0x0[sp]
ram:00033148  jarl 0x00033244,lp
ram:0003314c  jarl 0x0003aed8,lp
ram:00033150  ld.w 0x0[sp],lp
ram:00033154  add 0x4,sp
ram:00033156  jmp [lp]
*/
