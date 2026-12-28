// FUN_ram_000701dc @ ram:000701dc  (6 bytes)

void FUN_ram_000701dc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:000701dc  st.w r7,0x5c[r6]
ram:000701e0  jmp [lp]
*/
