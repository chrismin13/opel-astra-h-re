// GUI_PID_StoreState @ ram:000b5188  (104 bytes)

/* Pointer state */

void GUI_PID_StoreState(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  
  GUI_PID_Init();
  pcVar3 = (char *)&DAT_ram_010c1fdc;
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
    DAT_ram_010c1fdc = *(undefined4 *)param_1;
    DAT_ram_010c1fe0 = *(undefined4 *)(param_1 + 4);
    DAT_ram_010c1fe4 = *(undefined4 *)(param_1 + 8);
  }
  return;
}


/* ---- disassembly ----
ram:000b5188  add -0x8,sp
ram:000b518a  st.w lp,0x4[sp]
ram:000b518e  st.w r29,0x0[sp]
ram:000b5192  mov r6,r29
ram:000b5194  jarl 0x000b5176,lp
ram:000b5198  movhi 0x10c,r0,r11
ram:000b519c  movea 0x1fdc,r11,r11
ram:000b51a0  mov r29,r12
ram:000b51a2  mov 0xc,r13
ram:000b51a4  LAB_ram_000b51a4: ld.b 0x0[r11],r10
ram:000b51a8  ld.b 0x0[r12],r16
ram:000b51ac  add 0x1,r11
ram:000b51ae  add 0x1,r12
ram:000b51b0  andi 0xff,r10,r10
ram:000b51b4  andi 0xff,r16,r16
ram:000b51b8  sub r16,r10
ram:000b51ba  bne 0x000b51c0
ram:000b51bc  add -0x1,r13
ram:000b51be  bne 0x000b51a4
ram:000b51c0  LAB_ram_000b51c0: cmp r0,r10
ram:000b51c2  be 0x000b51e4
ram:000b51c4  ld.w 0x0[r29],r13
ram:000b51c8  movhi 0x10c,r0,r14
ram:000b51cc  st.w r13,0x1fdc[r14]
ram:000b51d0  ld.w 0x4[r29],r12
ram:000b51d4  movea 0x1fdc,r14,r14
ram:000b51d8  st.w r12,0x4[r14]
ram:000b51dc  ld.w 0x8[r29],r11
ram:000b51e0  st.w r11,0x8[r14]
ram:000b51e4  LAB_ram_000b51e4: ld.w 0x0[sp],r29
ram:000b51e8  ld.w 0x4[sp],lp
ram:000b51ec  add 0x8,sp
ram:000b51ee  jmp [lp]
*/
