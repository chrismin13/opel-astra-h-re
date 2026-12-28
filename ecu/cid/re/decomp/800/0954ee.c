// CDisplaySafePopup_SetKind @ ram:000954ee  (8 bytes)

/* 0 only program, 1 with the word SAFE */

void CDisplaySafePopup_SetKind(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a0) = param_2;
  return;
}


/* ---- disassembly ----
ram:000954ee  zxb r7
ram:000954f0  st.b r7,0x1a0[r6]
ram:000954f4  jmp [lp]
*/
