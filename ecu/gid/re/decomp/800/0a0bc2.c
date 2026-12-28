// FUN_ram_000a0bc2 @ ram:000a0bc2  (28 bytes)

void FUN_ram_000a0bc2(void)

{
  FUN_ram_0009f626(0xf);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0bc2  add -0x4,sp
ram:000a0bc4  st.w lp,0x0[sp]
ram:000a0bc8  mov 0xf,r6
ram:000a0bca  jarl 0x0009f626,lp
ram:000a0bce  movea 0x100,r0,r6
ram:000a0bd2  jarl 0x00009380,lp
ram:000a0bd6  ld.w 0x0[sp],lp
ram:000a0bda  add 0x4,sp
ram:000a0bdc  jmp [lp]
*/
