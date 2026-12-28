// CScaleItem_ResetAll @ ram:0005ba00  (70 bytes)

void CScaleItem_ResetAll(int param_1)

{
  CScaleData_Reset(param_1 + 0xd8);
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
ram:0005ba00  add -0x8,sp
ram:0005ba02  st.w lp,0x4[sp]
ram:0005ba06  st.w r29,0x0[sp]
ram:0005ba0a  mov r6,r29
ram:0005ba0c  movea 0xd8,r29,r6
ram:0005ba10  jarl 0x0005a97c,lp
ram:0005ba14  st.b r0,0x68[r29]
ram:0005ba18  mov 0x1,r17
ram:0005ba1a  st.b r17,0x69[r29]
ram:0005ba1e  st.b r0,0x6a[r29]
ram:0005ba22  st.b r0,0x71[r29]
ram:0005ba26  st.w r0,0x6c[r29]
ram:0005ba2a  st.b r0,0x70[r29]
ram:0005ba2e  st.b r0,0xd[r29]
ram:0005ba32  st.b r0,0x73[r29]
ram:0005ba36  st.b r0,0x74[r29]
ram:0005ba3a  ld.w 0x0[sp],r29
ram:0005ba3e  ld.w 0x4[sp],lp
ram:0005ba42  add 0x8,sp
ram:0005ba44  jmp [lp]
*/
