// FUN_ram_000ab384 @ ram:000ab384  (38 bytes)

undefined4 FUN_ram_000ab384(byte param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < 0x9a) && ((param_1 & 0xf) < 10)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000ab384  zxb r6
ram:000ab386  mov 0x0,r10
ram:000ab388  mov r6,r17
ram:000ab38a  addi -0x9a,r17,r0
ram:000ab38e  bc 0x000ab39c
ram:000ab390  mov r6,r16
ram:000ab392  andi 0xf,r16,r15
ram:000ab396  cmp 0x9,r15
ram:000ab398  bgt 0x000ab39c
ram:000ab39a  mov 0x1,r10
ram:000ab39c  LAB_ram_000ab39c: mov r10,r14
ram:000ab39e  zxb r14
ram:000ab3a0  mov r14,r13
ram:000ab3a2  mov r13,r11
ram:000ab3a4  zxb r11
ram:000ab3a6  mov r11,r10
ram:000ab3a8  jmp [lp]
*/
