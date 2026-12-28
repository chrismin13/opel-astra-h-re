// GUI_X_Log @ ram:000aa570  (46 bytes)

/* emWin log text, level 0x40 */

void GUI_X_Log(undefined4 param_1)

{
  log_begin_module(DAT_ram_010d4724,0x40);
  log_printf(param_1);
  return;
}


/* ---- disassembly ----
ram:000aa570  add -0x8,sp
ram:000aa572  st.w lp,0x4[sp]
ram:000aa576  st.w r29,0x0[sp]
ram:000aa57a  mov r6,r29
ram:000aa57c  movhi 0x10d,r0,r6
ram:000aa580  ld.w 0x4724[r6],r6
ram:000aa584  movea 0x40,r0,r7
ram:000aa588  jarl 0x0002e1c2,lp
ram:000aa58c  mov r29,r6
ram:000aa58e  jarl 0x0002e21e,lp
ram:000aa592  ld.w 0x0[sp],r29
ram:000aa596  ld.w 0x4[sp],lp
ram:000aa59a  add 0x8,sp
ram:000aa59c  jmp [lp]
*/
