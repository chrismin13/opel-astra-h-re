// exit_host_call @ ram:000bb2de  (60 bytes)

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
ram:000bb2de  ld.w 0x0[sp],r7
ram:000bb2e2  mov 0x2,r6
ram:000bb2e4  jarl 0x000bb436,lp
ram:000bb2e8  LAB_ram_000bb2e8: mov r25,r12
ram:000bb2ea  sxb r12
ram:000bb2ec  mov 0x2,r11
ram:000bb2ee  divh r12,r11
ram:000bb2f0  andi 0x1,r11,r9
ram:000bb2f4  cmp 0x2,r9
ram:000bb2f6  bc 0x000bb2e8
ram:000bb2f8  jarl 0x000bafd2,lp
ram:000bb2fc  ld.w 0x10[sp],r25
ram:000bb300  ld.w 0xc[sp],r26
ram:000bb304  ld.w 0x8[sp],r27
ram:000bb308  ld.w 0x4[sp],r29
ram:000bb30c  ld.w 0x18[sp],lp
ram:000bb310  ld.w 0x14[sp],r28
ram:000bb314  addi 0x1c,sp,sp
ram:000bb318  jmp [lp]
*/
