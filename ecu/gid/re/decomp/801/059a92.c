// FUN_ram_00059a92 @ ram:00059a92  (40 bytes)

void FUN_ram_00059a92(int param_1)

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
ram:00059a92  st.b r0,0x68[r6]
ram:00059a96  mov 0x1,r17
ram:00059a98  st.b r17,0x69[r6]
ram:00059a9c  st.b r0,0x6a[r6]
ram:00059aa0  st.b r0,0x71[r6]
ram:00059aa4  st.w r0,0x6c[r6]
ram:00059aa8  st.b r0,0x70[r6]
ram:00059aac  st.b r0,0xd[r6]
ram:00059ab0  st.b r0,0x73[r6]
ram:00059ab4  st.b r0,0x74[r6]
ram:00059ab8  jmp [lp]
*/
