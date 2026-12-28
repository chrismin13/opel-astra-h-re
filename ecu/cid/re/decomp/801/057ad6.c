// CPageCtrlPanel_HideExtra @ ram:00057ad6  (106 bytes)

/* hides controls with attribute bit "only with narrow menu" */

void CPageCtrlPanel_HideExtra(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  for (uVar4 = 1; (int)uVar4 < (int)(*(byte *)(param_1 + 0x17d) - 1); uVar4 = uVar4 + 1) {
    iVar2 = CCtrlPanel_Item(param_1,uVar4 & 0xff);
    if ((*(byte *)(iVar2 + 0x70) & 1) != 0) {
      sVar1 = *(short *)(*(int *)(iVar2 + 0x2c) + 0x18);
      pcVar3 = *(code **)(*(int *)(iVar2 + 0x2c) + 0x1c);
      *(undefined1 *)(iVar2 + 0x74) = 1;
      (*pcVar3)(sVar1 + iVar2);
    }
  }
  CCtrlPanel_CursorForward(param_1,0);
  return;
}


/* ---- disassembly ----
ram:00057ad6  add -0xc,sp
ram:00057ad8  st.w lp,0x8[sp]
ram:00057adc  st.w r28,0x4[sp]
ram:00057ae0  st.w r29,0x0[sp]
ram:00057ae4  mov r6,r28
ram:00057ae6  mov 0x1,r29
ram:00057ae8  br 0x00057b1c
ram:00057aea  LAB_ram_00057aea: mov r29,r7
ram:00057aec  zxb r7
ram:00057aee  jarl 0x0004c11a,lp
ram:00057af2  mov r10,r12
ram:00057af4  ld.b 0x70[r12],r15
ram:00057af8  shr 0x1,r15
ram:00057afa  bnc 0x00057b1a
ram:00057afc  ld.w 0x2c[r12],r10
ram:00057b00  mov 0x1,r11
ram:00057b02  ld.h 0x18[r10],r17
ram:00057b06  ld.w 0x1c[r10],r16
ram:00057b0a  st.b r11,0x74[r12]
ram:00057b0e  mov 0x57b1a,lp
ram:00057b14  mov r17,r6
ram:00057b16  add r12,r6
ram:00057b18  jmp [r16]
ram:00057b1a  LAB_ram_00057b1a: add 0x1,r29
ram:00057b1c  LAB_ram_00057b1c: ld.bu 0x17d[r28],r15
ram:00057b20  mov r28,r6
ram:00057b22  addi -0x1,r15,r14
ram:00057b26  cmp r14,r29
ram:00057b28  blt 0x00057aea
ram:00057b2a  mov 0x0,r7
ram:00057b2c  jarl 0x0004c034,lp
ram:00057b30  ld.w 0x4[sp],r28
ram:00057b34  ld.w 0x0[sp],r29
ram:00057b38  ld.w 0x8[sp],lp
ram:00057b3c  add 0xc,sp
ram:00057b3e  jmp [lp]
*/
