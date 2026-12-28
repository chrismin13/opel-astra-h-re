// CIcon_Reset @ ram:000516ca  (40 bytes)

/* copy of CCtrl_ResetAttr (4cd10), same code */

void CIcon_Reset(int param_1)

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
ram:000516ca  st.b r0,0x68[r6]
ram:000516ce  mov 0x1,r17
ram:000516d0  st.b r17,0x69[r6]
ram:000516d4  st.b r0,0x6a[r6]
ram:000516d8  st.b r0,0x71[r6]
ram:000516dc  st.w r0,0x6c[r6]
ram:000516e0  st.b r0,0x70[r6]
ram:000516e4  st.b r0,0xd[r6]
ram:000516e8  st.b r0,0x73[r6]
ram:000516ec  st.b r0,0x74[r6]
ram:000516f0  jmp [lp]
*/
