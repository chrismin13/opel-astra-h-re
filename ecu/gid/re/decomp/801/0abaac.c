// FUN_ram_000abaac @ ram:000abaac  (58 bytes)

undefined4 FUN_ram_000abaac(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (((param_1 & 0xffff) % 400 != 0) && (((param_1 & 3) != 0 || ((param_1 & 0xffff) % 100 == 0))))
  {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000abaac  zxh r6
ram:000abaae  mov 0x1,r9
ram:000abab0  movea 0x190,r0,r16
ram:000abab4  mov r6,r15
ram:000abab6  divh r16,r15,r17
ram:000ababa  cmp r0,r17
ram:000ababc  be 0x000abad8
ram:000ababe  mov r6,r14
ram:000abac0  andi 0x3,r14,r13
ram:000abac4  cmp r0,r13
ram:000abac6  bne 0x000abad6
ram:000abac8  movea 0x64,r0,r11
ram:000abacc  mov r6,r10
ram:000abace  divh r11,r10,r12
ram:000abad2  cmp r0,r12
ram:000abad4  bne 0x000abad8
ram:000abad6  LAB_ram_000abad6: mov 0x0,r9
ram:000abad8  LAB_ram_000abad8: mov r9,r17
ram:000abada  zxb r17
ram:000abadc  mov r17,r16
ram:000abade  mov r16,r11
ram:000abae0  zxb r11
ram:000abae2  mov r11,r10
ram:000abae4  jmp [lp]
*/
