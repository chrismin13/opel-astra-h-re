// FUN_ram_00077e84 @ ram:00077e84  (8 bytes)

void FUN_ram_00077e84(int param_1)

{
  *(undefined4 *)(param_1 + 0x5c) = 2;
  return;
}


/* ---- disassembly ----
ram:00077e84  mov 0x2,r17
ram:00077e86  st.w r17,0x5c[r6]
ram:00077e8a  jmp [lp]
*/
