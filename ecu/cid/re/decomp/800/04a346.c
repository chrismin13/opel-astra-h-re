// CLensItem_InsertChildBefore @ ram:0004a346  (168 bytes)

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
ram:0004a346  addi -0x1c,sp,sp
ram:0004a34a  st.w lp,0x18[sp]
ram:0004a34e  st.w r24,0x14[sp]
ram:0004a352  st.w r25,0x10[sp]
ram:0004a356  st.w r26,0xc[sp]
ram:0004a35a  st.w r27,0x8[sp]
ram:0004a35e  st.w r28,0x4[sp]
ram:0004a362  st.w r29,0x0[sp]
ram:0004a366  mov r6,r29
ram:0004a368  ld.hu 0x64[r29],r17
ram:0004a36c  mov r8,r24
ram:0004a36e  mov r7,r25
ram:0004a370  cmp 0xd,r17
ram:0004a372  bnc 0x0004a3cc
ram:0004a374  mov 0x0,r26
ram:0004a376  mov 0x0,r28
ram:0004a378  br 0x0004a3ac
ram:0004a37a  LAB_ram_0004a37a: mov r28,r27
ram:0004a37c  shl 0x2,r27
ram:0004a37e  mov r27,r15
ram:0004a380  add r29,r15
ram:0004a382  ld.w 0x30[r15],r13
ram:0004a386  cmp r13,r24
ram:0004a388  bne 0x0004a3a8
ram:0004a38a  mov 0x1,r26
ram:0004a38c  movea 0x30,r29,r7
ram:0004a390  add r27,r7
ram:0004a392  addi 0x4,r7,r6
ram:0004a396  sub r28,r16
ram:0004a398  addi -0x1,r16,r8
ram:0004a39c  shl 0x2,r8
ram:0004a39e  jarl 0x0004a230,lp
ram:0004a3a2  add r29,r27
ram:0004a3a4  st.w r25,0x30[r27]
ram:0004a3a8  LAB_ram_0004a3a8: add 0x1,r28
ram:0004a3aa  sxh r28
ram:0004a3ac  LAB_ram_0004a3ac: ld.hu 0x64[r29],r17
ram:0004a3b0  mov r17,r16
ram:0004a3b2  cmp r16,r28
ram:0004a3b4  blt 0x0004a37a
ram:0004a3b6  cmp r0,r26
ram:0004a3b8  bne 0x0004a3c2
ram:0004a3ba  shl 0x2,r17
ram:0004a3bc  add r29,r17
ram:0004a3be  st.w r25,0x30[r17]
ram:0004a3c2  LAB_ram_0004a3c2: ld.hu 0x64[r29],r13
ram:0004a3c6  add 0x1,r13
ram:0004a3c8  st.h r13,0x64[r29]
ram:0004a3cc  LAB_ram_0004a3cc: ld.w 0x14[sp],r24
ram:0004a3d0  ld.w 0x10[sp],r25
ram:0004a3d4  ld.w 0xc[sp],r26
ram:0004a3d8  ld.w 0x8[sp],r27
ram:0004a3dc  ld.w 0x4[sp],r28
ram:0004a3e0  ld.w 0x0[sp],r29
ram:0004a3e4  ld.w 0x18[sp],lp
ram:0004a3e8  addi 0x1c,sp,sp
ram:0004a3ec  jmp [lp]
*/
