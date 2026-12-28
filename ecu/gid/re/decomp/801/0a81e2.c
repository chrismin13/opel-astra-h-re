// FUN_ram_000a81e2 @ ram:000a81e2  (22 bytes)

void FUN_ram_000a81e2(void)

{
  FUN_ram_000a80c2();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:000a81e2  add -0x4,sp
ram:000a81e4  st.w lp,0x0[sp]
ram:000a81e8  jarl 0x000a80c2,lp
ram:000a81ec  jarl 0x0003ac42,lp
ram:000a81f0  ld.w 0x0[sp],lp
ram:000a81f4  add 0x4,sp
ram:000a81f6  jmp [lp]
*/
