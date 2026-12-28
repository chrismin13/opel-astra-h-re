// FUN_ram_000a1a1a @ ram:000a1a1a  (22 bytes)

void FUN_ram_000a1a1a(void)

{
  FUN_ram_000a1a30();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:000a1a1a  add -0x4,sp
ram:000a1a1c  st.w lp,0x0[sp]
ram:000a1a20  jarl 0x000a1a30,lp
ram:000a1a24  jarl 0x0003aed8,lp
ram:000a1a28  ld.w 0x0[sp],lp
ram:000a1a2c  add 0x4,sp
ram:000a1a2e  jmp [lp]
*/
