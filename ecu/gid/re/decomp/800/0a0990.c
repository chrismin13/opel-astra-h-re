// FUN_ram_000a0990 @ ram:000a0990  (28 bytes)

void FUN_ram_000a0990(void)

{
  FUN_ram_0009f626(1);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0990  add -0x4,sp
ram:000a0992  st.w lp,0x0[sp]
ram:000a0996  mov 0x1,r6
ram:000a0998  jarl 0x0009f626,lp
ram:000a099c  movea 0x100,r0,r6
ram:000a09a0  jarl 0x00009380,lp
ram:000a09a4  ld.w 0x0[sp],lp
ram:000a09a8  add 0x4,sp
ram:000a09aa  jmp [lp]
*/
