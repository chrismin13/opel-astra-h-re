// CTypewriter_Reset @ ram:000645c6  (66 bytes)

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
ram:000645c6  add -0x8,sp
ram:000645c8  st.w lp,0x4[sp]
ram:000645cc  st.w r29,0x0[sp]
ram:000645d0  mov r6,r29
ram:000645d2  jarl 0x0006274c,lp
ram:000645d6  st.b r0,0x68[r29]
ram:000645da  mov 0x1,r17
ram:000645dc  st.b r17,0x69[r29]
ram:000645e0  st.b r0,0x6a[r29]
ram:000645e4  st.b r0,0x71[r29]
ram:000645e8  st.w r0,0x6c[r29]
ram:000645ec  st.b r0,0x70[r29]
ram:000645f0  st.b r0,0xd[r29]
ram:000645f4  st.b r0,0x73[r29]
ram:000645f8  st.b r0,0x74[r29]
ram:000645fc  ld.w 0x0[sp],r29
ram:00064600  ld.w 0x4[sp],lp
ram:00064604  add 0x8,sp
ram:00064606  jmp [lp]
*/
