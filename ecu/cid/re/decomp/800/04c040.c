// CCtrlPanel_CursorPos @ ram:0004c040  (6 bytes)

int CCtrlPanel_CursorPos(int param_1)

{
  return (int)*(short *)(param_1 + 0x17e);
}


/* ---- disassembly ----
ram:0004c040  ld.h 0x17e[r6],r10
ram:0004c044  jmp [lp]
*/
