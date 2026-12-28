// CPopupInfoStringPanel_InsertChildBefore @ ram:000590d2  (170 bytes)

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
ram:000590d2  addi -0x1c,sp,sp
ram:000590d6  st.w lp,0x18[sp]
ram:000590da  st.w r24,0x14[sp]
ram:000590de  st.w r25,0x10[sp]
ram:000590e2  st.w r26,0xc[sp]
ram:000590e6  st.w r27,0x8[sp]
ram:000590ea  st.w r28,0x4[sp]
ram:000590ee  st.w r29,0x0[sp]
ram:000590f2  mov r6,r29
ram:000590f4  ld.hu 0xf8[r29],r17
ram:000590f8  mov r8,r24
ram:000590fa  mov r7,r25
ram:000590fc  addi -0x32,r17,r0
ram:00059100  bc 0x0005915a
ram:00059102  mov 0x0,r26
ram:00059104  mov 0x0,r28
ram:00059106  br 0x0005913a
ram:00059108  LAB_ram_00059108: mov r28,r27
ram:0005910a  shl 0x2,r27
ram:0005910c  mov r27,r15
ram:0005910e  add r29,r15
ram:00059110  ld.w 0x30[r15],r13
ram:00059114  cmp r13,r24
ram:00059116  bne 0x00059136
ram:00059118  mov 0x1,r26
ram:0005911a  movea 0x30,r29,r7
ram:0005911e  add r27,r7
ram:00059120  addi 0x4,r7,r6
ram:00059124  sub r28,r16
ram:00059126  addi -0x1,r16,r8
ram:0005912a  shl 0x2,r8
ram:0005912c  jarl 0x00058fbc,lp
ram:00059130  add r29,r27
ram:00059132  st.w r25,0x30[r27]
ram:00059136  LAB_ram_00059136: add 0x1,r28
ram:00059138  sxh r28
ram:0005913a  LAB_ram_0005913a: ld.hu 0xf8[r29],r17
ram:0005913e  mov r17,r16
ram:00059140  cmp r16,r28
ram:00059142  blt 0x00059108
ram:00059144  cmp r0,r26
ram:00059146  bne 0x00059150
ram:00059148  shl 0x2,r17
ram:0005914a  add r29,r17
ram:0005914c  st.w r25,0x30[r17]
ram:00059150  LAB_ram_00059150: ld.hu 0xf8[r29],r13
ram:00059154  add 0x1,r13
ram:00059156  st.h r13,0xf8[r29]
ram:0005915a  LAB_ram_0005915a: ld.w 0x14[sp],r24
ram:0005915e  ld.w 0x10[sp],r25
ram:00059162  ld.w 0xc[sp],r26
ram:00059166  ld.w 0x8[sp],r27
ram:0005916a  ld.w 0x4[sp],r28
ram:0005916e  ld.w 0x0[sp],r29
ram:00059172  ld.w 0x18[sp],lp
ram:00059176  addi 0x1c,sp,sp
ram:0005917a  jmp [lp]
*/
