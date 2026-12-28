// FUN_ram_0008d1c4 @ ram:0008d1c4  (8 bytes)

void FUN_ram_0008d1c4(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xda) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008d1c4  sxh r7
ram:0008d1c6  st.h r7,0xda[r6]
ram:0008d1ca  jmp [lp]
*/
