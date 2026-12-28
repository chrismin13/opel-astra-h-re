// CAvgConsumption_GetEepromAddresses @ ram:00077418  (20 bytes)

/* Record of BC1 / BC2 (table D4C98) */

undefined * CAvgConsumption_GetEepromAddresses(undefined4 param_1,int param_2)

{
  return &bc_avg_cfg + param_2 * 8;
}


/* ---- disassembly ----
ram:00077418  mov r7,r16
ram:0007741a  shl 0x3,r16
ram:0007741c  mov r16,r17
ram:0007741e  mov 0xd0644,r15
ram:00077424  mov r17,r11
ram:00077426  add r15,r11
ram:00077428  mov r11,r10
ram:0007742a  jmp [lp]
*/
