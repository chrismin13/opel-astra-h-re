// FUN_ram_00078326 @ ram:00078326  (8 bytes)

void FUN_ram_00078326(int param_1)

{
  *(undefined4 *)(param_1 + 0x5c) = 2;
  return;
}


/* ---- disassembly ----
ram:00078326  mov 0x2,r17
ram:00078328  st.w r17,0x5c[r6]
ram:0007832c  jmp [lp]
*/
