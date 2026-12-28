// CPanel_InsertChildBefore @ ram:0004cd1e  (170 bytes)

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
ram:0004cd1e  addi -0x1c,sp,sp
ram:0004cd22  st.w lp,0x18[sp]
ram:0004cd26  st.w r24,0x14[sp]
ram:0004cd2a  st.w r25,0x10[sp]
ram:0004cd2e  st.w r26,0xc[sp]
ram:0004cd32  st.w r27,0x8[sp]
ram:0004cd36  st.w r28,0x4[sp]
ram:0004cd3a  st.w r29,0x0[sp]
ram:0004cd3e  mov r6,r29
ram:0004cd40  ld.hu 0xf8[r29],r17
ram:0004cd44  mov r8,r24
ram:0004cd46  mov r7,r25
ram:0004cd48  addi -0x32,r17,r0
ram:0004cd4c  bc 0x0004cda6
ram:0004cd4e  mov 0x0,r26
ram:0004cd50  mov 0x0,r28
ram:0004cd52  br 0x0004cd86
ram:0004cd54  LAB_ram_0004cd54: mov r28,r27
ram:0004cd56  shl 0x2,r27
ram:0004cd58  mov r27,r15
ram:0004cd5a  add r29,r15
ram:0004cd5c  ld.w 0x30[r15],r13
ram:0004cd60  cmp r13,r24
ram:0004cd62  bne 0x0004cd82
ram:0004cd64  mov 0x1,r26
ram:0004cd66  movea 0x30,r29,r7
ram:0004cd6a  add r27,r7
ram:0004cd6c  addi 0x4,r7,r6
ram:0004cd70  sub r28,r16
ram:0004cd72  addi -0x1,r16,r8
ram:0004cd76  shl 0x2,r8
ram:0004cd78  jarl 0x0004cc08,lp
ram:0004cd7c  add r29,r27
ram:0004cd7e  st.w r25,0x30[r27]
ram:0004cd82  LAB_ram_0004cd82: add 0x1,r28
ram:0004cd84  sxh r28
ram:0004cd86  LAB_ram_0004cd86: ld.hu 0xf8[r29],r17
ram:0004cd8a  mov r17,r16
ram:0004cd8c  cmp r16,r28
ram:0004cd8e  blt 0x0004cd54
ram:0004cd90  cmp r0,r26
ram:0004cd92  bne 0x0004cd9c
ram:0004cd94  shl 0x2,r17
ram:0004cd96  add r29,r17
ram:0004cd98  st.w r25,0x30[r17]
ram:0004cd9c  LAB_ram_0004cd9c: ld.hu 0xf8[r29],r13
ram:0004cda0  add 0x1,r13
ram:0004cda2  st.h r13,0xf8[r29]
ram:0004cda6  LAB_ram_0004cda6: ld.w 0x14[sp],r24
ram:0004cdaa  ld.w 0x10[sp],r25
ram:0004cdae  ld.w 0xc[sp],r26
ram:0004cdb2  ld.w 0x8[sp],r27
ram:0004cdb6  ld.w 0x4[sp],r28
ram:0004cdba  ld.w 0x0[sp],r29
ram:0004cdbe  ld.w 0x18[sp],lp
ram:0004cdc2  addi 0x1c,sp,sp
ram:0004cdc6  jmp [lp]
*/
