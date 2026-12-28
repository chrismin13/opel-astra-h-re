// CTextBase_Reset @ ram:0006083e  (88 bytes)

/* back to start values */

void CTextBase_Reset(int param_1)

{
  *(undefined2 *)(param_1 + 0x82) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0x86) = 0;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  *(undefined1 *)(param_1 + 0x8b) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x8d) = 1;
  *(undefined1 *)(param_1 + 0x8e) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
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
ram:0006083e  st.h r0,0x82[r6]
ram:00060842  st.h r0,0x84[r6]
ram:00060846  st.h r0,0x86[r6]
ram:0006084a  st.h r0,0x88[r6]
ram:0006084e  st.b r0,0x8a[r6]
ram:00060852  st.b r0,0x8b[r6]
ram:00060856  st.b r0,0x8c[r6]
ram:0006085a  st.h r0,0x80[r6]
ram:0006085e  mov 0x1,r17
ram:00060860  st.b r17,0x8d[r6]
ram:00060864  st.b r17,0x8e[r6]
ram:00060868  st.w r0,0x7c[r6]
ram:0006086c  st.b r0,0x8f[r6]
ram:00060870  st.b r0,0x68[r6]
ram:00060874  st.b r17,0x69[r6]
ram:00060878  st.b r0,0x6a[r6]
ram:0006087c  st.b r0,0x71[r6]
ram:00060880  st.w r0,0x6c[r6]
ram:00060884  st.b r0,0x70[r6]
ram:00060888  st.b r0,0xd[r6]
ram:0006088c  st.b r0,0x73[r6]
ram:00060890  st.b r0,0x74[r6]
ram:00060894  jmp [lp]
*/
