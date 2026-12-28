// ls425_hold @ ram:0002c982  (54 bytes)

/* Clears bits 0-1 of 1045A1B and the counter 1003590; unknown: use of these bits (receive block of
   LS 425) */

void ls425_hold(void)

{
  DAT_ram_010d4c2f = DAT_ram_010d4c2f & 0xfc;
  DAT_ram_01083d6c = 0;
  return;
}


/* ---- disassembly ----
ram:0002c982  mov 0x10d4c23,r16
ram:0002c988  addi 0xc,r16,r17
ram:0002c98c  ld.bu 0x0[r17],r15
ram:0002c990  andi 0xfe,r15,r15
ram:0002c994  st.b r15,0x0[r17]
ram:0002c998  mov 0x10d4c23,r13
ram:0002c99e  addi 0xc,r13,r14
ram:0002c9a2  ld.bu 0x0[r14],r12
ram:0002c9a6  andi 0xfd,r12,r12
ram:0002c9aa  st.b r12,0x0[r14]
ram:0002c9ae  movhi 0x108,r0,r1
ram:0002c9b2  st.h r0,0x3d6c[r1]
ram:0002c9b6  jmp [lp]
*/
