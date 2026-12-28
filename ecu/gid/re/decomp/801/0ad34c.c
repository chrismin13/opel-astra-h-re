// FUN_ram_000ad34c @ ram:000ad34c  (56 bytes)

void FUN_ram_000ad34c(void)

{
  FUN_ram_0002e864("Segger",&DAT_ram_01045e3c);
  FUN_ram_0002ea64(DAT_ram_01045e3c,0x40);
  log_printf("Initializing\n");
  return;
}


/* ---- disassembly ----
ram:000ad34c  add -0x4,sp
ram:000ad34e  st.w lp,0x0[sp]
ram:000ad352  mov 0xf1e70,r6
ram:000ad358  mov 0x1045e3c,r7
ram:000ad35e  jarl 0x0002e864,lp
ram:000ad362  movhi 0x104,r0,r6
ram:000ad366  ld.w 0x5e3c[r6],r6
ram:000ad36a  movea 0x40,r0,r7
ram:000ad36e  jarl 0x0002ea64,lp
ram:000ad372  mov 0xf1e78,r6
ram:000ad378  jarl 0x0002eac0,lp
ram:000ad37c  ld.w 0x0[sp],lp
ram:000ad380  add 0x4,sp
ram:000ad382  jmp [lp]
*/
