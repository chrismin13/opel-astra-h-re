// CAvgConsumption_GetEepromAddresses @ ram:000779a2  (20 bytes)

/* Record of BC1 / BC2 (table D4C98) */

undefined ** CAvgConsumption_GetEepromAddresses(undefined4 param_1,int param_2)

{
  return &bc_avg_cfg + param_2 * 2;
}


/* ---- disassembly ----
ram:000779a2  mov r7,r16
ram:000779a4  shl 0x3,r16
ram:000779a6  mov r16,r17
ram:000779a8  mov 0xd1698,r15
ram:000779ae  mov r17,r11
ram:000779b0  add r15,r11
ram:000779b2  mov r11,r10
ram:000779b4  jmp [lp]
*/
