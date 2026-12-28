// FUN_ram_000ac48c @ ram:000ac48c  (56 bytes)

void FUN_ram_000ac48c(void)

{
  FUN_ram_0002eb06("Segger",&DAT_ram_01045510);
  FUN_ram_0002ed06(DAT_ram_01045510,0x40);
  log_printf("Initializing\n");
  return;
}


/* ---- disassembly ----
ram:000ac48c  add -0x4,sp
ram:000ac48e  st.w lp,0x0[sp]
ram:000ac492  mov 0xf0ad8,r6
ram:000ac498  mov 0x1045510,r7
ram:000ac49e  jarl 0x0002eb06,lp
ram:000ac4a2  movhi 0x104,r0,r6
ram:000ac4a6  ld.w 0x5510[r6],r6
ram:000ac4aa  movea 0x40,r0,r7
ram:000ac4ae  jarl 0x0002ed06,lp
ram:000ac4b2  mov 0xf0ae0,r6
ram:000ac4b8  jarl 0x0002ed62,lp
ram:000ac4bc  ld.w 0x0[sp],lp
ram:000ac4c0  add 0x4,sp
ram:000ac4c2  jmp [lp]
*/
