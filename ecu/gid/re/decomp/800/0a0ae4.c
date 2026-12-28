// FUN_ram_000a0ae4 @ ram:000a0ae4  (28 bytes)

void FUN_ram_000a0ae4(void)

{
  FUN_ram_0009f626(10);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0ae4  add -0x4,sp
ram:000a0ae6  st.w lp,0x0[sp]
ram:000a0aea  mov 0xa,r6
ram:000a0aec  jarl 0x0009f626,lp
ram:000a0af0  movea 0x100,r0,r6
ram:000a0af4  jarl 0x00009380,lp
ram:000a0af8  ld.w 0x0[sp],lp
ram:000a0afc  add 0x4,sp
ram:000a0afe  jmp [lp]
*/
