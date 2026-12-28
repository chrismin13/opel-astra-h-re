// CListWindowCtrl_Reset @ ram:00059304  (38 bytes)

/* back to start values */

void CListWindowCtrl_Reset(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  return;
}


/* ---- disassembly ----
ram:00059304  st.b r0,0x68[r6]
ram:00059308  st.b r0,0x6a[r6]
ram:0005930c  st.b r0,0x71[r6]
ram:00059310  st.w r0,0x6c[r6]
ram:00059314  st.b r0,0x70[r6]
ram:00059318  st.b r0,0xd[r6]
ram:0005931c  st.b r0,0x73[r6]
ram:00059320  st.b r0,0x74[r6]
ram:00059324  st.b r0,0x69[r6]
ram:00059328  jmp [lp]
*/
