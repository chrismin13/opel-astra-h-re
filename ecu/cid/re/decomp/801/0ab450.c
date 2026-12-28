// GUI_X_Init @ ram:000ab450  (56 bytes)

/* Registers log module Segger, prints Initializing */

void GUI_X_Init(void)

{
  log_add_module("Segger",&DAT_ram_010d504c);
  log_begin_module(DAT_ram_010d504c,0x40);
  log_printf("Initializing\n");
  return;
}


/* ---- disassembly ----
ram:000ab450  add -0x4,sp
ram:000ab452  st.w lp,0x0[sp]
ram:000ab456  mov 0xed700,r6
ram:000ab45c  mov 0x10d504c,r7
ram:000ab462  jarl 0x0002dfd4,lp
ram:000ab466  movhi 0x10d,r0,r6
ram:000ab46a  ld.w 0x504c[r6],r6
ram:000ab46e  movea 0x40,r0,r7
ram:000ab472  jarl 0x0002e1d4,lp
ram:000ab476  mov 0xed708,r6
ram:000ab47c  jarl 0x0002e230,lp
ram:000ab480  ld.w 0x0[sp],lp
ram:000ab484  add 0x4,sp
ram:000ab486  jmp [lp]
*/
