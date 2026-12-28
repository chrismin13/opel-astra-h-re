// FUN_ram_000a7758 @ ram:000a7758  (40 bytes)

uint FUN_ram_000a7758(uint param_1)

{
  return ((param_1 & 0xff) >> 4) * 10 + (param_1 & 0xf) & 0xff;
}


/* ---- disassembly ----
ram:000a7758  zxb r6
ram:000a775a  andi 0xf,r6,r17
ram:000a775e  mov r17,r16
ram:000a7760  mov r6,r15
ram:000a7762  shr 0x4,r15
ram:000a7764  mov r15,r14
ram:000a7766  mov r14,r12
ram:000a7768  mul 0xa,r12,r0
ram:000a776c  mov r12,r13
ram:000a776e  mov r13,r11
ram:000a7770  add r16,r11
ram:000a7772  mov r11,r10
ram:000a7774  zxb r10
ram:000a7776  mov r10,r17
ram:000a7778  mov r17,r11
ram:000a777a  zxb r11
ram:000a777c  mov r11,r10
ram:000a777e  jmp [lp]
*/
