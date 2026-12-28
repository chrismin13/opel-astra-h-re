// exit_host_call @ ram:000ba42e  (60 bytes)

/* Host call 2, then loops */

void exit_host_call(void)

{
  char unaff_r25;
  undefined4 in_stack_00000000;
  
  host_call(2,in_stack_00000000);
  do {
  } while ((2U / (uint)(int)unaff_r25 & 1) < 2);
  lib_unlock();
  return;
}


/* ---- disassembly ----
ram:000ba42e  ld.w 0x0[sp],r7
ram:000ba432  mov 0x2,r6
ram:000ba434  jarl 0x000ba586,lp
ram:000ba438  LAB_ram_000ba438: mov r25,r12
ram:000ba43a  sxb r12
ram:000ba43c  mov 0x2,r11
ram:000ba43e  divh r12,r11
ram:000ba440  andi 0x1,r11,r9
ram:000ba444  cmp 0x2,r9
ram:000ba446  bc 0x000ba438
ram:000ba448  jarl 0x000ba122,lp
ram:000ba44c  ld.w 0x10[sp],r25
ram:000ba450  ld.w 0xc[sp],r26
ram:000ba454  ld.w 0x8[sp],r27
ram:000ba458  ld.w 0x4[sp],r29
ram:000ba45c  ld.w 0x18[sp],lp
ram:000ba460  ld.w 0x14[sp],r28
ram:000ba464  addi 0x1c,sp,sp
ram:000ba468  jmp [lp]
*/
