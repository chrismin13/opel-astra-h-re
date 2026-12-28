// CGraphicalScale_Reset @ ram:0005a9a6  (86 bytes)

/* back to start values */

void CGraphicalScale_Reset(int param_1)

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
  CScaleData_Reset(param_1 + 0x7c);
  CScaleItem_Reset(param_1 + 0xb0);
  CScaleItem_Reset(param_1 + 0x17c);
  return;
}


/* ---- disassembly ----
ram:0005a9a6  add -0x8,sp
ram:0005a9a8  st.w lp,0x4[sp]
ram:0005a9ac  st.w r29,0x0[sp]
ram:0005a9b0  mov r6,r29
ram:0005a9b2  st.b r0,0x68[r29]
ram:0005a9b6  mov 0x1,r17
ram:0005a9b8  st.b r17,0x69[r29]
ram:0005a9bc  st.b r0,0x6a[r29]
ram:0005a9c0  st.b r0,0x71[r29]
ram:0005a9c4  st.w r0,0x6c[r29]
ram:0005a9c8  st.b r0,0x70[r29]
ram:0005a9cc  st.b r0,0xd[r29]
ram:0005a9d0  st.b r0,0x73[r29]
ram:0005a9d4  st.b r0,0x74[r29]
ram:0005a9d8  movea 0x7c,r29,r6
ram:0005a9dc  jarl 0x0005a97c,lp
ram:0005a9e0  movea 0xb0,r29,r6
ram:0005a9e4  jarl 0x0005a666,lp
ram:0005a9e8  movea 0x17c,r29,r6
ram:0005a9ec  jarl 0x0005a666,lp
ram:0005a9f0  ld.w 0x0[sp],r29
ram:0005a9f4  ld.w 0x4[sp],lp
ram:0005a9f8  add 0x8,sp
ram:0005a9fa  jmp [lp]
*/
