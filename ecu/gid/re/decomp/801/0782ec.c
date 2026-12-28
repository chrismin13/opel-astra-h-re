// FUN_ram_000782ec @ ram:000782ec  (58 bytes)

short FUN_ram_000782ec(int param_1)

{
  return *(short *)(param_1 + 0x70) + 500 +
         (ushort)*(byte *)(param_1 + 0x76) +
         (ushort)*(byte *)(param_1 + 0x75) + (ushort)*(byte *)(param_1 + 0x74) +
         (ushort)*(byte *)(param_1 + 0x82);
}


/* ---- disassembly ----
ram:000782ec  movea 0x1f4,r0,r9
ram:000782f0  ld.h 0x70[r6],r17
ram:000782f4  mov r17,r16
ram:000782f6  add r16,r9
ram:000782f8  zxh r9
ram:000782fa  ld.bu 0x74[r6],r15
ram:000782fe  ld.bu 0x75[r6],r14
ram:00078302  mov r14,r13
ram:00078304  add r15,r13
ram:00078306  ld.bu 0x76[r6],r12
ram:0007830a  mov r12,r11
ram:0007830c  add r13,r11
ram:0007830e  add r11,r9
ram:00078310  zxh r9
ram:00078312  ld.bu 0x82[r6],r10
ram:00078316  mov r10,r17
ram:00078318  add r17,r9
ram:0007831a  zxh r9
ram:0007831c  mov r9,r16
ram:0007831e  mov r16,r11
ram:00078320  zxh r11
ram:00078322  mov r11,r10
ram:00078324  jmp [lp]
*/
