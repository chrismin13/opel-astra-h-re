// CPageCtrlPanel_HideExtra @ ram:000579b4  (106 bytes)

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
ram:000579b4  add -0xc,sp
ram:000579b6  st.w lp,0x8[sp]
ram:000579ba  st.w r28,0x4[sp]
ram:000579be  st.w r29,0x0[sp]
ram:000579c2  mov r6,r28
ram:000579c4  mov 0x1,r29
ram:000579c6  br 0x000579fa
ram:000579c8  LAB_ram_000579c8: mov r29,r7
ram:000579ca  zxb r7
ram:000579cc  jarl 0x0004c010,lp
ram:000579d0  mov r10,r12
ram:000579d2  ld.b 0x70[r12],r15
ram:000579d6  shr 0x1,r15
ram:000579d8  bnc 0x000579f8
ram:000579da  ld.w 0x2c[r12],r10
ram:000579de  mov 0x1,r11
ram:000579e0  ld.h 0x18[r10],r17
ram:000579e4  ld.w 0x1c[r10],r16
ram:000579e8  st.b r11,0x74[r12]
ram:000579ec  mov 0x579f8,lp
ram:000579f2  mov r17,r6
ram:000579f4  add r12,r6
ram:000579f6  jmp [r16]
ram:000579f8  LAB_ram_000579f8: add 0x1,r29
ram:000579fa  LAB_ram_000579fa: ld.bu 0x17d[r28],r15
ram:000579fe  mov r28,r6
ram:00057a00  addi -0x1,r15,r14
ram:00057a04  cmp r14,r29
ram:00057a06  blt 0x000579c8
ram:00057a08  mov 0x0,r7
ram:00057a0a  jarl 0x0004bf2a,lp
ram:00057a0e  ld.w 0x4[sp],r28
ram:00057a12  ld.w 0x0[sp],r29
ram:00057a16  ld.w 0x8[sp],lp
ram:00057a1a  add 0xc,sp
ram:00057a1c  jmp [lp]
*/
