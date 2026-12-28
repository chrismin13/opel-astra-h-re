// FUN_ram_000a19a8 @ ram:000a19a8  (30 bytes)

void FUN_ram_000a19a8(void)

{
  FUN_ram_000a03f0(0x10);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a19a8  add -0x4,sp
ram:000a19aa  st.w lp,0x0[sp]
ram:000a19ae  movea 0x10,r0,r6
ram:000a19b2  jarl 0x000a03f0,lp
ram:000a19b6  movea 0x100,r0,r6
ram:000a19ba  jarl 0x00009380,lp
ram:000a19be  ld.w 0x0[sp],lp
ram:000a19c2  add 0x4,sp
ram:000a19c4  jmp [lp]
*/
