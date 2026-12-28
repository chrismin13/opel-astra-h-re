// FUN_ram_000bfd9a @ ram:000bfd9a  (60 bytes)

void FUN_ram_000bfd9a(void)

{
  char unaff_r25;
  undefined4 in_stack_00000000;
  
  FUN_ram_000bfef2(2,in_stack_00000000);
  do {
  } while ((2U / (uint)(int)unaff_r25 & 1) < 2);
  FUN_ram_000bfa8e();
  return;
}


/* ---- disassembly ----
ram:000bfd9a  ld.w 0x0[sp],r7
ram:000bfd9e  mov 0x2,r6
ram:000bfda0  jarl 0x000bfef2,lp
ram:000bfda4  LAB_ram_000bfda4: mov r25,r12
ram:000bfda6  sxb r12
ram:000bfda8  mov 0x2,r11
ram:000bfdaa  divh r12,r11
ram:000bfdac  andi 0x1,r11,r9
ram:000bfdb0  cmp 0x2,r9
ram:000bfdb2  bc 0x000bfda4
ram:000bfdb4  jarl 0x000bfa8e,lp
ram:000bfdb8  ld.w 0x10[sp],r25
ram:000bfdbc  ld.w 0xc[sp],r26
ram:000bfdc0  ld.w 0x8[sp],r27
ram:000bfdc4  ld.w 0x4[sp],r29
ram:000bfdc8  ld.w 0x18[sp],lp
ram:000bfdcc  ld.w 0x14[sp],r28
ram:000bfdd0  addi 0x1c,sp,sp
ram:000bfdd4  jmp [lp]
*/
