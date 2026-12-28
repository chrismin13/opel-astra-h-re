// FUN_ram_0008c0b6 @ ram:0008c0b6  (8 bytes)

void FUN_ram_0008c0b6(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x10c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008c0b6  zxb r7
ram:0008c0b8  st.b r7,0x10c[r6]
ram:0008c0bc  jmp [lp]
*/
