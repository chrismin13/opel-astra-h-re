// FUN_ram_00059a58 @ ram:00059a58  (40 bytes)

void FUN_ram_00059a58(int param_1)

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
ram:00059a58  st.b r0,0x68[r6]
ram:00059a5c  mov 0x1,r17
ram:00059a5e  st.b r17,0x69[r6]
ram:00059a62  st.b r0,0x6a[r6]
ram:00059a66  st.b r0,0x71[r6]
ram:00059a6a  st.w r0,0x6c[r6]
ram:00059a6e  st.b r0,0x70[r6]
ram:00059a72  st.b r0,0xd[r6]
ram:00059a76  st.b r0,0x73[r6]
ram:00059a7a  st.b r0,0x74[r6]
ram:00059a7e  jmp [lp]
*/
