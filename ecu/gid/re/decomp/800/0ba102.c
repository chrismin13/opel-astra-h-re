// FUN_ram_000ba102 @ ram:000ba102  (80 bytes)

undefined4 FUN_ram_000ba102(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((DAT_ram_01045770 == 0) ||
      (iVar1 = FUN_ram_000bbc9e((int)param_1,(int)DAT_ram_01045770), iVar1 != 0)) ||
     ((int)param_1 == (int)DAT_ram_01045770)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000ba102  add -0xc,sp
ram:000ba104  st.w lp,0x8[sp]
ram:000ba108  st.w r28,0x4[sp]
ram:000ba10c  st.w r29,0x0[sp]
ram:000ba110  movhi 0x104,r0,r29
ram:000ba114  ld.h 0x5770[r29],r17
ram:000ba118  movea 0x5770,r29,r29
ram:000ba11c  mov r6,r28
ram:000ba11e  shl 0x10,r28
ram:000ba120  sar 0x10,r28
ram:000ba122  cmp r0,r17
ram:000ba124  be 0x000ba13c
ram:000ba126  ld.h 0x0[r29],r7
ram:000ba12a  mov r28,r6
ram:000ba12c  jarl 0x000bbc9e,lp
ram:000ba130  cmp r0,r10
ram:000ba132  bne 0x000ba13c
ram:000ba134  ld.h 0x0[r29],r13
ram:000ba138  cmp r13,r28
ram:000ba13a  bne 0x000ba140
ram:000ba13c  LAB_ram_000ba13c: mov 0x1,r10
ram:000ba13e  br 0x000ba142
ram:000ba140  LAB_ram_000ba140: mov 0x0,r10
ram:000ba142  LAB_ram_000ba142: ld.w 0x4[sp],r28
ram:000ba146  ld.w 0x0[sp],r29
ram:000ba14a  ld.w 0x8[sp],lp
ram:000ba14e  add 0xc,sp
ram:000ba150  jmp [lp]
*/
