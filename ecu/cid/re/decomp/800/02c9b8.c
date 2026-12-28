// ls425_release @ ram:0002c9b8  (34 bytes)

/* Sets bits 0-1 of 1045A1B; unknown: use of these bits (receive block of LS 425) */

void ls425_release(void)

{
  DAT_ram_010d4c2f = DAT_ram_010d4c2f | 3;
  return;
}


/* ---- disassembly ----
ram:0002c9b8  mov 0x10d4c23,r16
ram:0002c9be  addi 0xc,r16,r17
ram:0002c9c2  mov r17,r15
ram:0002c9c4  set1 0x0,0x0[r15]
ram:0002c9c8  mov 0x10d4c23,r13
ram:0002c9ce  addi 0xc,r13,r14
ram:0002c9d2  mov r14,r12
ram:0002c9d4  set1 0x1,0x0[r12]
ram:0002c9d8  jmp [lp]
*/
