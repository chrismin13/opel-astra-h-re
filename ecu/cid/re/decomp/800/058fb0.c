// CPopupInfoStringPanel_InsertChildBefore @ ram:00058fb0  (170 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CPopupInfoStringPanel_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_j(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00058fb0  addi -0x1c,sp,sp
ram:00058fb4  st.w lp,0x18[sp]
ram:00058fb8  st.w r24,0x14[sp]
ram:00058fbc  st.w r25,0x10[sp]
ram:00058fc0  st.w r26,0xc[sp]
ram:00058fc4  st.w r27,0x8[sp]
ram:00058fc8  st.w r28,0x4[sp]
ram:00058fcc  st.w r29,0x0[sp]
ram:00058fd0  mov r6,r29
ram:00058fd2  ld.hu 0xf8[r29],r17
ram:00058fd6  mov r8,r24
ram:00058fd8  mov r7,r25
ram:00058fda  addi -0x32,r17,r0
ram:00058fde  bc 0x00059038
ram:00058fe0  mov 0x0,r26
ram:00058fe2  mov 0x0,r28
ram:00058fe4  br 0x00059018
ram:00058fe6  LAB_ram_00058fe6: mov r28,r27
ram:00058fe8  shl 0x2,r27
ram:00058fea  mov r27,r15
ram:00058fec  add r29,r15
ram:00058fee  ld.w 0x30[r15],r13
ram:00058ff2  cmp r13,r24
ram:00058ff4  bne 0x00059014
ram:00058ff6  mov 0x1,r26
ram:00058ff8  movea 0x30,r29,r7
ram:00058ffc  add r27,r7
ram:00058ffe  addi 0x4,r7,r6
ram:00059002  sub r28,r16
ram:00059004  addi -0x1,r16,r8
ram:00059008  shl 0x2,r8
ram:0005900a  jarl 0x00058e9a,lp
ram:0005900e  add r29,r27
ram:00059010  st.w r25,0x30[r27]
ram:00059014  LAB_ram_00059014: add 0x1,r28
ram:00059016  sxh r28
ram:00059018  LAB_ram_00059018: ld.hu 0xf8[r29],r17
ram:0005901c  mov r17,r16
ram:0005901e  cmp r16,r28
ram:00059020  blt 0x00058fe6
ram:00059022  cmp r0,r26
ram:00059024  bne 0x0005902e
ram:00059026  shl 0x2,r17
ram:00059028  add r29,r17
ram:0005902a  st.w r25,0x30[r17]
ram:0005902e  LAB_ram_0005902e: ld.hu 0xf8[r29],r13
ram:00059032  add 0x1,r13
ram:00059034  st.h r13,0xf8[r29]
ram:00059038  LAB_ram_00059038: ld.w 0x14[sp],r24
ram:0005903c  ld.w 0x10[sp],r25
ram:00059040  ld.w 0xc[sp],r26
ram:00059044  ld.w 0x8[sp],r27
ram:00059048  ld.w 0x4[sp],r28
ram:0005904c  ld.w 0x0[sp],r29
ram:00059050  ld.w 0x18[sp],lp
ram:00059054  addi 0x1c,sp,sp
ram:00059058  jmp [lp]
*/
