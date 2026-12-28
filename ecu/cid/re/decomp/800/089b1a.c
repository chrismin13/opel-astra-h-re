// CWodItem_SetChanged @ ram:00089b1a  (8 bytes)

/* Changed flag */

void CWodItem_SetChanged(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}


/* ---- disassembly ----
ram:00089b1a  zxb r7
ram:00089b1c  st.b r7,0x8[r6]
ram:00089b20  jmp [lp]
*/
