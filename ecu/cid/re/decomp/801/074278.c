// CTripDistance_GetRtcAddresses @ ram:00074278  (20 bytes)

/* Record of BC1 / BC2 (table D3BCC) */

undefined ** CTripDistance_GetRtcAddresses(undefined4 param_1,int param_2)

{
  return &bc_distance_cfg + param_2 * 2;
}


/* ---- disassembly ----
ram:00074278  mov r7,r16
ram:0007427a  shl 0x3,r16
ram:0007427c  mov r16,r17
ram:0007427e  mov 0xd05cc,r15
ram:00074284  mov r17,r11
ram:00074286  add r15,r11
ram:00074288  mov r11,r10
ram:0007428a  jmp [lp]
*/
