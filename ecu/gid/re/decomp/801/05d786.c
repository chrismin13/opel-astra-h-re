// FUN_ram_0005d786 @ ram:0005d786  (6 bytes)

void FUN_ram_0005d786(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 200) = param_2;
  return;
}


/* ---- disassembly ----
ram:0005d786  st.b r7,0xc8[r6]
ram:0005d78a  jmp [lp]
*/
