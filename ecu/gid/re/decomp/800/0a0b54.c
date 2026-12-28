// FUN_ram_000a0b54 @ ram:000a0b54  (28 bytes)

void FUN_ram_000a0b54(void)

{
  FUN_ram_0009f626(0xd);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0b54  add -0x4,sp
ram:000a0b56  st.w lp,0x0[sp]
ram:000a0b5a  mov 0xd,r6
ram:000a0b5c  jarl 0x0009f626,lp
ram:000a0b60  movea 0x100,r0,r6
ram:000a0b64  jarl 0x00009380,lp
ram:000a0b68  ld.w 0x0[sp],lp
ram:000a0b6c  add 0x4,sp
ram:000a0b6e  jmp [lp]
*/
