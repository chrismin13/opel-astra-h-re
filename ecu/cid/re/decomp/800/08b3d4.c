// CWodList_MarkMoved @ ram:0008b3d4  (8 bytes)

/* Never called */

void CWodList_MarkMoved(int param_1)

{
  *(undefined1 *)(param_1 + 0x3662) = 1;
  return;
}


/* ---- disassembly ----
ram:0008b3d4  mov 0x1,r17
ram:0008b3d6  st.b r17,0x3662[r6]
ram:0008b3da  jmp [lp]
*/
