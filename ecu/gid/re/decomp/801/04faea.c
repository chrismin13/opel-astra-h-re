// FUN_ram_0004faea @ ram:0004faea  (8 bytes)

void FUN_ram_0004faea(int param_1)

{
  *(undefined1 *)(param_1 + 0x1342) = 0;
  FUN_ram_0004ef56();
  return;
}


/* ---- disassembly ----
ram:0004faea  st.b r0,0x1342[r6]
ram:0004faee  jr 0x0004ef56
*/
