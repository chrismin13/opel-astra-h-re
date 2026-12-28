// FUN_ram_0005ba04 @ ram:0005ba04  (38 bytes)

void FUN_ram_0005ba04(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  return;
}


/* ---- disassembly ----
ram:0005ba04  st.b r0,0x68[r6]
ram:0005ba08  st.b r0,0x6a[r6]
ram:0005ba0c  st.b r0,0x71[r6]
ram:0005ba10  st.w r0,0x6c[r6]
ram:0005ba14  st.b r0,0x70[r6]
ram:0005ba18  st.b r0,0xd[r6]
ram:0005ba1c  st.b r0,0x73[r6]
ram:0005ba20  st.b r0,0x74[r6]
ram:0005ba24  st.b r0,0x69[r6]
ram:0005ba28  jmp [lp]
*/
