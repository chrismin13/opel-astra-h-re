// ls425_release @ ram:0002c9ca  (34 bytes)

/* Sets bits 0-1 of 1045A1B; unknown: use of these bits (receive block of LS 425) */

void ls425_release(void)

{
  DAT_ram_010d5557 = DAT_ram_010d5557 | 3;
  return;
}


/* ---- disassembly ----
ram:0002c9ca  mov 0x10d554b,r16
ram:0002c9d0  addi 0xc,r16,r17
ram:0002c9d4  mov r17,r15
ram:0002c9d6  set1 0x0,0x0[r15]
ram:0002c9da  mov 0x10d554b,r13
ram:0002c9e0  addi 0xc,r13,r14
ram:0002c9e4  mov r14,r12
ram:0002c9e6  set1 0x1,0x0[r12]
ram:0002c9ea  jmp [lp]
*/
