// CSubPanelBase_InsertChildBefore @ ram:000669f6  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CSubPanelBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_u(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000669f6  addi -0x1c,sp,sp
ram:000669fa  st.w lp,0x18[sp]
ram:000669fe  st.w r24,0x14[sp]
ram:00066a02  st.w r25,0x10[sp]
ram:00066a06  st.w r26,0xc[sp]
ram:00066a0a  st.w r27,0x8[sp]
ram:00066a0e  st.w r28,0x4[sp]
ram:00066a12  st.w r29,0x0[sp]
ram:00066a16  mov r6,r29
ram:00066a18  ld.hu 0x64[r29],r17
ram:00066a1c  mov r8,r24
ram:00066a1e  mov r7,r25
ram:00066a20  cmp 0xd,r17
ram:00066a22  bnc 0x00066a7c
ram:00066a24  mov 0x0,r26
ram:00066a26  mov 0x0,r28
ram:00066a28  br 0x00066a5c
ram:00066a2a  LAB_ram_00066a2a: mov r28,r27
ram:00066a2c  shl 0x2,r27
ram:00066a2e  mov r27,r15
ram:00066a30  add r29,r15
ram:00066a32  ld.w 0x30[r15],r13
ram:00066a36  cmp r13,r24
ram:00066a38  bne 0x00066a58
ram:00066a3a  mov 0x1,r26
ram:00066a3c  movea 0x30,r29,r7
ram:00066a40  add r27,r7
ram:00066a42  addi 0x4,r7,r6
ram:00066a46  sub r28,r16
ram:00066a48  addi -0x1,r16,r8
ram:00066a4c  shl 0x2,r8
ram:00066a4e  jarl 0x000668e0,lp
ram:00066a52  add r29,r27
ram:00066a54  st.w r25,0x30[r27]
ram:00066a58  LAB_ram_00066a58: add 0x1,r28
ram:00066a5a  sxh r28
ram:00066a5c  LAB_ram_00066a5c: ld.hu 0x64[r29],r17
ram:00066a60  mov r17,r16
ram:00066a62  cmp r16,r28
ram:00066a64  blt 0x00066a2a
ram:00066a66  cmp r0,r26
ram:00066a68  bne 0x00066a72
ram:00066a6a  shl 0x2,r17
ram:00066a6c  add r29,r17
ram:00066a6e  st.w r25,0x30[r17]
ram:00066a72  LAB_ram_00066a72: ld.hu 0x64[r29],r13
ram:00066a76  add 0x1,r13
ram:00066a78  st.h r13,0x64[r29]
ram:00066a7c  LAB_ram_00066a7c: ld.w 0x14[sp],r24
ram:00066a80  ld.w 0x10[sp],r25
ram:00066a84  ld.w 0xc[sp],r26
ram:00066a88  ld.w 0x8[sp],r27
ram:00066a8c  ld.w 0x4[sp],r28
ram:00066a90  ld.w 0x0[sp],r29
ram:00066a94  ld.w 0x18[sp],lp
ram:00066a98  addi 0x1c,sp,sp
ram:00066a9c  jmp [lp]
*/
