// FUN_ram_00038ba0 @ ram:00038ba0  (6 bytes)

void FUN_ram_00038ba0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


/* ---- disassembly ----
ram:00038ba0  st.w r7,0x14[r6]
ram:00038ba4  jmp [lp]
*/
