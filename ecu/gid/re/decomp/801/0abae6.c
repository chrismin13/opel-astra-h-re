// FUN_ram_000abae6 @ ram:000abae6  (32 bytes)

uint FUN_ram_000abae6(uint param_1)

{
  return ((param_1 & 0xff) * 0xbf1 - 0xbbf) / 100 & 0xffff;
}


/* ---- disassembly ----
ram:000abae6  zxb r6
ram:000abae8  mulhi 0xbf1,r6,r17
ram:000abaec  addi -0xbbf,r17,r16
ram:000abaf0  movea 0x64,r0,r14
ram:000abaf4  mov r16,r13
ram:000abaf6  divh r14,r13
ram:000abaf8  mov r13,r15
ram:000abafa  mov r15,r12
ram:000abafc  zxh r12
ram:000abafe  mov r12,r11
ram:000abb00  zxh r11
ram:000abb02  mov r11,r10
ram:000abb04  jmp [lp]
*/
