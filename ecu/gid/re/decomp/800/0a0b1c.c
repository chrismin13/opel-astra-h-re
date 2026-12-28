// FUN_ram_000a0b1c @ ram:000a0b1c  (28 bytes)

void FUN_ram_000a0b1c(void)

{
  FUN_ram_0009f626(0xc);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0b1c  add -0x4,sp
ram:000a0b1e  st.w lp,0x0[sp]
ram:000a0b22  mov 0xc,r6
ram:000a0b24  jarl 0x0009f626,lp
ram:000a0b28  movea 0x100,r0,r6
ram:000a0b2c  jarl 0x00009380,lp
ram:000a0b30  ld.w 0x0[sp],lp
ram:000a0b34  add 0x4,sp
ram:000a0b36  jmp [lp]
*/
