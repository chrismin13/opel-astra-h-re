// CPageCtrlPanel_InsertChildBefore @ ram:00057f30  (170 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CPageCtrlPanel_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_h(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00057f30  addi -0x1c,sp,sp
ram:00057f34  st.w lp,0x18[sp]
ram:00057f38  st.w r24,0x14[sp]
ram:00057f3c  st.w r25,0x10[sp]
ram:00057f40  st.w r26,0xc[sp]
ram:00057f44  st.w r27,0x8[sp]
ram:00057f48  st.w r28,0x4[sp]
ram:00057f4c  st.w r29,0x0[sp]
ram:00057f50  mov r6,r29
ram:00057f52  ld.hu 0xf8[r29],r17
ram:00057f56  mov r8,r24
ram:00057f58  mov r7,r25
ram:00057f5a  addi -0x32,r17,r0
ram:00057f5e  bc 0x00057fb8
ram:00057f60  mov 0x0,r26
ram:00057f62  mov 0x0,r28
ram:00057f64  br 0x00057f98
ram:00057f66  LAB_ram_00057f66: mov r28,r27
ram:00057f68  shl 0x2,r27
ram:00057f6a  mov r27,r15
ram:00057f6c  add r29,r15
ram:00057f6e  ld.w 0x30[r15],r13
ram:00057f72  cmp r13,r24
ram:00057f74  bne 0x00057f94
ram:00057f76  mov 0x1,r26
ram:00057f78  movea 0x30,r29,r7
ram:00057f7c  add r27,r7
ram:00057f7e  addi 0x4,r7,r6
ram:00057f82  sub r28,r16
ram:00057f84  addi -0x1,r16,r8
ram:00057f88  shl 0x2,r8
ram:00057f8a  jarl 0x00057e1a,lp
ram:00057f8e  add r29,r27
ram:00057f90  st.w r25,0x30[r27]
ram:00057f94  LAB_ram_00057f94: add 0x1,r28
ram:00057f96  sxh r28
ram:00057f98  LAB_ram_00057f98: ld.hu 0xf8[r29],r17
ram:00057f9c  mov r17,r16
ram:00057f9e  cmp r16,r28
ram:00057fa0  blt 0x00057f66
ram:00057fa2  cmp r0,r26
ram:00057fa4  bne 0x00057fae
ram:00057fa6  shl 0x2,r17
ram:00057fa8  add r29,r17
ram:00057faa  st.w r25,0x30[r17]
ram:00057fae  LAB_ram_00057fae: ld.hu 0xf8[r29],r13
ram:00057fb2  add 0x1,r13
ram:00057fb4  st.h r13,0xf8[r29]
ram:00057fb8  LAB_ram_00057fb8: ld.w 0x14[sp],r24
ram:00057fbc  ld.w 0x10[sp],r25
ram:00057fc0  ld.w 0xc[sp],r26
ram:00057fc4  ld.w 0x8[sp],r27
ram:00057fc8  ld.w 0x4[sp],r28
ram:00057fcc  ld.w 0x0[sp],r29
ram:00057fd0  ld.w 0x18[sp],lp
ram:00057fd4  addi 0x1c,sp,sp
ram:00057fd8  jmp [lp]
*/
