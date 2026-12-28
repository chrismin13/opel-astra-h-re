// FUN_ram_0008c7fe @ ram:0008c7fe  (8 bytes)

void FUN_ram_0008c7fe(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xda) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008c7fe  sxh r7
ram:0008c800  st.h r7,0xda[r6]
ram:0008c804  jmp [lp]
*/
