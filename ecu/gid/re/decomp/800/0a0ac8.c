// FUN_ram_000a0ac8 @ ram:000a0ac8  (28 bytes)

void FUN_ram_000a0ac8(void)

{
  FUN_ram_0009f626(9);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0ac8  add -0x4,sp
ram:000a0aca  st.w lp,0x0[sp]
ram:000a0ace  mov 0x9,r6
ram:000a0ad0  jarl 0x0009f626,lp
ram:000a0ad4  movea 0x100,r0,r6
ram:000a0ad8  jarl 0x00009380,lp
ram:000a0adc  ld.w 0x0[sp],lp
ram:000a0ae0  add 0x4,sp
ram:000a0ae2  jmp [lp]
*/
