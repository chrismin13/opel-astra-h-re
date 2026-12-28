// CCtrlPanel_LastPos_copy @ ram:0004d212  (12 bytes)

/* copy of CCtrlPanel_LastPos (4e598), same code */

int CCtrlPanel_LastPos_copy(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:0004d212  ld.bu 0x17d[r6],r17
ram:0004d216  addi -0x1,r17,r10
ram:0004d21a  sxh r10
ram:0004d21c  jmp [lp]
*/
