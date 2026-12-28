// CTypewriter_Reset @ ram:000644a4  (66 bytes)

/* back to start values */

void CTypewriter_Reset(int param_1)

{
  CTypewriter_Clear();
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
ram:000644a4  add -0x8,sp
ram:000644a6  st.w lp,0x4[sp]
ram:000644aa  st.w r29,0x0[sp]
ram:000644ae  mov r6,r29
ram:000644b0  jarl 0x0006262a,lp
ram:000644b4  st.b r0,0x68[r29]
ram:000644b8  mov 0x1,r17
ram:000644ba  st.b r17,0x69[r29]
ram:000644be  st.b r0,0x6a[r29]
ram:000644c2  st.b r0,0x71[r29]
ram:000644c6  st.w r0,0x6c[r29]
ram:000644ca  st.b r0,0x70[r29]
ram:000644ce  st.b r0,0xd[r29]
ram:000644d2  st.b r0,0x73[r29]
ram:000644d6  st.b r0,0x74[r29]
ram:000644da  ld.w 0x0[sp],r29
ram:000644de  ld.w 0x4[sp],lp
ram:000644e2  add 0x8,sp
ram:000644e4  jmp [lp]
*/
