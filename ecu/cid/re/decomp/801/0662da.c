// CStartPictureBase_InsertChildBefore @ ram:000662da  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CStartPictureBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_t(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000662da  addi -0x1c,sp,sp
ram:000662de  st.w lp,0x18[sp]
ram:000662e2  st.w r24,0x14[sp]
ram:000662e6  st.w r25,0x10[sp]
ram:000662ea  st.w r26,0xc[sp]
ram:000662ee  st.w r27,0x8[sp]
ram:000662f2  st.w r28,0x4[sp]
ram:000662f6  st.w r29,0x0[sp]
ram:000662fa  mov r6,r29
ram:000662fc  ld.hu 0x64[r29],r17
ram:00066300  mov r8,r24
ram:00066302  mov r7,r25
ram:00066304  cmp 0xd,r17
ram:00066306  bnc 0x00066360
ram:00066308  mov 0x0,r26
ram:0006630a  mov 0x0,r28
ram:0006630c  br 0x00066340
ram:0006630e  LAB_ram_0006630e: mov r28,r27
ram:00066310  shl 0x2,r27
ram:00066312  mov r27,r15
ram:00066314  add r29,r15
ram:00066316  ld.w 0x30[r15],r13
ram:0006631a  cmp r13,r24
ram:0006631c  bne 0x0006633c
ram:0006631e  mov 0x1,r26
ram:00066320  movea 0x30,r29,r7
ram:00066324  add r27,r7
ram:00066326  addi 0x4,r7,r6
ram:0006632a  sub r28,r16
ram:0006632c  addi -0x1,r16,r8
ram:00066330  shl 0x2,r8
ram:00066332  jarl 0x000661c4,lp
ram:00066336  add r29,r27
ram:00066338  st.w r25,0x30[r27]
ram:0006633c  LAB_ram_0006633c: add 0x1,r28
ram:0006633e  sxh r28
ram:00066340  LAB_ram_00066340: ld.hu 0x64[r29],r17
ram:00066344  mov r17,r16
ram:00066346  cmp r16,r28
ram:00066348  blt 0x0006630e
ram:0006634a  cmp r0,r26
ram:0006634c  bne 0x00066356
ram:0006634e  shl 0x2,r17
ram:00066350  add r29,r17
ram:00066352  st.w r25,0x30[r17]
ram:00066356  LAB_ram_00066356: ld.hu 0x64[r29],r13
ram:0006635a  add 0x1,r13
ram:0006635c  st.h r13,0x64[r29]
ram:00066360  LAB_ram_00066360: ld.w 0x14[sp],r24
ram:00066364  ld.w 0x10[sp],r25
ram:00066368  ld.w 0xc[sp],r26
ram:0006636c  ld.w 0x8[sp],r27
ram:00066370  ld.w 0x4[sp],r28
ram:00066374  ld.w 0x0[sp],r29
ram:00066378  ld.w 0x18[sp],lp
ram:0006637c  addi 0x1c,sp,sp
ram:00066380  jmp [lp]
*/
