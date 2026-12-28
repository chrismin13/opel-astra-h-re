// CWodPage_SetCursor @ ram:0008d000  (20 bytes)

/* Cursor item */

void CWodPage_SetCursor(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe) = param_2;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  return;
}


/* ---- disassembly ----
ram:0008d000  zxb r7
ram:0008d002  st.b r7,0xe[r6]
ram:0008d006  mov 0x1,r17
ram:0008d008  st.b r17,0x8[r6]
ram:0008d00c  mov 0x1,r16
ram:0008d00e  st.b r16,0x9[r6]
ram:0008d012  jmp [lp]
*/
