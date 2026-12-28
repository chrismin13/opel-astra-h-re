// FUN_ram_00053bec @ ram:00053bec  (168 bytes)

void FUN_ram_00053bec(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00053ad6(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00053bec  addi -0x1c,sp,sp
ram:00053bf0  st.w lp,0x18[sp]
ram:00053bf4  st.w r24,0x14[sp]
ram:00053bf8  st.w r25,0x10[sp]
ram:00053bfc  st.w r26,0xc[sp]
ram:00053c00  st.w r27,0x8[sp]
ram:00053c04  st.w r28,0x4[sp]
ram:00053c08  st.w r29,0x0[sp]
ram:00053c0c  mov r6,r29
ram:00053c0e  ld.hu 0x64[r29],r17
ram:00053c12  mov r8,r24
ram:00053c14  mov r7,r25
ram:00053c16  cmp 0xd,r17
ram:00053c18  bnc 0x00053c72
ram:00053c1a  mov 0x0,r26
ram:00053c1c  mov 0x0,r28
ram:00053c1e  br 0x00053c52
ram:00053c20  LAB_ram_00053c20: mov r28,r27
ram:00053c22  shl 0x2,r27
ram:00053c24  mov r27,r15
ram:00053c26  add r29,r15
ram:00053c28  ld.w 0x30[r15],r13
ram:00053c2c  cmp r13,r24
ram:00053c2e  bne 0x00053c4e
ram:00053c30  mov 0x1,r26
ram:00053c32  movea 0x30,r29,r7
ram:00053c36  add r27,r7
ram:00053c38  addi 0x4,r7,r6
ram:00053c3c  sub r28,r16
ram:00053c3e  addi -0x1,r16,r8
ram:00053c42  shl 0x2,r8
ram:00053c44  jarl 0x00053ad6,lp
ram:00053c48  add r29,r27
ram:00053c4a  st.w r25,0x30[r27]
ram:00053c4e  LAB_ram_00053c4e: add 0x1,r28
ram:00053c50  sxh r28
ram:00053c52  LAB_ram_00053c52: ld.hu 0x64[r29],r17
ram:00053c56  mov r17,r16
ram:00053c58  cmp r16,r28
ram:00053c5a  blt 0x00053c20
ram:00053c5c  cmp r0,r26
ram:00053c5e  bne 0x00053c68
ram:00053c60  shl 0x2,r17
ram:00053c62  add r29,r17
ram:00053c64  st.w r25,0x30[r17]
ram:00053c68  LAB_ram_00053c68: ld.hu 0x64[r29],r13
ram:00053c6c  add 0x1,r13
ram:00053c6e  st.h r13,0x64[r29]
ram:00053c72  LAB_ram_00053c72: ld.w 0x14[sp],r24
ram:00053c76  ld.w 0x10[sp],r25
ram:00053c7a  ld.w 0xc[sp],r26
ram:00053c7e  ld.w 0x8[sp],r27
ram:00053c82  ld.w 0x4[sp],r28
ram:00053c86  ld.w 0x0[sp],r29
ram:00053c8a  ld.w 0x18[sp],lp
ram:00053c8e  addi 0x1c,sp,sp
ram:00053c92  jmp [lp]
*/
