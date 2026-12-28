// FUN_ram_000a6faa @ ram:000a6faa  (22 bytes)

void FUN_ram_000a6faa(void)

{
  FUN_ram_000a54d2();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:000a6faa  add -0x4,sp
ram:000a6fac  st.w lp,0x0[sp]
ram:000a6fb0  jarl 0x000a54d2,lp
ram:000a6fb4  jarl 0x0003aed8,lp
ram:000a6fb8  ld.w 0x0[sp],lp
ram:000a6fbc  add 0x4,sp
ram:000a6fbe  jmp [lp]
*/
