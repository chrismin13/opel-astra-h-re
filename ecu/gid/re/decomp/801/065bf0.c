// FUN_ram_00065bf0 @ ram:00065bf0  (66 bytes)

void FUN_ram_00065bf0(int param_1)

{
  FUN_ram_00063e56();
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
ram:00065bf0  add -0x8,sp
ram:00065bf2  st.w lp,0x4[sp]
ram:00065bf6  st.w r29,0x0[sp]
ram:00065bfa  mov r6,r29
ram:00065bfc  jarl 0x00063e56,lp
ram:00065c00  st.b r0,0x68[r29]
ram:00065c04  mov 0x1,r17
ram:00065c06  st.b r17,0x69[r29]
ram:00065c0a  st.b r0,0x6a[r29]
ram:00065c0e  st.b r0,0x71[r29]
ram:00065c12  st.w r0,0x6c[r29]
ram:00065c16  st.b r0,0x70[r29]
ram:00065c1a  st.b r0,0xd[r29]
ram:00065c1e  st.b r0,0x73[r29]
ram:00065c22  st.b r0,0x74[r29]
ram:00065c26  ld.w 0x0[sp],r29
ram:00065c2a  ld.w 0x4[sp],lp
ram:00065c2e  add 0x8,sp
ram:00065c30  jmp [lp]
*/
