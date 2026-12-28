// CSubPanelBase_InsertChildBefore @ ram:00066b18  (168 bytes)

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
ram:00066b18  addi -0x1c,sp,sp
ram:00066b1c  st.w lp,0x18[sp]
ram:00066b20  st.w r24,0x14[sp]
ram:00066b24  st.w r25,0x10[sp]
ram:00066b28  st.w r26,0xc[sp]
ram:00066b2c  st.w r27,0x8[sp]
ram:00066b30  st.w r28,0x4[sp]
ram:00066b34  st.w r29,0x0[sp]
ram:00066b38  mov r6,r29
ram:00066b3a  ld.hu 0x64[r29],r17
ram:00066b3e  mov r8,r24
ram:00066b40  mov r7,r25
ram:00066b42  cmp 0xd,r17
ram:00066b44  bnc 0x00066b9e
ram:00066b46  mov 0x0,r26
ram:00066b48  mov 0x0,r28
ram:00066b4a  br 0x00066b7e
ram:00066b4c  LAB_ram_00066b4c: mov r28,r27
ram:00066b4e  shl 0x2,r27
ram:00066b50  mov r27,r15
ram:00066b52  add r29,r15
ram:00066b54  ld.w 0x30[r15],r13
ram:00066b58  cmp r13,r24
ram:00066b5a  bne 0x00066b7a
ram:00066b5c  mov 0x1,r26
ram:00066b5e  movea 0x30,r29,r7
ram:00066b62  add r27,r7
ram:00066b64  addi 0x4,r7,r6
ram:00066b68  sub r28,r16
ram:00066b6a  addi -0x1,r16,r8
ram:00066b6e  shl 0x2,r8
ram:00066b70  jarl 0x00066a02,lp
ram:00066b74  add r29,r27
ram:00066b76  st.w r25,0x30[r27]
ram:00066b7a  LAB_ram_00066b7a: add 0x1,r28
ram:00066b7c  sxh r28
ram:00066b7e  LAB_ram_00066b7e: ld.hu 0x64[r29],r17
ram:00066b82  mov r17,r16
ram:00066b84  cmp r16,r28
ram:00066b86  blt 0x00066b4c
ram:00066b88  cmp r0,r26
ram:00066b8a  bne 0x00066b94
ram:00066b8c  shl 0x2,r17
ram:00066b8e  add r29,r17
ram:00066b90  st.w r25,0x30[r17]
ram:00066b94  LAB_ram_00066b94: ld.hu 0x64[r29],r13
ram:00066b98  add 0x1,r13
ram:00066b9a  st.h r13,0x64[r29]
ram:00066b9e  LAB_ram_00066b9e: ld.w 0x14[sp],r24
ram:00066ba2  ld.w 0x10[sp],r25
ram:00066ba6  ld.w 0xc[sp],r26
ram:00066baa  ld.w 0x8[sp],r27
ram:00066bae  ld.w 0x4[sp],r28
ram:00066bb2  ld.w 0x0[sp],r29
ram:00066bb6  ld.w 0x18[sp],lp
ram:00066bba  addi 0x1c,sp,sp
ram:00066bbe  jmp [lp]
*/
