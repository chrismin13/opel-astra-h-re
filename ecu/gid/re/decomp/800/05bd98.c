// FUN_ram_0005bd98 @ ram:0005bd98  (168 bytes)

void FUN_ram_0005bd98(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 100) < 0xd) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 100), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        FUN_ram_0005bc82(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005bd98  addi -0x1c,sp,sp
ram:0005bd9c  st.w lp,0x18[sp]
ram:0005bda0  st.w r24,0x14[sp]
ram:0005bda4  st.w r25,0x10[sp]
ram:0005bda8  st.w r26,0xc[sp]
ram:0005bdac  st.w r27,0x8[sp]
ram:0005bdb0  st.w r28,0x4[sp]
ram:0005bdb4  st.w r29,0x0[sp]
ram:0005bdb8  mov r6,r29
ram:0005bdba  ld.hu 0x64[r29],r17
ram:0005bdbe  mov r8,r24
ram:0005bdc0  mov r7,r25
ram:0005bdc2  cmp 0xd,r17
ram:0005bdc4  bnc 0x0005be1e
ram:0005bdc6  mov 0x0,r26
ram:0005bdc8  mov 0x0,r28
ram:0005bdca  br 0x0005bdfe
ram:0005bdcc  LAB_ram_0005bdcc: mov r28,r27
ram:0005bdce  shl 0x2,r27
ram:0005bdd0  mov r27,r15
ram:0005bdd2  add r29,r15
ram:0005bdd4  ld.w 0x30[r15],r13
ram:0005bdd8  cmp r13,r24
ram:0005bdda  bne 0x0005bdfa
ram:0005bddc  mov 0x1,r26
ram:0005bdde  movea 0x30,r29,r7
ram:0005bde2  add r27,r7
ram:0005bde4  addi 0x4,r7,r6
ram:0005bde8  sub r28,r16
ram:0005bdea  addi -0x1,r16,r8
ram:0005bdee  shl 0x2,r8
ram:0005bdf0  jarl 0x0005bc82,lp
ram:0005bdf4  add r29,r27
ram:0005bdf6  st.w r25,0x30[r27]
ram:0005bdfa  LAB_ram_0005bdfa: add 0x1,r28
ram:0005bdfc  sxh r28
ram:0005bdfe  LAB_ram_0005bdfe: ld.hu 0x64[r29],r17
ram:0005be02  mov r17,r16
ram:0005be04  cmp r16,r28
ram:0005be06  blt 0x0005bdcc
ram:0005be08  cmp r0,r26
ram:0005be0a  bne 0x0005be14
ram:0005be0c  shl 0x2,r17
ram:0005be0e  add r29,r17
ram:0005be10  st.w r25,0x30[r17]
ram:0005be14  LAB_ram_0005be14: ld.hu 0x64[r29],r13
ram:0005be18  add 0x1,r13
ram:0005be1a  st.h r13,0x64[r29]
ram:0005be1e  LAB_ram_0005be1e: ld.w 0x14[sp],r24
ram:0005be22  ld.w 0x10[sp],r25
ram:0005be26  ld.w 0xc[sp],r26
ram:0005be2a  ld.w 0x8[sp],r27
ram:0005be2e  ld.w 0x4[sp],r28
ram:0005be32  ld.w 0x0[sp],r29
ram:0005be36  ld.w 0x18[sp],lp
ram:0005be3a  addi 0x1c,sp,sp
ram:0005be3e  jmp [lp]
*/
