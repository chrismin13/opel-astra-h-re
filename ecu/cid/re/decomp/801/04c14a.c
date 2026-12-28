// CCtrlPanel_CursorPos @ ram:0004c14a  (6 bytes)

int CCtrlPanel_CursorPos(int param_1)

{
  return (int)*(short *)(param_1 + 0x17e);
}


/* ---- disassembly ----
ram:0004c14a  ld.h 0x17e[r6],r10
ram:0004c14e  jmp [lp]
*/
