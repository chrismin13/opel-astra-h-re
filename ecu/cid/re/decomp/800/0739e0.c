// CTripDistance_SetErrorDisplayable @ ram:000739e0  (6 bytes)

/* Setter of word +0x5C */

void CTripDistance_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:000739e0  st.w r7,0x5c[r6]
ram:000739e4  jmp [lp]
*/
