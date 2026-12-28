// Key_GetEhu2Mode @ ram:000a3634  (26 bytes)

/* Reads the bit */

uint Key_GetEhu2Mode(void)

{
  return (g_output_bits & 7) >> 2;
}


/* ---- disassembly ----
ram:000a3634  movhi 0x10d,r0,r17
ram:000a3638  ld.bu 0x49a8[r17],r17
ram:000a363c  mov r17,r16
ram:000a363e  shl 0x1d,r16
ram:000a3640  shr 0x1f,r16
ram:000a3642  mov r16,r17
ram:000a3644  mov r17,r15
ram:000a3646  mov r15,r11
ram:000a3648  zxb r11
ram:000a364a  mov r11,r10
ram:000a364c  jmp [lp]
*/
