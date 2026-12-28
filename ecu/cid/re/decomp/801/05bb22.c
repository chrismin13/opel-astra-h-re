// CScaleItem_ResetAll @ ram:0005bb22  (70 bytes)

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
ram:0005bb22  add -0x8,sp
ram:0005bb24  st.w lp,0x4[sp]
ram:0005bb28  st.w r29,0x0[sp]
ram:0005bb2c  mov r6,r29
ram:0005bb2e  movea 0xd8,r29,r6
ram:0005bb32  jarl 0x0005aa9e,lp
ram:0005bb36  st.b r0,0x68[r29]
ram:0005bb3a  mov 0x1,r17
ram:0005bb3c  st.b r17,0x69[r29]
ram:0005bb40  st.b r0,0x6a[r29]
ram:0005bb44  st.b r0,0x71[r29]
ram:0005bb48  st.w r0,0x6c[r29]
ram:0005bb4c  st.b r0,0x70[r29]
ram:0005bb50  st.b r0,0xd[r29]
ram:0005bb54  st.b r0,0x73[r29]
ram:0005bb58  st.b r0,0x74[r29]
ram:0005bb5c  ld.w 0x0[sp],r29
ram:0005bb60  ld.w 0x4[sp],lp
ram:0005bb64  add 0x8,sp
ram:0005bb66  jmp [lp]
*/
