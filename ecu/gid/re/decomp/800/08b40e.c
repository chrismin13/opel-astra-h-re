// FUN_ram_0008b40e @ ram:0008b40e  (8 bytes)

void FUN_ram_0008b40e(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008b40e  zxb r7
ram:0008b410  st.b r7,0x8[r6]
ram:0008b414  jmp [lp]
*/
