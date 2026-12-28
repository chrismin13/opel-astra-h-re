// FUN_ram_00067d86 @ ram:00067d86  (44 bytes)

void FUN_ram_00067d86(int param_1)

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
ram:00067d86  st.b r0,0x68[r6]
ram:00067d8a  mov 0x1,r17
ram:00067d8c  st.b r17,0x69[r6]
ram:00067d90  st.b r0,0x6a[r6]
ram:00067d94  st.b r0,0x71[r6]
ram:00067d98  st.w r0,0x6c[r6]
ram:00067d9c  st.b r0,0x70[r6]
ram:00067da0  st.b r0,0xd[r6]
ram:00067da4  st.b r0,0x73[r6]
ram:00067da8  st.b r0,0x74[r6]
ram:00067dac  st.w r0,0x7c[r6]
ram:00067db0  jmp [lp]
*/
