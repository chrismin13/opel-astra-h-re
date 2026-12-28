// is_leap_year @ ram:000a8bdc  (58 bytes)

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
ram:000a8bdc  zxh r6
ram:000a8bde  mov 0x1,r9
ram:000a8be0  movea 0x190,r0,r16
ram:000a8be4  mov r6,r15
ram:000a8be6  divh r16,r15,r17
ram:000a8bea  cmp r0,r17
ram:000a8bec  be 0x000a8c08
ram:000a8bee  mov r6,r14
ram:000a8bf0  andi 0x3,r14,r13
ram:000a8bf4  cmp r0,r13
ram:000a8bf6  bne 0x000a8c06
ram:000a8bf8  movea 0x64,r0,r11
ram:000a8bfc  mov r6,r10
ram:000a8bfe  divh r11,r10,r12
ram:000a8c02  cmp r0,r12
ram:000a8c04  bne 0x000a8c08
ram:000a8c06  LAB_ram_000a8c06: mov 0x0,r9
ram:000a8c08  LAB_ram_000a8c08: mov r9,r17
ram:000a8c0a  zxb r17
ram:000a8c0c  mov r17,r16
ram:000a8c0e  mov r16,r11
ram:000a8c10  zxb r11
ram:000a8c12  mov r11,r10
ram:000a8c14  jmp [lp]
*/
