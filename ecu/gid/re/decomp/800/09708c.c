// FUN_ram_0009708c @ ram:0009708c  (8 bytes)

void FUN_ram_0009708c(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a0) = param_2;
  return;
}


/* ---- disassembly ----
ram:0009708c  zxb r7
ram:0009708e  st.b r7,0x1a0[r6]
ram:00097092  jmp [lp]
*/
