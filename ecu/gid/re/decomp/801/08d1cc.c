// FUN_ram_0008d1cc @ ram:0008d1cc  (8 bytes)

void FUN_ram_0008d1cc(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xd8) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008d1cc  sxh r7
ram:0008d1ce  st.h r7,0xd8[r6]
ram:0008d1d2  jmp [lp]
*/
