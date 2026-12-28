// FUN_ram_0000dc0c @ ram:0000dc0c  (90 bytes)

short FUN_ram_0000dc0c(int param_1,char param_2)

{
  return *(short *)(&DAT_ram_010030ac + (uint)(byte)(param_2 + (&DAT_ram_000c192c)[param_1]) * 2) *
         *(short *)(&DAT_ram_000c14a8 + param_1 * 2);
}


/* ---- disassembly ----
ram:0000dc0c  zxb r7
ram:0000dc0e  mov 0xc192c,r16
ram:0000dc14  mov r6,r17
ram:0000dc16  add r16,r17
ram:0000dc18  ld.bu 0x0[r17],r15
ram:0000dc1c  mov r7,r14
ram:0000dc1e  mov r14,r13
ram:0000dc20  add r15,r13
ram:0000dc22  mov r13,r12
ram:0000dc24  zxb r12
ram:0000dc26  mov r12,r7
ram:0000dc28  mov r7,r10
ram:0000dc2a  shl 0x1,r10
ram:0000dc2c  mov r10,r11
ram:0000dc2e  mov 0x10030ac,r16
ram:0000dc34  mov r11,r17
ram:0000dc36  add r16,r17
ram:0000dc38  mov r6,r14
ram:0000dc3a  shl 0x1,r14
ram:0000dc3c  mov r14,r15
ram:0000dc3e  mov 0xc14a8,r12
ram:0000dc44  mov r15,r13
ram:0000dc46  add r12,r13
ram:0000dc48  ld.hu 0x0[r17],r16
ram:0000dc4c  mov r16,r10
ram:0000dc4e  ld.hu 0x0[r13],r15
ram:0000dc52  mulu r15,r10,r0
ram:0000dc56  mov r10,r11
ram:0000dc58  mov r11,r14
ram:0000dc5a  zxh r14
ram:0000dc5c  mov r14,r13
ram:0000dc5e  mov r13,r11
ram:0000dc60  zxh r11
ram:0000dc62  mov r11,r10
ram:0000dc64  jmp [lp]
*/
