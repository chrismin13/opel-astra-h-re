// Key_GetEhu2Mode @ ram:000a2782  (26 bytes)

/* Reads the bit */

uint Key_GetEhu2Mode(void)

{
  return (g_output_bits & 7) >> 2;
}


/* ---- disassembly ----
ram:000a2782  movhi 0x10d,r0,r17
ram:000a2786  ld.bu 0x4080[r17],r17
ram:000a278a  mov r17,r16
ram:000a278c  shl 0x1d,r16
ram:000a278e  shr 0x1f,r16
ram:000a2790  mov r16,r17
ram:000a2792  mov r17,r15
ram:000a2794  mov r15,r11
ram:000a2796  zxb r11
ram:000a2798  mov r11,r10
ram:000a279a  jmp [lp]
*/
