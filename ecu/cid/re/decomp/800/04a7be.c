// CCtrl_ResetAttr @ ram:0004a7be  (40 bytes)

/* hidden, not selectable, no cursor */

void CCtrl_ResetAttr(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  return;
}


/* ---- disassembly ----
ram:0004a7be  st.b r0,0x68[r6]
ram:0004a7c2  mov 0x1,r17
ram:0004a7c4  st.b r17,0x69[r6]
ram:0004a7c8  st.b r0,0x6a[r6]
ram:0004a7cc  st.b r0,0x71[r6]
ram:0004a7d0  st.w r0,0x6c[r6]
ram:0004a7d4  st.b r0,0x70[r6]
ram:0004a7d8  st.b r0,0xd[r6]
ram:0004a7dc  st.b r0,0x73[r6]
ram:0004a7e0  st.b r0,0x74[r6]
ram:0004a7e4  jmp [lp]
*/
