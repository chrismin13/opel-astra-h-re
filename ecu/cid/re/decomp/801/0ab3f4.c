// GUI_X_ErrorOut @ ram:000ab3f4  (44 bytes)

/* emWin error text to the log, module Segger level 1 */

void GUI_X_ErrorOut(undefined4 param_1)

{
  log_begin_module(DAT_ram_010d504c,1);
  log_printf(param_1);
  return;
}


/* ---- disassembly ----
ram:000ab3f4  add -0x8,sp
ram:000ab3f6  st.w lp,0x4[sp]
ram:000ab3fa  st.w r29,0x0[sp]
ram:000ab3fe  mov r6,r29
ram:000ab400  movhi 0x10d,r0,r6
ram:000ab404  ld.w 0x504c[r6],r6
ram:000ab408  mov 0x1,r7
ram:000ab40a  jarl 0x0002e1d4,lp
ram:000ab40e  mov r29,r6
ram:000ab410  jarl 0x0002e230,lp
ram:000ab414  ld.w 0x0[sp],r29
ram:000ab418  ld.w 0x4[sp],lp
ram:000ab41c  add 0x8,sp
ram:000ab41e  jmp [lp]
*/
