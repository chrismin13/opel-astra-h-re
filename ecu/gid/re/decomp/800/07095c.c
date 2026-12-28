// FUN_ram_0007095c @ ram:0007095c  (6 bytes)

void FUN_ram_0007095c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0007095c  st.w r7,0x5c[r6]
ram:00070960  jmp [lp]
*/
