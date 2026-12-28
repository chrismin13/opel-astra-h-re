// FUN_ram_00059c06 @ ram:00059c06  (168 bytes)

void FUN_ram_00059c06(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00059af0(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00059c06  addi -0x1c,sp,sp
ram:00059c0a  st.w lp,0x18[sp]
ram:00059c0e  st.w r24,0x14[sp]
ram:00059c12  st.w r25,0x10[sp]
ram:00059c16  st.w r26,0xc[sp]
ram:00059c1a  st.w r27,0x8[sp]
ram:00059c1e  st.w r28,0x4[sp]
ram:00059c22  st.w r29,0x0[sp]
ram:00059c26  mov r6,r29
ram:00059c28  ld.hu 0x64[r29],r17
ram:00059c2c  mov r8,r24
ram:00059c2e  mov r7,r25
ram:00059c30  cmp 0xd,r17
ram:00059c32  bnc 0x00059c8c
ram:00059c34  mov 0x0,r26
ram:00059c36  mov 0x0,r28
ram:00059c38  br 0x00059c6c
ram:00059c3a  LAB_ram_00059c3a: mov r28,r27
ram:00059c3c  shl 0x2,r27
ram:00059c3e  mov r27,r15
ram:00059c40  add r29,r15
ram:00059c42  ld.w 0x30[r15],r13
ram:00059c46  cmp r13,r24
ram:00059c48  bne 0x00059c68
ram:00059c4a  mov 0x1,r26
ram:00059c4c  movea 0x30,r29,r7
ram:00059c50  add r27,r7
ram:00059c52  addi 0x4,r7,r6
ram:00059c56  sub r28,r16
ram:00059c58  addi -0x1,r16,r8
ram:00059c5c  shl 0x2,r8
ram:00059c5e  jarl 0x00059af0,lp
ram:00059c62  add r29,r27
ram:00059c64  st.w r25,0x30[r27]
ram:00059c68  LAB_ram_00059c68: add 0x1,r28
ram:00059c6a  sxh r28
ram:00059c6c  LAB_ram_00059c6c: ld.hu 0x64[r29],r17
ram:00059c70  mov r17,r16
ram:00059c72  cmp r16,r28
ram:00059c74  blt 0x00059c3a
ram:00059c76  cmp r0,r26
ram:00059c78  bne 0x00059c82
ram:00059c7a  shl 0x2,r17
ram:00059c7c  add r29,r17
ram:00059c7e  st.w r25,0x30[r17]
ram:00059c82  LAB_ram_00059c82: ld.hu 0x64[r29],r13
ram:00059c86  add 0x1,r13
ram:00059c88  st.h r13,0x64[r29]
ram:00059c8c  LAB_ram_00059c8c: ld.w 0x14[sp],r24
ram:00059c90  ld.w 0x10[sp],r25
ram:00059c94  ld.w 0xc[sp],r26
ram:00059c98  ld.w 0x8[sp],r27
ram:00059c9c  ld.w 0x4[sp],r28
ram:00059ca0  ld.w 0x0[sp],r29
ram:00059ca4  ld.w 0x18[sp],lp
ram:00059ca8  addi 0x1c,sp,sp
ram:00059cac  jmp [lp]
*/
