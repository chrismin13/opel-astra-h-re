// CTripDistance_GetRtcAddresses @ ram:00073cee  (20 bytes)

/* Record of BC1 / BC2 (table D3BCC) */

undefined ** CTripDistance_GetRtcAddresses(undefined4 param_1,int param_2)

{
  return &bc_distance_cfg + param_2 * 2;
}


/* ---- disassembly ----
ram:00073cee  mov r7,r16
ram:00073cf0  shl 0x3,r16
ram:00073cf2  mov r16,r17
ram:00073cf4  mov 0xcf578,r15
ram:00073cfa  mov r17,r11
ram:00073cfc  add r15,r11
ram:00073cfe  mov r11,r10
ram:00073d00  jmp [lp]
*/
