// ls425_set_mask @ ram:0002c960  (34 bytes)

/* Sets bits 0-1 of 10459C2; unknown: use of these bits (receive block of LS 425) */

void ls425_set_mask(void)

{
  DAT_ram_010d4bd6 = DAT_ram_010d4bd6 | 3;
  return;
}


/* ---- disassembly ----
ram:0002c960  mov 0x10d4bca,r16
ram:0002c966  addi 0xc,r16,r17
ram:0002c96a  mov r17,r15
ram:0002c96c  set1 0x0,0x0[r15]
ram:0002c970  mov 0x10d4bca,r13
ram:0002c976  addi 0xc,r13,r14
ram:0002c97a  mov r14,r12
ram:0002c97c  set1 0x1,0x0[r12]
ram:0002c980  jmp [lp]
*/
