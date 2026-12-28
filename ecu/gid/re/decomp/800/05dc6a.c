// FUN_ram_0005dc6a @ ram:0005dc6a  (70 bytes)

void FUN_ram_0005dc6a(int param_1)

{
  FUN_ram_0005cc86(param_1 + 0xd8);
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
ram:0005dc6a  add -0x8,sp
ram:0005dc6c  st.w lp,0x4[sp]
ram:0005dc70  st.w r29,0x0[sp]
ram:0005dc74  mov r6,r29
ram:0005dc76  movea 0xd8,r29,r6
ram:0005dc7a  jarl 0x0005cc86,lp
ram:0005dc7e  st.b r0,0x68[r29]
ram:0005dc82  mov 0x1,r17
ram:0005dc84  st.b r17,0x69[r29]
ram:0005dc88  st.b r0,0x6a[r29]
ram:0005dc8c  st.b r0,0x71[r29]
ram:0005dc90  st.w r0,0x6c[r29]
ram:0005dc94  st.b r0,0x70[r29]
ram:0005dc98  st.b r0,0xd[r29]
ram:0005dc9c  st.b r0,0x73[r29]
ram:0005dca0  st.b r0,0x74[r29]
ram:0005dca4  ld.w 0x0[sp],r29
ram:0005dca8  ld.w 0x4[sp],lp
ram:0005dcac  add 0x8,sp
ram:0005dcae  jmp [lp]
*/
