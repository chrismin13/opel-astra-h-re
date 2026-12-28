// FUN_ram_000bb5e6 @ ram:000bb5e6  (104 bytes)

void FUN_ram_000bb5e6(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  
  FUN_ram_000bb5d4();
  pcVar3 = (char *)&DAT_ram_0104230c;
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
    DAT_ram_0104230c = *(undefined4 *)param_1;
    DAT_ram_01042310 = *(undefined4 *)(param_1 + 4);
    DAT_ram_01042314 = *(undefined4 *)(param_1 + 8);
  }
  return;
}


/* ---- disassembly ----
ram:000bb5e6  add -0x8,sp
ram:000bb5e8  st.w lp,0x4[sp]
ram:000bb5ec  st.w r29,0x0[sp]
ram:000bb5f0  mov r6,r29
ram:000bb5f2  jarl 0x000bb5d4,lp
ram:000bb5f6  movhi 0x104,r0,r11
ram:000bb5fa  movea 0x230c,r11,r11
ram:000bb5fe  mov r29,r12
ram:000bb600  mov 0xc,r13
ram:000bb602  LAB_ram_000bb602: ld.b 0x0[r11],r10
ram:000bb606  ld.b 0x0[r12],r16
ram:000bb60a  add 0x1,r11
ram:000bb60c  add 0x1,r12
ram:000bb60e  andi 0xff,r10,r10
ram:000bb612  andi 0xff,r16,r16
ram:000bb616  sub r16,r10
ram:000bb618  bne 0x000bb61e
ram:000bb61a  add -0x1,r13
ram:000bb61c  bne 0x000bb602
ram:000bb61e  LAB_ram_000bb61e: cmp r0,r10
ram:000bb620  be 0x000bb642
ram:000bb622  ld.w 0x0[r29],r13
ram:000bb626  movhi 0x104,r0,r14
ram:000bb62a  st.w r13,0x230c[r14]
ram:000bb62e  ld.w 0x4[r29],r12
ram:000bb632  movea 0x230c,r14,r14
ram:000bb636  st.w r12,0x4[r14]
ram:000bb63a  ld.w 0x8[r29],r11
ram:000bb63e  st.w r11,0x8[r14]
ram:000bb642  LAB_ram_000bb642: ld.w 0x0[sp],r29
ram:000bb646  ld.w 0x4[sp],lp
ram:000bb64a  add 0x8,sp
ram:000bb64c  jmp [lp]
*/
