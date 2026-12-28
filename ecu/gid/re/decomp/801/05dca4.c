// FUN_ram_0005dca4 @ ram:0005dca4  (70 bytes)

void FUN_ram_0005dca4(int param_1)

{
  FUN_ram_0005ccc0(param_1 + 0xd8);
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
ram:0005dca4  add -0x8,sp
ram:0005dca6  st.w lp,0x4[sp]
ram:0005dcaa  st.w r29,0x0[sp]
ram:0005dcae  mov r6,r29
ram:0005dcb0  movea 0xd8,r29,r6
ram:0005dcb4  jarl 0x0005ccc0,lp
ram:0005dcb8  st.b r0,0x68[r29]
ram:0005dcbc  mov 0x1,r17
ram:0005dcbe  st.b r17,0x69[r29]
ram:0005dcc2  st.b r0,0x6a[r29]
ram:0005dcc6  st.b r0,0x71[r29]
ram:0005dcca  st.w r0,0x6c[r29]
ram:0005dcce  st.b r0,0x70[r29]
ram:0005dcd2  st.b r0,0xd[r29]
ram:0005dcd6  st.b r0,0x73[r29]
ram:0005dcda  st.b r0,0x74[r29]
ram:0005dcde  ld.w 0x0[sp],r29
ram:0005dce2  ld.w 0x4[sp],lp
ram:0005dce6  add 0x8,sp
ram:0005dce8  jmp [lp]
*/
