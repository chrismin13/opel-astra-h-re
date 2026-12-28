// CPageCtrlPanel_Reset @ ram:00057bb2  (40 bytes)

/* back to start values */

void CPageCtrlPanel_Reset(int param_1)

{
  CCtrlPanel_RemoveItems();
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined2 *)(param_1 + 0x186) = 0;
  return;
}


/* ---- disassembly ----
ram:00057bb2  add -0x8,sp
ram:00057bb4  st.w lp,0x4[sp]
ram:00057bb8  st.w r29,0x0[sp]
ram:00057bbc  mov r6,r29
ram:00057bbe  jarl 0x0004be9c,lp
ram:00057bc2  st.b r0,0x18c[r29]
ram:00057bc6  st.w r0,0x188[r29]
ram:00057bca  st.h r0,0x186[r29]
ram:00057bce  ld.w 0x0[sp],r29
ram:00057bd2  ld.w 0x4[sp],lp
ram:00057bd6  add 0x8,sp
ram:00057bd8  jmp [lp]
*/
