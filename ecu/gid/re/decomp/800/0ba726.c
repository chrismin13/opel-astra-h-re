// FUN_ram_000ba726 @ ram:000ba726  (104 bytes)

void FUN_ram_000ba726(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  
  FUN_ram_000ba714();
  pcVar3 = (char *)&DAT_ram_010419e4;
  iVar5 = 0xc;
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar3;
    cVar2 = *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
    if (cVar1 != cVar2) break;
    bVar6 = iVar5 != 1;
    iVar5 = iVar5 + -1;
  } while (bVar6);
  if (cVar1 != cVar2) {
    DAT_ram_010419e4 = *(undefined4 *)param_1;
    DAT_ram_010419e8 = *(undefined4 *)(param_1 + 4);
    DAT_ram_010419ec = *(undefined4 *)(param_1 + 8);
  }
  return;
}


/* ---- disassembly ----
ram:000ba726  add -0x8,sp
ram:000ba728  st.w lp,0x4[sp]
ram:000ba72c  st.w r29,0x0[sp]
ram:000ba730  mov r6,r29
ram:000ba732  jarl 0x000ba714,lp
ram:000ba736  movhi 0x104,r0,r11
ram:000ba73a  movea 0x19e4,r11,r11
ram:000ba73e  mov r29,r12
ram:000ba740  mov 0xc,r13
ram:000ba742  LAB_ram_000ba742: ld.b 0x0[r11],r10
ram:000ba746  ld.b 0x0[r12],r16
ram:000ba74a  add 0x1,r11
ram:000ba74c  add 0x1,r12
ram:000ba74e  andi 0xff,r10,r10
ram:000ba752  andi 0xff,r16,r16
ram:000ba756  sub r16,r10
ram:000ba758  bne 0x000ba75e
ram:000ba75a  add -0x1,r13
ram:000ba75c  bne 0x000ba742
ram:000ba75e  LAB_ram_000ba75e: cmp r0,r10
ram:000ba760  be 0x000ba782
ram:000ba762  ld.w 0x0[r29],r13
ram:000ba766  movhi 0x104,r0,r14
ram:000ba76a  st.w r13,0x19e4[r14]
ram:000ba76e  ld.w 0x4[r29],r12
ram:000ba772  movea 0x19e4,r14,r14
ram:000ba776  st.w r12,0x4[r14]
ram:000ba77a  ld.w 0x8[r29],r11
ram:000ba77e  st.w r11,0x8[r14]
ram:000ba782  LAB_ram_000ba782: ld.w 0x0[sp],r29
ram:000ba786  ld.w 0x4[sp],lp
ram:000ba78a  add 0x8,sp
ram:000ba78c  jmp [lp]
*/
