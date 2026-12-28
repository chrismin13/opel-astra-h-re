// FUN_ram_0004d022 @ ram:0004d022  (168 bytes)

void FUN_ram_0004d022(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0004cf0c(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0004d022  addi -0x1c,sp,sp
ram:0004d026  st.w lp,0x18[sp]
ram:0004d02a  st.w r24,0x14[sp]
ram:0004d02e  st.w r25,0x10[sp]
ram:0004d032  st.w r26,0xc[sp]
ram:0004d036  st.w r27,0x8[sp]
ram:0004d03a  st.w r28,0x4[sp]
ram:0004d03e  st.w r29,0x0[sp]
ram:0004d042  mov r6,r29
ram:0004d044  ld.hu 0x64[r29],r17
ram:0004d048  mov r8,r24
ram:0004d04a  mov r7,r25
ram:0004d04c  cmp 0xd,r17
ram:0004d04e  bnc 0x0004d0a8
ram:0004d050  mov 0x0,r26
ram:0004d052  mov 0x0,r28
ram:0004d054  br 0x0004d088
ram:0004d056  LAB_ram_0004d056: mov r28,r27
ram:0004d058  shl 0x2,r27
ram:0004d05a  mov r27,r15
ram:0004d05c  add r29,r15
ram:0004d05e  ld.w 0x30[r15],r13
ram:0004d062  cmp r13,r24
ram:0004d064  bne 0x0004d084
ram:0004d066  mov 0x1,r26
ram:0004d068  movea 0x30,r29,r7
ram:0004d06c  add r27,r7
ram:0004d06e  addi 0x4,r7,r6
ram:0004d072  sub r28,r16
ram:0004d074  addi -0x1,r16,r8
ram:0004d078  shl 0x2,r8
ram:0004d07a  jarl 0x0004cf0c,lp
ram:0004d07e  add r29,r27
ram:0004d080  st.w r25,0x30[r27]
ram:0004d084  LAB_ram_0004d084: add 0x1,r28
ram:0004d086  sxh r28
ram:0004d088  LAB_ram_0004d088: ld.hu 0x64[r29],r17
ram:0004d08c  mov r17,r16
ram:0004d08e  cmp r16,r28
ram:0004d090  blt 0x0004d056
ram:0004d092  cmp r0,r26
ram:0004d094  bne 0x0004d09e
ram:0004d096  shl 0x2,r17
ram:0004d098  add r29,r17
ram:0004d09a  st.w r25,0x30[r17]
ram:0004d09e  LAB_ram_0004d09e: ld.hu 0x64[r29],r13
ram:0004d0a2  add 0x1,r13
ram:0004d0a4  st.h r13,0x64[r29]
ram:0004d0a8  LAB_ram_0004d0a8: ld.w 0x14[sp],r24
ram:0004d0ac  ld.w 0x10[sp],r25
ram:0004d0b0  ld.w 0xc[sp],r26
ram:0004d0b4  ld.w 0x8[sp],r27
ram:0004d0b8  ld.w 0x4[sp],r28
ram:0004d0bc  ld.w 0x0[sp],r29
ram:0004d0c0  ld.w 0x18[sp],lp
ram:0004d0c4  addi 0x1c,sp,sp
ram:0004d0c8  jmp [lp]
*/
