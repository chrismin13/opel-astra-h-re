// AppChecksum_GetSum @ ram:000a2cf4  (34 bytes)

/* Sum of the two calculated checksums, for the CalculateDisplayChecksum command and test screen */

short AppChecksum_GetSum(void)

{
  return DAT_ram_0108293a + DAT_ram_01082938;
}


/* ---- disassembly ----
ram:000a2cf4  movhi 0x108,r0,r17
ram:000a2cf8  ld.hu 0x2938[r17],r17
ram:000a2cfc  movhi 0x108,r0,r16
ram:000a2d00  ld.hu 0x293a[r16],r16
ram:000a2d04  mov r16,r15
ram:000a2d06  add r17,r15
ram:000a2d08  mov r15,r14
ram:000a2d0a  zxh r14
ram:000a2d0c  mov r14,r13
ram:000a2d0e  mov r13,r11
ram:000a2d10  zxh r11
ram:000a2d12  mov r11,r10
ram:000a2d14  jmp [lp]
*/
