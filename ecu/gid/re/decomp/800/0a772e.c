// FUN_ram_000a772e @ ram:000a772e  (42 bytes)

uint FUN_ram_000a772e(uint param_1)

{
  return ((param_1 & 0xff) / 10) * 0x10 + (param_1 & 0xff) % 10 & 0xff;
}


/* ---- disassembly ----
ram:000a772e  zxb r6
ram:000a7730  mov 0xa,r16
ram:000a7732  mov r6,r15
ram:000a7734  divh r16,r15,r17
ram:000a7738  mov 0xa,r13
ram:000a773a  mov r6,r12
ram:000a773c  divh r13,r12
ram:000a773e  mov r12,r14
ram:000a7740  mov r14,r10
ram:000a7742  shl 0x4,r10
ram:000a7744  mov r10,r11
ram:000a7746  mov r11,r16
ram:000a7748  add r17,r16
ram:000a774a  mov r16,r15
ram:000a774c  zxb r15
ram:000a774e  mov r15,r14
ram:000a7750  mov r14,r11
ram:000a7752  zxb r11
ram:000a7754  mov r11,r10
ram:000a7756  jmp [lp]
*/
