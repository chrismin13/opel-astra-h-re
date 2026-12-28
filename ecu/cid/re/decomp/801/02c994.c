// ls425_hold @ ram:0002c994  (54 bytes)

/* Clears bits 0-1 of 1045A1B and the counter 1003590; unknown: use of these bits (receive block of
   LS 425) */

void ls425_hold(void)

{
  DAT_ram_010d5557 = DAT_ram_010d5557 & 0xfc;
  DAT_ram_01083d6c = 0;
  return;
}


/* ---- disassembly ----
ram:0002c994  mov 0x10d554b,r16
ram:0002c99a  addi 0xc,r16,r17
ram:0002c99e  ld.bu 0x0[r17],r15
ram:0002c9a2  andi 0xfe,r15,r15
ram:0002c9a6  st.b r15,0x0[r17]
ram:0002c9aa  mov 0x10d554b,r13
ram:0002c9b0  addi 0xc,r13,r14
ram:0002c9b4  ld.bu 0x0[r14],r12
ram:0002c9b8  andi 0xfd,r12,r12
ram:0002c9bc  st.b r12,0x0[r14]
ram:0002c9c0  movhi 0x108,r0,r1
ram:0002c9c4  st.h r0,0x3d6c[r1]
ram:0002c9c8  jmp [lp]
*/
