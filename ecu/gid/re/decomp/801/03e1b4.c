// FUN_ram_0003e1b4 @ ram:0003e1b4  (8 bytes)

void FUN_ram_0003e1b4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x65) = param_2;
  return;
}


/* ---- disassembly ----
ram:0003e1b4  zxb r7
ram:0003e1b6  st.b r7,0x65[r6]
ram:0003e1ba  jmp [lp]
*/
