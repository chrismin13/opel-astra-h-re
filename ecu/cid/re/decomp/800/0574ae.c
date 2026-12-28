// CNaviPictogram_Reset @ ram:000574ae  (40 bytes)

/* copy of CCtrl_ResetAttr (4cd10), same code */

void CNaviPictogram_Reset(int param_1)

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
ram:000574ae  st.b r0,0x68[r6]
ram:000574b2  mov 0x1,r17
ram:000574b4  st.b r17,0x69[r6]
ram:000574b8  st.b r0,0x6a[r6]
ram:000574bc  st.b r0,0x71[r6]
ram:000574c0  st.w r0,0x6c[r6]
ram:000574c4  st.b r0,0x70[r6]
ram:000574c8  st.b r0,0xd[r6]
ram:000574cc  st.b r0,0x73[r6]
ram:000574d0  st.b r0,0x74[r6]
ram:000574d4  jmp [lp]
*/
