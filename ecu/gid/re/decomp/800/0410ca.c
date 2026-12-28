// FUN_ram_000410ca @ ram:000410ca  (18 bytes)

void FUN_ram_000410ca(void)

{
  FUN_ram_0001b55c();
  return;
}


/* ---- disassembly ----
ram:000410ca  add -0x4,sp
ram:000410cc  st.w lp,0x0[sp]
ram:000410d0  jarl 0x0001b55c,lp
ram:000410d4  ld.w 0x0[sp],lp
ram:000410d8  add 0x4,sp
ram:000410da  jmp [lp]
*/
