// OAT_Checksum @ ram:00076594  (58 bytes)

/* Sum of the stored values + 500 */

short OAT_Checksum(int param_1)

{
  return *(short *)(param_1 + 0x70) + 500 +
         (ushort)*(byte *)(param_1 + 0x76) +
         (ushort)*(byte *)(param_1 + 0x75) + (ushort)*(byte *)(param_1 + 0x74) +
         (ushort)*(byte *)(param_1 + 0x82);
}


/* ---- disassembly ----
ram:00076594  movea 0x1f4,r0,r9
ram:00076598  ld.h 0x70[r6],r17
ram:0007659c  mov r17,r16
ram:0007659e  add r16,r9
ram:000765a0  zxh r9
ram:000765a2  ld.bu 0x74[r6],r15
ram:000765a6  ld.bu 0x75[r6],r14
ram:000765aa  mov r14,r13
ram:000765ac  add r15,r13
ram:000765ae  ld.bu 0x76[r6],r12
ram:000765b2  mov r12,r11
ram:000765b4  add r13,r11
ram:000765b6  add r11,r9
ram:000765b8  zxh r9
ram:000765ba  ld.bu 0x82[r6],r10
ram:000765be  mov r10,r17
ram:000765c0  add r17,r9
ram:000765c2  zxh r9
ram:000765c4  mov r9,r16
ram:000765c6  mov r16,r11
ram:000765c8  zxh r11
ram:000765ca  mov r11,r10
ram:000765cc  jmp [lp]
*/
