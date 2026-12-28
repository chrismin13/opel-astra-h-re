// FUN_ram_00094934 @ ram:00094934  (10 bytes)

void FUN_ram_00094934(int param_1)

{
  *(int *)(param_1 + 8) = param_1 + 0xafc;
  return;
}


/* ---- disassembly ----
ram:00094934  movea 0xafc,r6,r17
ram:00094938  st.w r17,0x8[r6]
ram:0009493c  jmp [lp]
*/
