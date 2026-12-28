// FUN_ram_000ac3a0 @ ram:000ac3a0  (22 bytes)

void FUN_ram_000ac3a0(void)

{
  FUN_ram_000ac3b6();
  return;
}


/* ---- disassembly ----
ram:000ac3a0  add -0x4,sp
ram:000ac3a2  st.w lp,0x0[sp]
ram:000ac3a6  mov r6,sp
ram:000ac3a8  add 0x4,sp
ram:000ac3aa  jarl 0x000ac3b6,lp
ram:000ac3ae  ld.w 0x0[sp],lp
ram:000ac3b2  add 0x4,sp
ram:000ac3b4  jmp [lp]
*/
