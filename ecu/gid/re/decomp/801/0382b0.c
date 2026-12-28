// FUN_ram_000382b0 @ ram:000382b0  (10 bytes)

void FUN_ram_000382b0(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


/* ---- disassembly ----
ram:000382b0  st.w r6,0x0[r6]
ram:000382b4  st.w r6,0x4[r6]
ram:000382b8  jmp [lp]
*/
