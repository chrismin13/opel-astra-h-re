// FUN_ram_0004cd32 @ ram:0004cd32  (40 bytes)

void FUN_ram_0004cd32(int param_1)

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
  return;
}


/* ---- disassembly ----
ram:0004cd32  st.b r0,0x68[r6]
ram:0004cd36  mov 0x1,r17
ram:0004cd38  st.b r17,0x69[r6]
ram:0004cd3c  st.b r0,0x6a[r6]
ram:0004cd40  st.b r0,0x71[r6]
ram:0004cd44  st.w r0,0x6c[r6]
ram:0004cd48  st.b r0,0x70[r6]
ram:0004cd4c  st.b r0,0xd[r6]
ram:0004cd50  st.b r0,0x73[r6]
ram:0004cd54  st.b r0,0x74[r6]
ram:0004cd58  jmp [lp]
*/
