// GUI_PID_StoreState @ ram:000b6038  (104 bytes)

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
  pcVar3 = (char *)&DAT_ram_010c2904;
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
    DAT_ram_010c2904 = *(undefined4 *)param_1;
    DAT_ram_010c2908 = *(undefined4 *)(param_1 + 4);
    DAT_ram_010c290c = *(undefined4 *)(param_1 + 8);
  }
  return;
}


/* ---- disassembly ----
ram:000b6038  add -0x8,sp
ram:000b603a  st.w lp,0x4[sp]
ram:000b603e  st.w r29,0x0[sp]
ram:000b6042  mov r6,r29
ram:000b6044  jarl 0x000b6026,lp
ram:000b6048  movhi 0x10c,r0,r11
ram:000b604c  movea 0x2904,r11,r11
ram:000b6050  mov r29,r12
ram:000b6052  mov 0xc,r13
ram:000b6054  LAB_ram_000b6054: ld.b 0x0[r11],r10
ram:000b6058  ld.b 0x0[r12],r16
ram:000b605c  add 0x1,r11
ram:000b605e  add 0x1,r12
ram:000b6060  andi 0xff,r10,r10
ram:000b6064  andi 0xff,r16,r16
ram:000b6068  sub r16,r10
ram:000b606a  bne 0x000b6070
ram:000b606c  add -0x1,r13
ram:000b606e  bne 0x000b6054
ram:000b6070  LAB_ram_000b6070: cmp r0,r10
ram:000b6072  be 0x000b6094
ram:000b6074  ld.w 0x0[r29],r13
ram:000b6078  movhi 0x10c,r0,r14
ram:000b607c  st.w r13,0x2904[r14]
ram:000b6080  ld.w 0x4[r29],r12
ram:000b6084  movea 0x2904,r14,r14
ram:000b6088  st.w r12,0x4[r14]
ram:000b608c  ld.w 0x8[r29],r11
ram:000b6090  st.w r11,0x8[r14]
ram:000b6094  LAB_ram_000b6094: ld.w 0x0[sp],r29
ram:000b6098  ld.w 0x4[sp],lp
ram:000b609c  add 0x8,sp
ram:000b609e  jmp [lp]
*/
