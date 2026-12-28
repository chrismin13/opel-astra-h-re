// get_696_b4_5 @ ram:00039438  (26 bytes)

/* 696 b4.5 */

uint get_696_b4_5(void)

{
  return (g_output_bits & 0x3f) >> 5;
}


/* ---- disassembly ----
ram:00039438  movhi 0x10d,r0,r17
ram:0003943c  ld.bu 0x4080[r17],r17
ram:00039440  mov r17,r16
ram:00039442  shl 0x1a,r16
ram:00039444  shr 0x1f,r16
ram:00039446  mov r16,r17
ram:00039448  mov r17,r15
ram:0003944a  mov r15,r11
ram:0003944c  zxb r11
ram:0003944e  mov r11,r10
ram:00039450  jmp [lp]
*/
