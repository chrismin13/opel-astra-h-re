// FUN_ram_000a0b38 @ ram:000a0b38  (28 bytes)

void FUN_ram_000a0b38(void)

{
  FUN_ram_0009f626(0xe);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0b38  add -0x4,sp
ram:000a0b3a  st.w lp,0x0[sp]
ram:000a0b3e  mov 0xe,r6
ram:000a0b40  jarl 0x0009f626,lp
ram:000a0b44  movea 0x100,r0,r6
ram:000a0b48  jarl 0x00009380,lp
ram:000a0b4c  ld.w 0x0[sp],lp
ram:000a0b50  add 0x4,sp
ram:000a0b52  jmp [lp]
*/
