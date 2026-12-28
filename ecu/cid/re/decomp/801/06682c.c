// CSubPanel_Reset @ ram:0006682c  (44 bytes)

/* back to start values */

void CSubPanel_Reset(int param_1)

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
  *(undefined4 *)(param_1 + 0x7c) = 0;
  return;
}


/* ---- disassembly ----
ram:0006682c  st.b r0,0x68[r6]
ram:00066830  mov 0x1,r17
ram:00066832  st.b r17,0x69[r6]
ram:00066836  st.b r0,0x6a[r6]
ram:0006683a  st.b r0,0x71[r6]
ram:0006683e  st.w r0,0x6c[r6]
ram:00066842  st.b r0,0x70[r6]
ram:00066846  st.b r0,0xd[r6]
ram:0006684a  st.b r0,0x73[r6]
ram:0006684e  st.b r0,0x74[r6]
ram:00066852  st.w r0,0x7c[r6]
ram:00066856  jmp [lp]
*/
