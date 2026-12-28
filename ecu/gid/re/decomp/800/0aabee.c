// FUN_ram_000aabee @ ram:000aabee  (58 bytes)

undefined4 FUN_ram_000aabee(uint param_1)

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
ram:000aabee  zxh r6
ram:000aabf0  mov 0x1,r9
ram:000aabf2  movea 0x190,r0,r16
ram:000aabf6  mov r6,r15
ram:000aabf8  divh r16,r15,r17
ram:000aabfc  cmp r0,r17
ram:000aabfe  be 0x000aac1a
ram:000aac00  mov r6,r14
ram:000aac02  andi 0x3,r14,r13
ram:000aac06  cmp r0,r13
ram:000aac08  bne 0x000aac18
ram:000aac0a  movea 0x64,r0,r11
ram:000aac0e  mov r6,r10
ram:000aac10  divh r11,r10,r12
ram:000aac14  cmp r0,r12
ram:000aac16  bne 0x000aac1a
ram:000aac18  LAB_ram_000aac18: mov 0x0,r9
ram:000aac1a  LAB_ram_000aac1a: mov r9,r17
ram:000aac1c  zxb r17
ram:000aac1e  mov r17,r16
ram:000aac20  mov r16,r11
ram:000aac22  zxb r11
ram:000aac24  mov r11,r10
ram:000aac26  jmp [lp]
*/
