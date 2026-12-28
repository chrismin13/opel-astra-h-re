// FUN_ram_00075738 @ ram:00075738  (6 bytes)

void FUN_ram_00075738(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00075738  st.w r7,0x5c[r6]
ram:0007573c  jmp [lp]
*/
