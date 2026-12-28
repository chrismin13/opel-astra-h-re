// AppChecksum_GetSum @ ram:000a3ba6  (34 bytes)

/* Sum of the two calculated checksums, for the CalculateDisplayChecksum command and test screen */

short AppChecksum_GetSum(void)

{
  return DAT_ram_0108293a + DAT_ram_01082938;
}


/* ---- disassembly ----
ram:000a3ba6  movhi 0x108,r0,r17
ram:000a3baa  ld.hu 0x2938[r17],r17
ram:000a3bae  movhi 0x108,r0,r16
ram:000a3bb2  ld.hu 0x293a[r16],r16
ram:000a3bb6  mov r16,r15
ram:000a3bb8  add r17,r15
ram:000a3bba  mov r15,r14
ram:000a3bbc  zxh r14
ram:000a3bbe  mov r14,r13
ram:000a3bc0  mov r13,r11
ram:000a3bc2  zxh r11
ram:000a3bc4  mov r11,r10
ram:000a3bc6  jmp [lp]
*/
