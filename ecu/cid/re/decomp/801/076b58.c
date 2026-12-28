// OAT_SetErrorDisplayable @ ram:00076b58  (8 bytes)

/* Error text is always allowed */

void OAT_SetErrorDisplayable(int param_1)

{
  *(undefined4 *)(param_1 + 0x5c) = 2;
  return;
}


/* ---- disassembly ----
ram:00076b58  mov 0x2,r17
ram:00076b5a  st.w r17,0x5c[r6]
ram:00076b5e  jmp [lp]
*/
