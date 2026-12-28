// CPanel_InsertChildBefore @ ram:0004ce28  (170 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CPanel_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 0xf8) < 0x32) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 0xf8), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        Mem_Move_c(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0004ce28  addi -0x1c,sp,sp
ram:0004ce2c  st.w lp,0x18[sp]
ram:0004ce30  st.w r24,0x14[sp]
ram:0004ce34  st.w r25,0x10[sp]
ram:0004ce38  st.w r26,0xc[sp]
ram:0004ce3c  st.w r27,0x8[sp]
ram:0004ce40  st.w r28,0x4[sp]
ram:0004ce44  st.w r29,0x0[sp]
ram:0004ce48  mov r6,r29
ram:0004ce4a  ld.hu 0xf8[r29],r17
ram:0004ce4e  mov r8,r24
ram:0004ce50  mov r7,r25
ram:0004ce52  addi -0x32,r17,r0
ram:0004ce56  bc 0x0004ceb0
ram:0004ce58  mov 0x0,r26
ram:0004ce5a  mov 0x0,r28
ram:0004ce5c  br 0x0004ce90
ram:0004ce5e  LAB_ram_0004ce5e: mov r28,r27
ram:0004ce60  shl 0x2,r27
ram:0004ce62  mov r27,r15
ram:0004ce64  add r29,r15
ram:0004ce66  ld.w 0x30[r15],r13
ram:0004ce6a  cmp r13,r24
ram:0004ce6c  bne 0x0004ce8c
ram:0004ce6e  mov 0x1,r26
ram:0004ce70  movea 0x30,r29,r7
ram:0004ce74  add r27,r7
ram:0004ce76  addi 0x4,r7,r6
ram:0004ce7a  sub r28,r16
ram:0004ce7c  addi -0x1,r16,r8
ram:0004ce80  shl 0x2,r8
ram:0004ce82  jarl 0x0004cd12,lp
ram:0004ce86  add r29,r27
ram:0004ce88  st.w r25,0x30[r27]
ram:0004ce8c  LAB_ram_0004ce8c: add 0x1,r28
ram:0004ce8e  sxh r28
ram:0004ce90  LAB_ram_0004ce90: ld.hu 0xf8[r29],r17
ram:0004ce94  mov r17,r16
ram:0004ce96  cmp r16,r28
ram:0004ce98  blt 0x0004ce5e
ram:0004ce9a  cmp r0,r26
ram:0004ce9c  bne 0x0004cea6
ram:0004ce9e  shl 0x2,r17
ram:0004cea0  add r29,r17
ram:0004cea2  st.w r25,0x30[r17]
ram:0004cea6  LAB_ram_0004cea6: ld.hu 0xf8[r29],r13
ram:0004ceaa  add 0x1,r13
ram:0004ceac  st.h r13,0xf8[r29]
ram:0004ceb0  LAB_ram_0004ceb0: ld.w 0x14[sp],r24
ram:0004ceb4  ld.w 0x10[sp],r25
ram:0004ceb8  ld.w 0xc[sp],r26
ram:0004cebc  ld.w 0x8[sp],r27
ram:0004cec0  ld.w 0x4[sp],r28
ram:0004cec4  ld.w 0x0[sp],r29
ram:0004cec8  ld.w 0x18[sp],lp
ram:0004cecc  addi 0x1c,sp,sp
ram:0004ced0  jmp [lp]
*/
