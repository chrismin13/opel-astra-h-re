// CWodTextItem_SetNumber @ ram:00089dfc  (8 bytes)

/* Extra number byte used with attribute 0x20 */

void CWodTextItem_SetNumber(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x10c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00089dfc  zxb r7
ram:00089dfe  st.b r7,0x10c[r6]
ram:00089e02  jmp [lp]
*/
