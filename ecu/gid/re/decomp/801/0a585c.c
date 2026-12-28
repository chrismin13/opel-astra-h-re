// FUN_ram_000a585c @ ram:000a585c  (22 bytes)

void FUN_ram_000a585c(void)

{
  FUN_ram_000a5ade();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:000a585c  add -0x4,sp
ram:000a585e  st.w lp,0x0[sp]
ram:000a5862  jarl 0x000a5ade,lp
ram:000a5866  jarl 0x0003ac42,lp
ram:000a586a  ld.w 0x0[sp],lp
ram:000a586e  add 0x4,sp
ram:000a5870  jmp [lp]
*/
