// CAbsConsumption_GetRtcAddresses @ ram:0007715a  (20 bytes)

/* Record of BC1 / BC2 (table D4BB0) */

undefined * CAbsConsumption_GetRtcAddresses(undefined4 param_1,int param_2)

{
  return &bc_fuel_cfg + param_2 * 8;
}


/* ---- disassembly ----
ram:0007715a  mov r7,r16
ram:0007715c  shl 0x3,r16
ram:0007715e  mov r16,r17
ram:00077160  mov 0xd15b0,r15
ram:00077166  mov r17,r11
ram:00077168  add r15,r11
ram:0007716a  mov r11,r10
ram:0007716c  jmp [lp]
*/
