// ls425_set_mask @ ram:0002c972  (34 bytes)

/* Sets bits 0-1 of 10459C2; unknown: use of these bits (receive block of LS 425) */

void ls425_set_mask(void)

{
  DAT_ram_010d54fe = DAT_ram_010d54fe | 3;
  return;
}


/* ---- disassembly ----
ram:0002c972  mov 0x10d54f2,r16
ram:0002c978  addi 0xc,r16,r17
ram:0002c97c  mov r17,r15
ram:0002c97e  set1 0x0,0x0[r15]
ram:0002c982  mov 0x10d54f2,r13
ram:0002c988  addi 0xc,r13,r14
ram:0002c98c  mov r14,r12
ram:0002c98e  set1 0x1,0x0[r12]
ram:0002c992  jmp [lp]
*/
