// FUN_ram_0004cd10 @ ram:0004cd10  (40 bytes)

void FUN_ram_0004cd10(int param_1)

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
ram:0004cd10  st.b r0,0x68[r6]
ram:0004cd14  mov 0x1,r17
ram:0004cd16  st.b r17,0x69[r6]
ram:0004cd1a  st.b r0,0x6a[r6]
ram:0004cd1e  st.b r0,0x71[r6]
ram:0004cd22  st.w r0,0x6c[r6]
ram:0004cd26  st.b r0,0x70[r6]
ram:0004cd2a  st.b r0,0xd[r6]
ram:0004cd2e  st.b r0,0x73[r6]
ram:0004cd32  st.b r0,0x74[r6]
ram:0004cd36  jmp [lp]
*/
