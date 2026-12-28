// FUN_ram_0005e550 @ ram:0005e550  (168 bytes)

void FUN_ram_0005e550(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005e43a(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005e550  addi -0x1c,sp,sp
ram:0005e554  st.w lp,0x18[sp]
ram:0005e558  st.w r24,0x14[sp]
ram:0005e55c  st.w r25,0x10[sp]
ram:0005e560  st.w r26,0xc[sp]
ram:0005e564  st.w r27,0x8[sp]
ram:0005e568  st.w r28,0x4[sp]
ram:0005e56c  st.w r29,0x0[sp]
ram:0005e570  mov r6,r29
ram:0005e572  ld.hu 0x64[r29],r17
ram:0005e576  mov r8,r24
ram:0005e578  mov r7,r25
ram:0005e57a  cmp 0xd,r17
ram:0005e57c  bnc 0x0005e5d6
ram:0005e57e  mov 0x0,r26
ram:0005e580  mov 0x0,r28
ram:0005e582  br 0x0005e5b6
ram:0005e584  LAB_ram_0005e584: mov r28,r27
ram:0005e586  shl 0x2,r27
ram:0005e588  mov r27,r15
ram:0005e58a  add r29,r15
ram:0005e58c  ld.w 0x30[r15],r13
ram:0005e590  cmp r13,r24
ram:0005e592  bne 0x0005e5b2
ram:0005e594  mov 0x1,r26
ram:0005e596  movea 0x30,r29,r7
ram:0005e59a  add r27,r7
ram:0005e59c  addi 0x4,r7,r6
ram:0005e5a0  sub r28,r16
ram:0005e5a2  addi -0x1,r16,r8
ram:0005e5a6  shl 0x2,r8
ram:0005e5a8  jarl 0x0005e43a,lp
ram:0005e5ac  add r29,r27
ram:0005e5ae  st.w r25,0x30[r27]
ram:0005e5b2  LAB_ram_0005e5b2: add 0x1,r28
ram:0005e5b4  sxh r28
ram:0005e5b6  LAB_ram_0005e5b6: ld.hu 0x64[r29],r17
ram:0005e5ba  mov r17,r16
ram:0005e5bc  cmp r16,r28
ram:0005e5be  blt 0x0005e584
ram:0005e5c0  cmp r0,r26
ram:0005e5c2  bne 0x0005e5cc
ram:0005e5c4  shl 0x2,r17
ram:0005e5c6  add r29,r17
ram:0005e5c8  st.w r25,0x30[r17]
ram:0005e5cc  LAB_ram_0005e5cc: ld.hu 0x64[r29],r13
ram:0005e5d0  add 0x1,r13
ram:0005e5d2  st.h r13,0x64[r29]
ram:0005e5d6  LAB_ram_0005e5d6: ld.w 0x14[sp],r24
ram:0005e5da  ld.w 0x10[sp],r25
ram:0005e5de  ld.w 0xc[sp],r26
ram:0005e5e2  ld.w 0x8[sp],r27
ram:0005e5e6  ld.w 0x4[sp],r28
ram:0005e5ea  ld.w 0x0[sp],r29
ram:0005e5ee  ld.w 0x18[sp],lp
ram:0005e5f2  addi 0x1c,sp,sp
ram:0005e5f6  jmp [lp]
*/
