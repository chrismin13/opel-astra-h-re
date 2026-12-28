// CWodList_SetCursor @ ram:0008bec6  (14 bytes)

/* Cursor row */

void CWodList_SetCursor(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x3668) = param_2;
  *(undefined1 *)(param_1 + 0x3664) = 1;
  return;
}


/* ---- disassembly ----
ram:0008bec6  zxh r7
ram:0008bec8  st.h r7,0x3668[r6]
ram:0008becc  mov 0x1,r17
ram:0008bece  st.b r17,0x3664[r6]
ram:0008bed2  jmp [lp]
*/
