// FUN_ram_00075296 @ ram:00075296  (6 bytes)

void FUN_ram_00075296(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00075296  st.w r7,0x5c[r6]
ram:0007529a  jmp [lp]
*/
