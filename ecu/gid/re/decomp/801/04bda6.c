// FUN_ram_0004bda6 @ ram:0004bda6  (34 bytes)

void FUN_ram_0004bda6(int param_1)

{
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


/* ---- disassembly ----
ram:0004bda6  st.b r0,0x2[r6]
ram:0004bdaa  st.b r0,0x6[r6]
ram:0004bdae  st.b r0,0x10[r6]
ram:0004bdb2  st.b r0,0x11[r6]
ram:0004bdb6  st.b r0,0x12[r6]
ram:0004bdba  st.b r0,0x13[r6]
ram:0004bdbe  st.b r0,0x14[r6]
ram:0004bdc2  st.h r0,0x16[r6]
ram:0004bdc6  jmp [lp]
*/
