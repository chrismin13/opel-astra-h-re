// FUN_ram_00078dcc @ ram:00078dcc  (6 bytes)

void FUN_ram_00078dcc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00078dcc  st.w r7,0x5c[r6]
ram:00078dd0  jmp [lp]
*/
