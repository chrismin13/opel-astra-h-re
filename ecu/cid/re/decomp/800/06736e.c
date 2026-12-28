// CWnd_SetColor @ ram:0006736e  (6 bytes)

/* Drawing colour */

void CWnd_SetColor(undefined4 param_1,undefined4 param_2)

{
  GUI_SetColor(param_2);
  return;
}


/* ---- disassembly ----
ram:0006736e  mov r7,r6
ram:00067370  jr 0x000b0e68
*/
