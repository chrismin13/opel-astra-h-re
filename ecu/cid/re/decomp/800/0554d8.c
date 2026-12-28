// CMenuCtrlPanel_LastPos @ ram:000554d8  (12 bytes)

/* copy of CCtrlPanel_LastPos (4e598), same code */

int CMenuCtrlPanel_LastPos(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:000554d8  ld.bu 0x17d[r6],r17
ram:000554dc  addi -0x1,r17,r10
ram:000554e0  sxh r10
ram:000554e2  jmp [lp]
*/
