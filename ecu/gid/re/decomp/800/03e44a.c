// FUN_ram_0003e44a @ ram:0003e44a  (8 bytes)

void FUN_ram_0003e44a(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x65) = param_2;
  return;
}


/* ---- disassembly ----
ram:0003e44a  zxb r7
ram:0003e44c  st.b r7,0x65[r6]
ram:0003e450  jmp [lp]
*/
