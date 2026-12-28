// CWnd_SetColor @ ram:00067490  (6 bytes)

/* Drawing colour */

void CWnd_SetColor(undefined4 param_1,undefined4 param_2)

{
  GUI_SetColor(param_2);
  return;
}


/* ---- disassembly ----
ram:00067490  mov r7,r6
ram:00067492  jr 0x000b1d18
*/
