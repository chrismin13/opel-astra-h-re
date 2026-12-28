// CTextBaseWnd_InsertChildBefore @ ram:00060c1a  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CTextBaseWnd_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_q(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00060c1a  addi -0x1c,sp,sp
ram:00060c1e  st.w lp,0x18[sp]
ram:00060c22  st.w r24,0x14[sp]
ram:00060c26  st.w r25,0x10[sp]
ram:00060c2a  st.w r26,0xc[sp]
ram:00060c2e  st.w r27,0x8[sp]
ram:00060c32  st.w r28,0x4[sp]
ram:00060c36  st.w r29,0x0[sp]
ram:00060c3a  mov r6,r29
ram:00060c3c  ld.hu 0x64[r29],r17
ram:00060c40  mov r8,r24
ram:00060c42  mov r7,r25
ram:00060c44  cmp 0xd,r17
ram:00060c46  bnc 0x00060ca0
ram:00060c48  mov 0x0,r26
ram:00060c4a  mov 0x0,r28
ram:00060c4c  br 0x00060c80
ram:00060c4e  LAB_ram_00060c4e: mov r28,r27
ram:00060c50  shl 0x2,r27
ram:00060c52  mov r27,r15
ram:00060c54  add r29,r15
ram:00060c56  ld.w 0x30[r15],r13
ram:00060c5a  cmp r13,r24
ram:00060c5c  bne 0x00060c7c
ram:00060c5e  mov 0x1,r26
ram:00060c60  movea 0x30,r29,r7
ram:00060c64  add r27,r7
ram:00060c66  addi 0x4,r7,r6
ram:00060c6a  sub r28,r16
ram:00060c6c  addi -0x1,r16,r8
ram:00060c70  shl 0x2,r8
ram:00060c72  jarl 0x00060b04,lp
ram:00060c76  add r29,r27
ram:00060c78  st.w r25,0x30[r27]
ram:00060c7c  LAB_ram_00060c7c: add 0x1,r28
ram:00060c7e  sxh r28
ram:00060c80  LAB_ram_00060c80: ld.hu 0x64[r29],r17
ram:00060c84  mov r17,r16
ram:00060c86  cmp r16,r28
ram:00060c88  blt 0x00060c4e
ram:00060c8a  cmp r0,r26
ram:00060c8c  bne 0x00060c96
ram:00060c8e  shl 0x2,r17
ram:00060c90  add r29,r17
ram:00060c92  st.w r25,0x30[r17]
ram:00060c96  LAB_ram_00060c96: ld.hu 0x64[r29],r13
ram:00060c9a  add 0x1,r13
ram:00060c9c  st.h r13,0x64[r29]
ram:00060ca0  LAB_ram_00060ca0: ld.w 0x14[sp],r24
ram:00060ca4  ld.w 0x10[sp],r25
ram:00060ca8  ld.w 0xc[sp],r26
ram:00060cac  ld.w 0x8[sp],r27
ram:00060cb0  ld.w 0x4[sp],r28
ram:00060cb4  ld.w 0x0[sp],r29
ram:00060cb8  ld.w 0x18[sp],lp
ram:00060cbc  addi 0x1c,sp,sp
ram:00060cc0  jmp [lp]
*/
