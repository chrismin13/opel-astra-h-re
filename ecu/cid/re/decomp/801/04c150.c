// CCtrlPanel_LastPos @ ram:0004c150  (12 bytes)

/* number of the Main control */

int CCtrlPanel_LastPos(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:0004c150  ld.bu 0x17d[r6],r17
ram:0004c154  addi -0x1,r17,r10
ram:0004c158  sxh r10
ram:0004c15a  jmp [lp]
*/
