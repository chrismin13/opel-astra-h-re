// FUN_ram_0005a066 @ ram:0005a066  (106 bytes)

void FUN_ram_0005a066(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  for (uVar4 = 1; (int)uVar4 < (int)(*(byte *)(param_1 + 0x17d) - 1); uVar4 = uVar4 + 1) {
    iVar2 = FUN_ram_0004e562(param_1,uVar4 & 0xff);
    if ((*(byte *)(iVar2 + 0x70) & 1) != 0) {
      sVar1 = *(short *)(*(int *)(iVar2 + 0x2c) + 0x18);
      pcVar3 = *(code **)(*(int *)(iVar2 + 0x2c) + 0x1c);
      *(undefined1 *)(iVar2 + 0x74) = 1;
      (*pcVar3)(sVar1 + iVar2);
    }
  }
  FUN_ram_0004e47c(param_1,0);
  return;
}


/* ---- disassembly ----
ram:0005a066  add -0xc,sp
ram:0005a068  st.w lp,0x8[sp]
ram:0005a06c  st.w r28,0x4[sp]
ram:0005a070  st.w r29,0x0[sp]
ram:0005a074  mov r6,r28
ram:0005a076  mov 0x1,r29
ram:0005a078  br 0x0005a0ac
ram:0005a07a  LAB_ram_0005a07a: mov r29,r7
ram:0005a07c  zxb r7
ram:0005a07e  jarl 0x0004e562,lp
ram:0005a082  mov r10,r12
ram:0005a084  ld.b 0x70[r12],r15
ram:0005a088  shr 0x1,r15
ram:0005a08a  bnc 0x0005a0aa
ram:0005a08c  ld.w 0x2c[r12],r10
ram:0005a090  mov 0x1,r11
ram:0005a092  ld.h 0x18[r10],r17
ram:0005a096  ld.w 0x1c[r10],r16
ram:0005a09a  st.b r11,0x74[r12]
ram:0005a09e  mov 0x5a0aa,lp
ram:0005a0a4  mov r17,r6
ram:0005a0a6  add r12,r6
ram:0005a0a8  jmp [r16]
ram:0005a0aa  LAB_ram_0005a0aa: add 0x1,r29
ram:0005a0ac  LAB_ram_0005a0ac: ld.bu 0x17d[r28],r15
ram:0005a0b0  mov r28,r6
ram:0005a0b2  addi -0x1,r15,r14
ram:0005a0b6  cmp r14,r29
ram:0005a0b8  blt 0x0005a07a
ram:0005a0ba  mov 0x0,r7
ram:0005a0bc  jarl 0x0004e47c,lp
ram:0005a0c0  ld.w 0x4[sp],r28
ram:0005a0c4  ld.w 0x0[sp],r29
ram:0005a0c8  ld.w 0x8[sp],lp
ram:0005a0cc  add 0xc,sp
ram:0005a0ce  jmp [lp]
*/
