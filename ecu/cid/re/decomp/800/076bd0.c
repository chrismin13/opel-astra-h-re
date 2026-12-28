// CAbsConsumption_GetRtcAddresses @ ram:00076bd0  (20 bytes)

/* Record of BC1 / BC2 (table D4BB0) */

undefined * CAbsConsumption_GetRtcAddresses(undefined4 param_1,int param_2)

{
  return &bc_fuel_cfg + param_2 * 8;
}


/* ---- disassembly ----
ram:00076bd0  mov r7,r16
ram:00076bd2  shl 0x3,r16
ram:00076bd4  mov r16,r17
ram:00076bd6  mov 0xd055c,r15
ram:00076bdc  mov r17,r11
ram:00076bde  add r15,r11
ram:00076be0  mov r11,r10
ram:00076be2  jmp [lp]
*/
