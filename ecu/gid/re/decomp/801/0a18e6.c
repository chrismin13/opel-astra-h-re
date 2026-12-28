// FUN_ram_000a18e6 @ ram:000a18e6  (28 bytes)

void FUN_ram_000a18e6(void)

{
  FUN_ram_000a03f0(0xc);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a18e6  add -0x4,sp
ram:000a18e8  st.w lp,0x0[sp]
ram:000a18ec  mov 0xc,r6
ram:000a18ee  jarl 0x000a03f0,lp
ram:000a18f2  movea 0x100,r0,r6
ram:000a18f6  jarl 0x00009380,lp
ram:000a18fa  ld.w 0x0[sp],lp
ram:000a18fe  add 0x4,sp
ram:000a1900  jmp [lp]
*/
