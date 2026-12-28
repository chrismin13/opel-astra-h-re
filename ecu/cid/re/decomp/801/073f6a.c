// CTripDistance_SetErrorDisplayable @ ram:00073f6a  (6 bytes)

/* Setter of word +0x5C */

void CTripDistance_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00073f6a  st.w r7,0x5c[r6]
ram:00073f6e  jmp [lp]
*/
