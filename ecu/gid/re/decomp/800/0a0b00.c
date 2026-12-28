// FUN_ram_000a0b00 @ ram:000a0b00  (28 bytes)

void FUN_ram_000a0b00(void)

{
  FUN_ram_0009f626(0xb);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0b00  add -0x4,sp
ram:000a0b02  st.w lp,0x0[sp]
ram:000a0b06  mov 0xb,r6
ram:000a0b08  jarl 0x0009f626,lp
ram:000a0b0c  movea 0x100,r0,r6
ram:000a0b10  jarl 0x00009380,lp
ram:000a0b14  ld.w 0x0[sp],lp
ram:000a0b18  add 0x4,sp
ram:000a0b1a  jmp [lp]
*/
