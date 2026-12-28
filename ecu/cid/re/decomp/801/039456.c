// get_696_b4_5 @ ram:00039456  (26 bytes)

/* 696 b4.5 */

uint get_696_b4_5(void)

{
  return (g_output_bits & 0x3f) >> 5;
}


/* ---- disassembly ----
ram:00039456  movhi 0x10d,r0,r17
ram:0003945a  ld.bu 0x49a8[r17],r17
ram:0003945e  mov r17,r16
ram:00039460  shl 0x1a,r16
ram:00039462  shr 0x1f,r16
ram:00039464  mov r16,r17
ram:00039466  mov r17,r15
ram:00039468  mov r15,r11
ram:0003946a  zxb r11
ram:0003946c  mov r11,r10
ram:0003946e  jmp [lp]
*/
