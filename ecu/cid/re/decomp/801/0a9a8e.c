// is_leap_year @ ram:000a9a8e  (58 bytes)

/* (year) */

undefined4 is_leap_year(uint param_1)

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
ram:000a9a8e  zxh r6
ram:000a9a90  mov 0x1,r9
ram:000a9a92  movea 0x190,r0,r16
ram:000a9a96  mov r6,r15
ram:000a9a98  divh r16,r15,r17
ram:000a9a9c  cmp r0,r17
ram:000a9a9e  be 0x000a9aba
ram:000a9aa0  mov r6,r14
ram:000a9aa2  andi 0x3,r14,r13
ram:000a9aa6  cmp r0,r13
ram:000a9aa8  bne 0x000a9ab8
ram:000a9aaa  movea 0x64,r0,r11
ram:000a9aae  mov r6,r10
ram:000a9ab0  divh r11,r10,r12
ram:000a9ab4  cmp r0,r12
ram:000a9ab6  bne 0x000a9aba
ram:000a9ab8  LAB_ram_000a9ab8: mov 0x0,r9
ram:000a9aba  LAB_ram_000a9aba: mov r9,r17
ram:000a9abc  zxb r17
ram:000a9abe  mov r17,r16
ram:000a9ac0  mov r16,r11
ram:000a9ac2  zxb r11
ram:000a9ac4  mov r11,r10
ram:000a9ac6  jmp [lp]
*/
