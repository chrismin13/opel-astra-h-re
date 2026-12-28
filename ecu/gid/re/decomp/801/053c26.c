// FUN_ram_00053c26 @ ram:00053c26  (168 bytes)

void FUN_ram_00053c26(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00053b10(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00053c26  addi -0x1c,sp,sp
ram:00053c2a  st.w lp,0x18[sp]
ram:00053c2e  st.w r24,0x14[sp]
ram:00053c32  st.w r25,0x10[sp]
ram:00053c36  st.w r26,0xc[sp]
ram:00053c3a  st.w r27,0x8[sp]
ram:00053c3e  st.w r28,0x4[sp]
ram:00053c42  st.w r29,0x0[sp]
ram:00053c46  mov r6,r29
ram:00053c48  ld.hu 0x64[r29],r17
ram:00053c4c  mov r8,r24
ram:00053c4e  mov r7,r25
ram:00053c50  cmp 0xd,r17
ram:00053c52  bnc 0x00053cac
ram:00053c54  mov 0x0,r26
ram:00053c56  mov 0x0,r28
ram:00053c58  br 0x00053c8c
ram:00053c5a  LAB_ram_00053c5a: mov r28,r27
ram:00053c5c  shl 0x2,r27
ram:00053c5e  mov r27,r15
ram:00053c60  add r29,r15
ram:00053c62  ld.w 0x30[r15],r13
ram:00053c66  cmp r13,r24
ram:00053c68  bne 0x00053c88
ram:00053c6a  mov 0x1,r26
ram:00053c6c  movea 0x30,r29,r7
ram:00053c70  add r27,r7
ram:00053c72  addi 0x4,r7,r6
ram:00053c76  sub r28,r16
ram:00053c78  addi -0x1,r16,r8
ram:00053c7c  shl 0x2,r8
ram:00053c7e  jarl 0x00053b10,lp
ram:00053c82  add r29,r27
ram:00053c84  st.w r25,0x30[r27]
ram:00053c88  LAB_ram_00053c88: add 0x1,r28
ram:00053c8a  sxh r28
ram:00053c8c  LAB_ram_00053c8c: ld.hu 0x64[r29],r17
ram:00053c90  mov r17,r16
ram:00053c92  cmp r16,r28
ram:00053c94  blt 0x00053c5a
ram:00053c96  cmp r0,r26
ram:00053c98  bne 0x00053ca2
ram:00053c9a  shl 0x2,r17
ram:00053c9c  add r29,r17
ram:00053c9e  st.w r25,0x30[r17]
ram:00053ca2  LAB_ram_00053ca2: ld.hu 0x64[r29],r13
ram:00053ca6  add 0x1,r13
ram:00053ca8  st.h r13,0x64[r29]
ram:00053cac  LAB_ram_00053cac: ld.w 0x14[sp],r24
ram:00053cb0  ld.w 0x10[sp],r25
ram:00053cb4  ld.w 0xc[sp],r26
ram:00053cb8  ld.w 0x8[sp],r27
ram:00053cbc  ld.w 0x4[sp],r28
ram:00053cc0  ld.w 0x0[sp],r29
ram:00053cc4  ld.w 0x18[sp],lp
ram:00053cc8  addi 0x1c,sp,sp
ram:00053ccc  jmp [lp]
*/
