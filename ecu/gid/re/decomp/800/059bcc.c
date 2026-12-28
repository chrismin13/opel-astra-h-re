// FUN_ram_00059bcc @ ram:00059bcc  (168 bytes)

void FUN_ram_00059bcc(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00059ab6(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00059bcc  addi -0x1c,sp,sp
ram:00059bd0  st.w lp,0x18[sp]
ram:00059bd4  st.w r24,0x14[sp]
ram:00059bd8  st.w r25,0x10[sp]
ram:00059bdc  st.w r26,0xc[sp]
ram:00059be0  st.w r27,0x8[sp]
ram:00059be4  st.w r28,0x4[sp]
ram:00059be8  st.w r29,0x0[sp]
ram:00059bec  mov r6,r29
ram:00059bee  ld.hu 0x64[r29],r17
ram:00059bf2  mov r8,r24
ram:00059bf4  mov r7,r25
ram:00059bf6  cmp 0xd,r17
ram:00059bf8  bnc 0x00059c52
ram:00059bfa  mov 0x0,r26
ram:00059bfc  mov 0x0,r28
ram:00059bfe  br 0x00059c32
ram:00059c00  LAB_ram_00059c00: mov r28,r27
ram:00059c02  shl 0x2,r27
ram:00059c04  mov r27,r15
ram:00059c06  add r29,r15
ram:00059c08  ld.w 0x30[r15],r13
ram:00059c0c  cmp r13,r24
ram:00059c0e  bne 0x00059c2e
ram:00059c10  mov 0x1,r26
ram:00059c12  movea 0x30,r29,r7
ram:00059c16  add r27,r7
ram:00059c18  addi 0x4,r7,r6
ram:00059c1c  sub r28,r16
ram:00059c1e  addi -0x1,r16,r8
ram:00059c22  shl 0x2,r8
ram:00059c24  jarl 0x00059ab6,lp
ram:00059c28  add r29,r27
ram:00059c2a  st.w r25,0x30[r27]
ram:00059c2e  LAB_ram_00059c2e: add 0x1,r28
ram:00059c30  sxh r28
ram:00059c32  LAB_ram_00059c32: ld.hu 0x64[r29],r17
ram:00059c36  mov r17,r16
ram:00059c38  cmp r16,r28
ram:00059c3a  blt 0x00059c00
ram:00059c3c  cmp r0,r26
ram:00059c3e  bne 0x00059c48
ram:00059c40  shl 0x2,r17
ram:00059c42  add r29,r17
ram:00059c44  st.w r25,0x30[r17]
ram:00059c48  LAB_ram_00059c48: ld.hu 0x64[r29],r13
ram:00059c4c  add 0x1,r13
ram:00059c4e  st.h r13,0x64[r29]
ram:00059c52  LAB_ram_00059c52: ld.w 0x14[sp],r24
ram:00059c56  ld.w 0x10[sp],r25
ram:00059c5a  ld.w 0xc[sp],r26
ram:00059c5e  ld.w 0x8[sp],r27
ram:00059c62  ld.w 0x4[sp],r28
ram:00059c66  ld.w 0x0[sp],r29
ram:00059c6a  ld.w 0x18[sp],lp
ram:00059c6e  addi 0x1c,sp,sp
ram:00059c72  jmp [lp]
*/
