// OAT_Checksum @ ram:00076b1e  (58 bytes)

/* Sum of the stored values + 500 */

short OAT_Checksum(int param_1)

{
  return *(short *)(param_1 + 0x70) + 500 +
         (ushort)*(byte *)(param_1 + 0x76) +
         (ushort)*(byte *)(param_1 + 0x75) + (ushort)*(byte *)(param_1 + 0x74) +
         (ushort)*(byte *)(param_1 + 0x82);
}


/* ---- disassembly ----
ram:00076b1e  movea 0x1f4,r0,r9
ram:00076b22  ld.h 0x70[r6],r17
ram:00076b26  mov r17,r16
ram:00076b28  add r16,r9
ram:00076b2a  zxh r9
ram:00076b2c  ld.bu 0x74[r6],r15
ram:00076b30  ld.bu 0x75[r6],r14
ram:00076b34  mov r14,r13
ram:00076b36  add r15,r13
ram:00076b38  ld.bu 0x76[r6],r12
ram:00076b3c  mov r12,r11
ram:00076b3e  add r13,r11
ram:00076b40  add r11,r9
ram:00076b42  zxh r9
ram:00076b44  ld.bu 0x82[r6],r10
ram:00076b48  mov r10,r17
ram:00076b4a  add r17,r9
ram:00076b4c  zxh r9
ram:00076b4e  mov r9,r16
ram:00076b50  mov r16,r11
ram:00076b52  zxh r11
ram:00076b54  mov r11,r10
ram:00076b56  jmp [lp]
*/
