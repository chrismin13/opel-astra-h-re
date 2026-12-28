// GUI_X_ErrorOut @ ram:000aa544  (44 bytes)

/* emWin error text to the log, module Segger level 1 */

void GUI_X_ErrorOut(undefined4 param_1)

{
  log_begin_module(DAT_ram_010d4724,1);
  log_printf(param_1);
  return;
}


/* ---- disassembly ----
ram:000aa544  add -0x8,sp
ram:000aa546  st.w lp,0x4[sp]
ram:000aa54a  st.w r29,0x0[sp]
ram:000aa54e  mov r6,r29
ram:000aa550  movhi 0x10d,r0,r6
ram:000aa554  ld.w 0x4724[r6],r6
ram:000aa558  mov 0x1,r7
ram:000aa55a  jarl 0x0002e1c2,lp
ram:000aa55e  mov r29,r6
ram:000aa560  jarl 0x0002e21e,lp
ram:000aa564  ld.w 0x0[sp],r29
ram:000aa568  ld.w 0x4[sp],lp
ram:000aa56c  add 0x8,sp
ram:000aa56e  jmp [lp]
*/
