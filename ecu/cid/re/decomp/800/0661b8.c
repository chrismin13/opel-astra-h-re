// CStartPictureBase_InsertChildBefore @ ram:000661b8  (168 bytes)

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
ram:000661b8  addi -0x1c,sp,sp
ram:000661bc  st.w lp,0x18[sp]
ram:000661c0  st.w r24,0x14[sp]
ram:000661c4  st.w r25,0x10[sp]
ram:000661c8  st.w r26,0xc[sp]
ram:000661cc  st.w r27,0x8[sp]
ram:000661d0  st.w r28,0x4[sp]
ram:000661d4  st.w r29,0x0[sp]
ram:000661d8  mov r6,r29
ram:000661da  ld.hu 0x64[r29],r17
ram:000661de  mov r8,r24
ram:000661e0  mov r7,r25
ram:000661e2  cmp 0xd,r17
ram:000661e4  bnc 0x0006623e
ram:000661e6  mov 0x0,r26
ram:000661e8  mov 0x0,r28
ram:000661ea  br 0x0006621e
ram:000661ec  LAB_ram_000661ec: mov r28,r27
ram:000661ee  shl 0x2,r27
ram:000661f0  mov r27,r15
ram:000661f2  add r29,r15
ram:000661f4  ld.w 0x30[r15],r13
ram:000661f8  cmp r13,r24
ram:000661fa  bne 0x0006621a
ram:000661fc  mov 0x1,r26
ram:000661fe  movea 0x30,r29,r7
ram:00066202  add r27,r7
ram:00066204  addi 0x4,r7,r6
ram:00066208  sub r28,r16
ram:0006620a  addi -0x1,r16,r8
ram:0006620e  shl 0x2,r8
ram:00066210  jarl 0x000660a2,lp
ram:00066214  add r29,r27
ram:00066216  st.w r25,0x30[r27]
ram:0006621a  LAB_ram_0006621a: add 0x1,r28
ram:0006621c  sxh r28
ram:0006621e  LAB_ram_0006621e: ld.hu 0x64[r29],r17
ram:00066222  mov r17,r16
ram:00066224  cmp r16,r28
ram:00066226  blt 0x000661ec
ram:00066228  cmp r0,r26
ram:0006622a  bne 0x00066234
ram:0006622c  shl 0x2,r17
ram:0006622e  add r29,r17
ram:00066230  st.w r25,0x30[r17]
ram:00066234  LAB_ram_00066234: ld.hu 0x64[r29],r13
ram:00066238  add 0x1,r13
ram:0006623a  st.h r13,0x64[r29]
ram:0006623e  LAB_ram_0006623e: ld.w 0x14[sp],r24
ram:00066242  ld.w 0x10[sp],r25
ram:00066246  ld.w 0xc[sp],r26
ram:0006624a  ld.w 0x8[sp],r27
ram:0006624e  ld.w 0x4[sp],r28
ram:00066252  ld.w 0x0[sp],r29
ram:00066256  ld.w 0x18[sp],lp
ram:0006625a  addi 0x1c,sp,sp
ram:0006625e  jmp [lp]
*/
