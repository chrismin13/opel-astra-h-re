// FUN_ram_000a18ae @ ram:000a18ae  (28 bytes)

void FUN_ram_000a18ae(void)

{
  FUN_ram_000a03f0(10);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a18ae  add -0x4,sp
ram:000a18b0  st.w lp,0x0[sp]
ram:000a18b4  mov 0xa,r6
ram:000a18b6  jarl 0x000a03f0,lp
ram:000a18ba  movea 0x100,r0,r6
ram:000a18be  jarl 0x00009380,lp
ram:000a18c2  ld.w 0x0[sp],lp
ram:000a18c6  add 0x4,sp
ram:000a18c8  jmp [lp]
*/
