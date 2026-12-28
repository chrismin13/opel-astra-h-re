// FUN_ram_0004d044 @ ram:0004d044  (168 bytes)

void FUN_ram_0004d044(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0004cf2e(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0004d044  addi -0x1c,sp,sp
ram:0004d048  st.w lp,0x18[sp]
ram:0004d04c  st.w r24,0x14[sp]
ram:0004d050  st.w r25,0x10[sp]
ram:0004d054  st.w r26,0xc[sp]
ram:0004d058  st.w r27,0x8[sp]
ram:0004d05c  st.w r28,0x4[sp]
ram:0004d060  st.w r29,0x0[sp]
ram:0004d064  mov r6,r29
ram:0004d066  ld.hu 0x64[r29],r17
ram:0004d06a  mov r8,r24
ram:0004d06c  mov r7,r25
ram:0004d06e  cmp 0xd,r17
ram:0004d070  bnc 0x0004d0ca
ram:0004d072  mov 0x0,r26
ram:0004d074  mov 0x0,r28
ram:0004d076  br 0x0004d0aa
ram:0004d078  LAB_ram_0004d078: mov r28,r27
ram:0004d07a  shl 0x2,r27
ram:0004d07c  mov r27,r15
ram:0004d07e  add r29,r15
ram:0004d080  ld.w 0x30[r15],r13
ram:0004d084  cmp r13,r24
ram:0004d086  bne 0x0004d0a6
ram:0004d088  mov 0x1,r26
ram:0004d08a  movea 0x30,r29,r7
ram:0004d08e  add r27,r7
ram:0004d090  addi 0x4,r7,r6
ram:0004d094  sub r28,r16
ram:0004d096  addi -0x1,r16,r8
ram:0004d09a  shl 0x2,r8
ram:0004d09c  jarl 0x0004cf2e,lp
ram:0004d0a0  add r29,r27
ram:0004d0a2  st.w r25,0x30[r27]
ram:0004d0a6  LAB_ram_0004d0a6: add 0x1,r28
ram:0004d0a8  sxh r28
ram:0004d0aa  LAB_ram_0004d0aa: ld.hu 0x64[r29],r17
ram:0004d0ae  mov r17,r16
ram:0004d0b0  cmp r16,r28
ram:0004d0b2  blt 0x0004d078
ram:0004d0b4  cmp r0,r26
ram:0004d0b6  bne 0x0004d0c0
ram:0004d0b8  shl 0x2,r17
ram:0004d0ba  add r29,r17
ram:0004d0bc  st.w r25,0x30[r17]
ram:0004d0c0  LAB_ram_0004d0c0: ld.hu 0x64[r29],r13
ram:0004d0c4  add 0x1,r13
ram:0004d0c6  st.h r13,0x64[r29]
ram:0004d0ca  LAB_ram_0004d0ca: ld.w 0x14[sp],r24
ram:0004d0ce  ld.w 0x10[sp],r25
ram:0004d0d2  ld.w 0xc[sp],r26
ram:0004d0d6  ld.w 0x8[sp],r27
ram:0004d0da  ld.w 0x4[sp],r28
ram:0004d0de  ld.w 0x0[sp],r29
ram:0004d0e2  ld.w 0x18[sp],lp
ram:0004d0e6  addi 0x1c,sp,sp
ram:0004d0ea  jmp [lp]
*/
