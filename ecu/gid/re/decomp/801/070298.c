// FUN_ram_00070298 @ ram:00070298  (6 bytes)

void FUN_ram_00070298(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00070298  st.w r7,0x5c[r6]
ram:0007029c  jmp [lp]
*/
