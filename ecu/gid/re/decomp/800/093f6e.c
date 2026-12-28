// FUN_ram_00093f6e @ ram:00093f6e  (10 bytes)

void FUN_ram_00093f6e(int param_1)

{
  *(int *)(param_1 + 8) = param_1 + 0xafc;
  return;
}


/* ---- disassembly ----
ram:00093f6e  movea 0xafc,r6,r17
ram:00093f72  st.w r17,0x8[r6]
ram:00093f76  jmp [lp]
*/
