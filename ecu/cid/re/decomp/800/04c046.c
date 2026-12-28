// CCtrlPanel_LastPos @ ram:0004c046  (12 bytes)

/* number of the Main control */

int CCtrlPanel_LastPos(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:0004c046  ld.bu 0x17d[r6],r17
ram:0004c04a  addi -0x1,r17,r10
ram:0004c04e  sxh r10
ram:0004c050  jmp [lp]
*/
