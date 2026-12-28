// FUN_ram_0008b6f0 @ ram:0008b6f0  (8 bytes)

void FUN_ram_0008b6f0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x10c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008b6f0  zxb r7
ram:0008b6f2  st.b r7,0x10c[r6]
ram:0008b6f6  jmp [lp]
*/
