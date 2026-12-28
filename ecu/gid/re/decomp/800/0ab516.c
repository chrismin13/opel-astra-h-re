// FUN_ram_000ab516 @ ram:000ab516  (64 bytes)

byte FUN_ram_000ab516(uint param_1)

{
  return (&DAT_ram_000f0a80)[(int)(param_1 & 0xff) >> 4] | (&DAT_ram_000f0a80)[param_1 & 0xf] << 4;
}


/* ---- disassembly ----
ram:000ab516  zxb r6
ram:000ab518  mov r6,r17
ram:000ab51a  andi 0xf,r17,r16
ram:000ab51e  mov 0xf0a80,r14
ram:000ab524  mov r16,r15
ram:000ab526  add r14,r15
ram:000ab528  ld.bu 0x0[r15],r13
ram:000ab52c  mov r13,r12
ram:000ab52e  shl 0x4,r12
ram:000ab530  mov r6,r11
ram:000ab532  mov r11,r10
ram:000ab534  sar 0x4,r10
ram:000ab536  mov 0xf0a80,r16
ram:000ab53c  mov r10,r17
ram:000ab53e  add r16,r17
ram:000ab540  ld.bu 0x0[r17],r15
ram:000ab544  mov r15,r14
ram:000ab546  or r12,r14
ram:000ab548  mov r14,r13
ram:000ab54a  zxb r13
ram:000ab54c  mov r13,r12
ram:000ab54e  mov r12,r11
ram:000ab550  zxb r11
ram:000ab552  mov r11,r10
ram:000ab554  jmp [lp]
*/
