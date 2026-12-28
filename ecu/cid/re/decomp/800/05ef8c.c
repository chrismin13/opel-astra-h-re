// CMenuItem_GetFlags @ ram:0005ef8c  (6 bytes)

/* copy of CCtrlPanel_CursorPos (4e592), same code */

int CMenuItem_GetFlags(int param_1)

{
  return (int)*(short *)(param_1 + 0xd4);
}


/* ---- disassembly ----
ram:0005ef8c  ld.h 0xd4[r6],r10
ram:0005ef90  jmp [lp]
*/
