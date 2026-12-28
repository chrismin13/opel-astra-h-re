// FUN_ram_00043c2e @ ram:00043c2e  (54 bytes)

int FUN_ram_00043c2e(int param_1)

{
  return (int)(short)(((int)*(short *)(param_1 + 0x12e) + (int)*(short *)(param_1 + 300)) / 2);
}


/* ---- disassembly ----
ram:00043c2e  movea 0x7fff,r0,r10
ram:00043c32  ld.h 0x12c[r6],r17
ram:00043c36  movea 0x12c,r6,r15
ram:00043c3a  addi 0x2,r15,r16
ram:00043c3e  ld.h 0x0[r16],r14
ram:00043c42  mov r14,r10
ram:00043c44  add r17,r10
ram:00043c46  mov r10,r13
ram:00043c48  mov r13,r12
ram:00043c4a  shr 0x1f,r12
ram:00043c4c  mov r10,r11
ram:00043c4e  add r12,r11
ram:00043c50  mov r11,r10
ram:00043c52  sar 0x1,r10
ram:00043c54  mov r10,r17
ram:00043c56  sxh r17
ram:00043c58  mov r17,r10
ram:00043c5a  mov r10,r16
ram:00043c5c  mov r16,r11
ram:00043c5e  sxh r11
ram:00043c60  mov r11,r10
ram:00043c62  jmp [lp]
*/
