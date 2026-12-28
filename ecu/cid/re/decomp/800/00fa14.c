// vn_high_speed_stop @ ram:0000fa14  (22 bytes)

/* (channel) End of high-speed mode requested */

void vn_high_speed_stop(int param_1)

{
  (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xef;
  return;
}


/* ---- disassembly ----
ram:0000fa14  mov r6,r16
ram:0000fa16  shl 0x2,r16
ram:0000fa18  mov r16,r17
ram:0000fa1a  mov 0x1083868,r14
ram:0000fa20  mov r17,r15
ram:0000fa22  add r14,r15
ram:0000fa24  clr1 0x4,0x1[r15]
ram:0000fa28  jmp [lp]
*/
