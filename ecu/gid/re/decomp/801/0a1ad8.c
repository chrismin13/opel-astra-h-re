// FUN_ram_000a1ad8 @ ram:000a1ad8  (22 bytes)

void FUN_ram_000a1ad8(void)

{
  FUN_ram_000a21d8();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:000a1ad8  add -0x4,sp
ram:000a1ada  st.w lp,0x0[sp]
ram:000a1ade  jarl 0x000a21d8,lp
ram:000a1ae2  jarl 0x0003ac42,lp
ram:000a1ae6  ld.w 0x0[sp],lp
ram:000a1aea  add 0x4,sp
ram:000a1aec  jmp [lp]
*/
