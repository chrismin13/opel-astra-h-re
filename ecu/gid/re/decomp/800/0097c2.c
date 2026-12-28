// FUN_ram_000097c2 @ ram:000097c2  (26 bytes)

void FUN_ram_000097c2(void)

{
  FUN_ram_0003b796();
  FUN_ram_0002d6c2();
  FUN_ram_0003b7a8();
  return;
}


/* ---- disassembly ----
ram:000097c2  add -0x4,sp
ram:000097c4  st.w lp,0x0[sp]
ram:000097c8  jarl 0x0003b796,lp
ram:000097cc  jarl 0x0002d6c2,lp
ram:000097d0  jarl 0x0003b7a8,lp
ram:000097d4  ld.w 0x0[sp],lp
ram:000097d8  add 0x4,sp
ram:000097da  jmp [lp]
*/
