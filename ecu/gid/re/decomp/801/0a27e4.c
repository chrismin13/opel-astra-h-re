// FUN_ram_000a27e4 @ ram:000a27e4  (22 bytes)

void FUN_ram_000a27e4(void)

{
  FUN_ram_000a27fa();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:000a27e4  add -0x4,sp
ram:000a27e6  st.w lp,0x0[sp]
ram:000a27ea  jarl 0x000a27fa,lp
ram:000a27ee  jarl 0x0003ac42,lp
ram:000a27f2  ld.w 0x0[sp],lp
ram:000a27f6  add 0x4,sp
ram:000a27f8  jmp [lp]
*/
