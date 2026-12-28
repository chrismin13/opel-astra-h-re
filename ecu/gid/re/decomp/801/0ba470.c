// FUN_ram_000ba470 @ ram:000ba470  (90 bytes)

undefined1 FUN_ram_000ba470(void)

{
  int iVar1;
  
  if (DAT_ram_01046c8d != '\0') {
    if (DAT_ram_010422f8 < 2) {
      DAT_ram_010422f4 = DAT_ram_010422f4 + 1;
      iVar1 = FUN_ram_000ba298();
      if (iVar1 != 0) {
        FUN_ram_000b9f6e();
        return 1;
      }
    }
    DAT_ram_010422f8 = DAT_ram_010422f8 + -1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000ba470  add -0x8,sp
ram:000ba472  st.w lp,0x4[sp]
ram:000ba476  st.w r29,0x0[sp]
ram:000ba47a  movhi 0x104,r0,r10
ram:000ba47e  ld.b 0x6c8d[r10],r10
ram:000ba482  andi 0xff,r10,r10
ram:000ba486  be 0x000ba4be
ram:000ba488  movhi 0x104,r0,r29
ram:000ba48c  movea 0x22e4,r29,r29
ram:000ba490  ld.w 0x14[r29],r16
ram:000ba494  cmp 0x1,r16
ram:000ba496  bgt 0x000ba4aa
ram:000ba498  ld.w 0x10[r29],r15
ram:000ba49c  add 0x1,r15
ram:000ba49e  st.w r15,0x10[r29]
ram:000ba4a2  jarl 0x000ba298,lp
ram:000ba4a6  cmp r0,r10
ram:000ba4a8  bne 0x000ba4b8
ram:000ba4aa  LAB_ram_000ba4aa: ld.w 0x14[r29],r14
ram:000ba4ae  mov 0x0,r10
ram:000ba4b0  add -0x1,r14
ram:000ba4b2  st.w r14,0x14[r29]
ram:000ba4b6  br 0x000ba4be
ram:000ba4b8  LAB_ram_000ba4b8: jarl 0x000b9f6e,lp
ram:000ba4bc  mov 0x1,r10
ram:000ba4be  LAB_ram_000ba4be: ld.w 0x0[sp],r29
ram:000ba4c2  ld.w 0x4[sp],lp
ram:000ba4c6  add 0x8,sp
ram:000ba4c8  jmp [lp]
*/
