// FUN_ram_000ac242 @ ram:000ac242  (38 bytes)

undefined4 FUN_ram_000ac242(byte param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < 0x9a) && ((param_1 & 0xf) < 10)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000ac242  zxb r6
ram:000ac244  mov 0x0,r10
ram:000ac246  mov r6,r17
ram:000ac248  addi -0x9a,r17,r0
ram:000ac24c  bc 0x000ac25a
ram:000ac24e  mov r6,r16
ram:000ac250  andi 0xf,r16,r15
ram:000ac254  cmp 0x9,r15
ram:000ac256  bgt 0x000ac25a
ram:000ac258  mov 0x1,r10
ram:000ac25a  LAB_ram_000ac25a: mov r10,r14
ram:000ac25c  zxb r14
ram:000ac25e  mov r14,r13
ram:000ac260  mov r13,r11
ram:000ac262  zxb r11
ram:000ac264  mov r11,r10
ram:000ac266  jmp [lp]
*/
