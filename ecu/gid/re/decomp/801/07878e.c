// FUN_ram_0007878e @ ram:0007878e  (6 bytes)

void FUN_ram_0007878e(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0007878e  st.w r7,0x5c[r6]
ram:00078792  jmp [lp]
*/
