// FUN_ram_000aac28 @ ram:000aac28  (32 bytes)

uint FUN_ram_000aac28(uint param_1)

{
  return ((param_1 & 0xff) * 0xbf1 - 0xbbf) / 100 & 0xffff;
}


/* ---- disassembly ----
ram:000aac28  zxb r6
ram:000aac2a  mulhi 0xbf1,r6,r17
ram:000aac2e  addi -0xbbf,r17,r16
ram:000aac32  movea 0x64,r0,r14
ram:000aac36  mov r16,r13
ram:000aac38  divh r14,r13
ram:000aac3a  mov r13,r15
ram:000aac3c  mov r15,r12
ram:000aac3e  zxh r12
ram:000aac40  mov r12,r11
ram:000aac42  zxh r11
ram:000aac44  mov r11,r10
ram:000aac46  jmp [lp]
*/
