// FUN_ram_00014988 @ ram:00014988  (20 bytes)

void FUN_ram_00014988(void)

{
  DAT_ram_010459fa = DAT_ram_010459fa | 1;
  return;
}


/* ---- disassembly ----
ram:00014988  zxh r6
ram:0001498a  mov 0x10459e7,r16
ram:00014990  addi 0x13,r16,r17
ram:00014994  mov r17,r15
ram:00014996  set1 0x0,0x0[r15]
ram:0001499a  jmp [lp]
*/
