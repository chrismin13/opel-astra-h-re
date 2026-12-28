// OAT_SetErrorDisplayable @ ram:000765ce  (8 bytes)

/* Error text is always allowed */

void OAT_SetErrorDisplayable(int param_1)

{
  *(undefined4 *)(param_1 + 0x5c) = 2;
  return;
}


/* ---- disassembly ----
ram:000765ce  mov 0x2,r17
ram:000765d0  st.w r17,0x5c[r6]
ram:000765d4  jmp [lp]
*/
