// CLensItem_InsertChildBefore @ ram:0004a450  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CLensItem_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0004a450  addi -0x1c,sp,sp
ram:0004a454  st.w lp,0x18[sp]
ram:0004a458  st.w r24,0x14[sp]
ram:0004a45c  st.w r25,0x10[sp]
ram:0004a460  st.w r26,0xc[sp]
ram:0004a464  st.w r27,0x8[sp]
ram:0004a468  st.w r28,0x4[sp]
ram:0004a46c  st.w r29,0x0[sp]
ram:0004a470  mov r6,r29
ram:0004a472  ld.hu 0x64[r29],r17
ram:0004a476  mov r8,r24
ram:0004a478  mov r7,r25
ram:0004a47a  cmp 0xd,r17
ram:0004a47c  bnc 0x0004a4d6
ram:0004a47e  mov 0x0,r26
ram:0004a480  mov 0x0,r28
ram:0004a482  br 0x0004a4b6
ram:0004a484  LAB_ram_0004a484: mov r28,r27
ram:0004a486  shl 0x2,r27
ram:0004a488  mov r27,r15
ram:0004a48a  add r29,r15
ram:0004a48c  ld.w 0x30[r15],r13
ram:0004a490  cmp r13,r24
ram:0004a492  bne 0x0004a4b2
ram:0004a494  mov 0x1,r26
ram:0004a496  movea 0x30,r29,r7
ram:0004a49a  add r27,r7
ram:0004a49c  addi 0x4,r7,r6
ram:0004a4a0  sub r28,r16
ram:0004a4a2  addi -0x1,r16,r8
ram:0004a4a6  shl 0x2,r8
ram:0004a4a8  jarl 0x0004a33a,lp
ram:0004a4ac  add r29,r27
ram:0004a4ae  st.w r25,0x30[r27]
ram:0004a4b2  LAB_ram_0004a4b2: add 0x1,r28
ram:0004a4b4  sxh r28
ram:0004a4b6  LAB_ram_0004a4b6: ld.hu 0x64[r29],r17
ram:0004a4ba  mov r17,r16
ram:0004a4bc  cmp r16,r28
ram:0004a4be  blt 0x0004a484
ram:0004a4c0  cmp r0,r26
ram:0004a4c2  bne 0x0004a4cc
ram:0004a4c4  shl 0x2,r17
ram:0004a4c6  add r29,r17
ram:0004a4c8  st.w r25,0x30[r17]
ram:0004a4cc  LAB_ram_0004a4cc: ld.hu 0x64[r29],r13
ram:0004a4d0  add 0x1,r13
ram:0004a4d2  st.h r13,0x64[r29]
ram:0004a4d6  LAB_ram_0004a4d6: ld.w 0x14[sp],r24
ram:0004a4da  ld.w 0x10[sp],r25
ram:0004a4de  ld.w 0xc[sp],r26
ram:0004a4e2  ld.w 0x8[sp],r27
ram:0004a4e6  ld.w 0x4[sp],r28
ram:0004a4ea  ld.w 0x0[sp],r29
ram:0004a4ee  ld.w 0x18[sp],lp
ram:0004a4f2  addi 0x1c,sp,sp
ram:0004a4f6  jmp [lp]
*/
