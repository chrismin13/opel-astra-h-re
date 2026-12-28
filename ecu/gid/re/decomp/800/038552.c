// FUN_ram_00038552 @ ram:00038552  (10 bytes)

void FUN_ram_00038552(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


/* ---- disassembly ----
ram:00038552  st.w r6,0x0[r6]
ram:00038556  st.w r6,0x4[r6]
ram:0003855a  jmp [lp]
*/
