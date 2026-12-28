// CWodItem_SetChanged @ ram:0008a5c8  (8 bytes)

/* Changed flag */

void CWodItem_SetChanged(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008a5c8  zxb r7
ram:0008a5ca  st.b r7,0x8[r6]
ram:0008a5ce  jmp [lp]
*/
