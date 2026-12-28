// FUN_ram_00083b0a @ ram:00083b0a  (6 bytes)

void FUN_ram_00083b0a(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00083b0a  st.w r7,0x5c[r6]
ram:00083b0e  jmp [lp]
*/
