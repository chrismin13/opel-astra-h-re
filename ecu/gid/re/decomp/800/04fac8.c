// FUN_ram_0004fac8 @ ram:0004fac8  (8 bytes)

void FUN_ram_0004fac8(int param_1)

{
  *(undefined1 *)(param_1 + 0x1342) = 0;
  FUN_ram_0004ef34();
  return;
}


/* ---- disassembly ----
ram:0004fac8  st.b r0,0x1342[r6]
ram:0004facc  jr 0x0004ef34
*/
