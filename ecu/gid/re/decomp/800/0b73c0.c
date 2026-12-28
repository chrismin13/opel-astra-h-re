// FUN_ram_000b73c0 @ ram:000b73c0  (42 bytes)

void FUN_ram_000b73c0(void)

{
  FUN_ram_000b6484(0,0);
  FUN_ram_000b732a(0xfffff001,0xfffff001,0xfff,0xfff);
  return;
}


/* ---- disassembly ----
ram:000b73c0  add -0x4,sp
ram:000b73c2  st.w lp,0x0[sp]
ram:000b73c6  mov 0x0,r6
ram:000b73c8  mov 0x0,r7
ram:000b73ca  jarl 0x000b6484,lp
ram:000b73ce  movea -0xfff,r0,r6
ram:000b73d2  movea -0xfff,r0,r7
ram:000b73d6  movea 0xfff,r0,r8
ram:000b73da  movea 0xfff,r0,r9
ram:000b73de  jarl 0x000b732a,lp
ram:000b73e2  ld.w 0x0[sp],lp
ram:000b73e6  add 0x4,sp
ram:000b73e8  jmp [lp]
*/
