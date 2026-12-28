// CWnd_SetBkColor @ ram:00067368  (6 bytes)

/* Background colour */

void CWnd_SetBkColor(undefined4 param_1,undefined4 param_2)

{
  GUI_SetBkColor(param_2);
  return;
}


/* ---- disassembly ----
ram:00067368  mov r7,r6
ram:0006736a  jr 0x000b0e6c
*/
