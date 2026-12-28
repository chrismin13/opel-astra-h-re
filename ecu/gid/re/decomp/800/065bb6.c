// FUN_ram_00065bb6 @ ram:00065bb6  (66 bytes)

void FUN_ram_00065bb6(int param_1)

{
  FUN_ram_00063e1c();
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
ram:00065bb6  add -0x8,sp
ram:00065bb8  st.w lp,0x4[sp]
ram:00065bbc  st.w r29,0x0[sp]
ram:00065bc0  mov r6,r29
ram:00065bc2  jarl 0x00063e1c,lp
ram:00065bc6  st.b r0,0x68[r29]
ram:00065bca  mov 0x1,r17
ram:00065bcc  st.b r17,0x69[r29]
ram:00065bd0  st.b r0,0x6a[r29]
ram:00065bd4  st.b r0,0x71[r29]
ram:00065bd8  st.w r0,0x6c[r29]
ram:00065bdc  st.b r0,0x70[r29]
ram:00065be0  st.b r0,0xd[r29]
ram:00065be4  st.b r0,0x73[r29]
ram:00065be8  st.b r0,0x74[r29]
ram:00065bec  ld.w 0x0[sp],r29
ram:00065bf0  ld.w 0x4[sp],lp
ram:00065bf4  add 0x8,sp
ram:00065bf6  jmp [lp]
*/
