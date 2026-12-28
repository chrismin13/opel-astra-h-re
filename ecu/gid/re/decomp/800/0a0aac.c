// FUN_ram_000a0aac @ ram:000a0aac  (28 bytes)

void FUN_ram_000a0aac(void)

{
  FUN_ram_0009f626(8);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0aac  add -0x4,sp
ram:000a0aae  st.w lp,0x0[sp]
ram:000a0ab2  mov 0x8,r6
ram:000a0ab4  jarl 0x0009f626,lp
ram:000a0ab8  movea 0x100,r0,r6
ram:000a0abc  jarl 0x00009380,lp
ram:000a0ac0  ld.w 0x0[sp],lp
ram:000a0ac4  add 0x4,sp
ram:000a0ac6  jmp [lp]
*/
