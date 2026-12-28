// FUN_ram_000a93e0 @ ram:000a93e0  (18 bytes)

void FUN_ram_000a93e0(void)

{
  FUN_ram_000a8228();
  return;
}


/* ---- disassembly ----
ram:000a93e0  add -0x4,sp
ram:000a93e2  st.w lp,0x0[sp]
ram:000a93e6  jarl 0x000a8228,lp
ram:000a93ea  ld.w 0x0[sp],lp
ram:000a93ee  add 0x4,sp
ram:000a93f0  jmp [lp]
*/
