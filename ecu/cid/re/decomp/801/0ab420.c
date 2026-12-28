// GUI_X_Log @ ram:000ab420  (46 bytes)

/* emWin log text, level 0x40 */

void GUI_X_Log(undefined4 param_1)

{
  log_begin_module(DAT_ram_010d504c,0x40);
  log_printf(param_1);
  return;
}


/* ---- disassembly ----
ram:000ab420  add -0x8,sp
ram:000ab422  st.w lp,0x4[sp]
ram:000ab426  st.w r29,0x0[sp]
ram:000ab42a  mov r6,r29
ram:000ab42c  movhi 0x10d,r0,r6
ram:000ab430  ld.w 0x504c[r6],r6
ram:000ab434  movea 0x40,r0,r7
ram:000ab438  jarl 0x0002e1d4,lp
ram:000ab43c  mov r29,r6
ram:000ab43e  jarl 0x0002e230,lp
ram:000ab442  ld.w 0x0[sp],r29
ram:000ab446  ld.w 0x4[sp],lp
ram:000ab44a  add 0x8,sp
ram:000ab44c  jmp [lp]
*/
