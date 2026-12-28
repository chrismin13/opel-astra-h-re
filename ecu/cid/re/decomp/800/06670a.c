// CSubPanel_Reset @ ram:0006670a  (44 bytes)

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
ram:0006670a  st.b r0,0x68[r6]
ram:0006670e  mov 0x1,r17
ram:00066710  st.b r17,0x69[r6]
ram:00066714  st.b r0,0x6a[r6]
ram:00066718  st.b r0,0x71[r6]
ram:0006671c  st.w r0,0x6c[r6]
ram:00066720  st.b r0,0x70[r6]
ram:00066724  st.b r0,0xd[r6]
ram:00066728  st.b r0,0x73[r6]
ram:0006672c  st.b r0,0x74[r6]
ram:00066730  st.w r0,0x7c[r6]
ram:00066734  jmp [lp]
*/
