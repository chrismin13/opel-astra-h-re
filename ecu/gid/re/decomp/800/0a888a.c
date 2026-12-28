// FUN_ram_000a888a @ ram:000a888a  (62 bytes)

void FUN_ram_000a888a(void)

{
  FUN_ram_00037f42(&DAT_ram_01041938,&DAT_ram_01041948,0x40);
  FUN_ram_000aa01a(1,0x1b);
  FUN_ram_000aa01a(0,0xc0);
  FUN_ram_000a9ff4();
  FUN_ram_000a9fc8();
  return;
}


/* ---- disassembly ----
ram:000a888a  add -0x4,sp
ram:000a888c  st.w lp,0x0[sp]
ram:000a8890  mov 0x1041938,r6
ram:000a8896  mov 0x1041948,r7
ram:000a889c  movea 0x40,r0,r8
ram:000a88a0  jarl 0x00037f42,lp
ram:000a88a4  mov 0x1,r6
ram:000a88a6  movea 0x1b,r0,r7
ram:000a88aa  jarl 0x000aa01a,lp
ram:000a88ae  mov 0x0,r6
ram:000a88b0  movea 0xc0,r0,r7
ram:000a88b4  jarl 0x000aa01a,lp
ram:000a88b8  jarl 0x000a9ff4,lp
ram:000a88bc  jarl 0x000a9fc8,lp
ram:000a88c0  ld.w 0x0[sp],lp
ram:000a88c4  add 0x4,sp
ram:000a88c6  jmp [lp]
*/
