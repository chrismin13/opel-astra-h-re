// FUN_ram_000435d2 @ ram:000435d2  (22 bytes)

void FUN_ram_000435d2(void)

{
  FUN_ram_00042e00();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:000435d2  add -0x4,sp
ram:000435d4  st.w lp,0x0[sp]
ram:000435d8  jarl 0x00042e00,lp
ram:000435dc  jarl 0x0003aed8,lp
ram:000435e0  ld.w 0x0[sp],lp
ram:000435e4  add 0x4,sp
ram:000435e6  jmp [lp]
*/
