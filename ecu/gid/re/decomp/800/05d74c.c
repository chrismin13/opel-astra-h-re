// FUN_ram_0005d74c @ ram:0005d74c  (6 bytes)

void FUN_ram_0005d74c(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 200) = param_2;
  return;
}


/* ---- disassembly ----
ram:0005d74c  st.b r7,0xc8[r6]
ram:0005d750  jmp [lp]
*/
