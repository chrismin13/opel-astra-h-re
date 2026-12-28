// FUN_ram_000c0c5a @ ram:000c0c5a  (60 bytes)

void FUN_ram_000c0c5a(void)

{
  char unaff_r25;
  undefined4 in_stack_00000000;
  
  FUN_ram_000c0db2(2,in_stack_00000000);
  do {
  } while ((2U / (uint)(int)unaff_r25 & 1) < 2);
  FUN_ram_000c094e();
  return;
}


/* ---- disassembly ----
ram:000c0c5a  ld.w 0x0[sp],r7
ram:000c0c5e  mov 0x2,r6
ram:000c0c60  jarl 0x000c0db2,lp
ram:000c0c64  LAB_ram_000c0c64: mov r25,r12
ram:000c0c66  sxb r12
ram:000c0c68  mov 0x2,r11
ram:000c0c6a  divh r12,r11
ram:000c0c6c  andi 0x1,r11,r9
ram:000c0c70  cmp 0x2,r9
ram:000c0c72  bc 0x000c0c64
ram:000c0c74  jarl 0x000c094e,lp
ram:000c0c78  ld.w 0x10[sp],r25
ram:000c0c7c  ld.w 0xc[sp],r26
ram:000c0c80  ld.w 0x8[sp],r27
ram:000c0c84  ld.w 0x4[sp],r29
ram:000c0c88  ld.w 0x18[sp],lp
ram:000c0c8c  ld.w 0x14[sp],r28
ram:000c0c90  addi 0x1c,sp,sp
ram:000c0c94  jmp [lp]
*/
