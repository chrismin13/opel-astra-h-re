// CMenuItem_GetFlags @ ram:0005f0ae  (6 bytes)

/* copy of CCtrlPanel_CursorPos (4e592), same code */

int CMenuItem_GetFlags(int param_1)

{
  return (int)*(short *)(param_1 + 0xd4);
}


/* ---- disassembly ----
ram:0005f0ae  ld.h 0xd4[r6],r10
ram:0005f0b2  jmp [lp]
*/
