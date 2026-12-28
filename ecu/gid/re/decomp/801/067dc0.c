// FUN_ram_00067dc0 @ ram:00067dc0  (44 bytes)

void FUN_ram_00067dc0(int param_1)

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
ram:00067dc0  st.b r0,0x68[r6]
ram:00067dc4  mov 0x1,r17
ram:00067dc6  st.b r17,0x69[r6]
ram:00067dca  st.b r0,0x6a[r6]
ram:00067dce  st.b r0,0x71[r6]
ram:00067dd2  st.w r0,0x6c[r6]
ram:00067dd6  st.b r0,0x70[r6]
ram:00067dda  st.b r0,0xd[r6]
ram:00067dde  st.b r0,0x73[r6]
ram:00067de2  st.b r0,0x74[r6]
ram:00067de6  st.w r0,0x7c[r6]
ram:00067dea  jmp [lp]
*/
