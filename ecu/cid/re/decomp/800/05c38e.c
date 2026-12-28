// CText_InsertChildBefore @ ram:0005c38e  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CText_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_m(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005c38e  addi -0x1c,sp,sp
ram:0005c392  st.w lp,0x18[sp]
ram:0005c396  st.w r24,0x14[sp]
ram:0005c39a  st.w r25,0x10[sp]
ram:0005c39e  st.w r26,0xc[sp]
ram:0005c3a2  st.w r27,0x8[sp]
ram:0005c3a6  st.w r28,0x4[sp]
ram:0005c3aa  st.w r29,0x0[sp]
ram:0005c3ae  mov r6,r29
ram:0005c3b0  ld.hu 0x64[r29],r17
ram:0005c3b4  mov r8,r24
ram:0005c3b6  mov r7,r25
ram:0005c3b8  cmp 0xd,r17
ram:0005c3ba  bnc 0x0005c414
ram:0005c3bc  mov 0x0,r26
ram:0005c3be  mov 0x0,r28
ram:0005c3c0  br 0x0005c3f4
ram:0005c3c2  LAB_ram_0005c3c2: mov r28,r27
ram:0005c3c4  shl 0x2,r27
ram:0005c3c6  mov r27,r15
ram:0005c3c8  add r29,r15
ram:0005c3ca  ld.w 0x30[r15],r13
ram:0005c3ce  cmp r13,r24
ram:0005c3d0  bne 0x0005c3f0
ram:0005c3d2  mov 0x1,r26
ram:0005c3d4  movea 0x30,r29,r7
ram:0005c3d8  add r27,r7
ram:0005c3da  addi 0x4,r7,r6
ram:0005c3de  sub r28,r16
ram:0005c3e0  addi -0x1,r16,r8
ram:0005c3e4  shl 0x2,r8
ram:0005c3e6  jarl 0x0005c278,lp
ram:0005c3ea  add r29,r27
ram:0005c3ec  st.w r25,0x30[r27]
ram:0005c3f0  LAB_ram_0005c3f0: add 0x1,r28
ram:0005c3f2  sxh r28
ram:0005c3f4  LAB_ram_0005c3f4: ld.hu 0x64[r29],r17
ram:0005c3f8  mov r17,r16
ram:0005c3fa  cmp r16,r28
ram:0005c3fc  blt 0x0005c3c2
ram:0005c3fe  cmp r0,r26
ram:0005c400  bne 0x0005c40a
ram:0005c402  shl 0x2,r17
ram:0005c404  add r29,r17
ram:0005c406  st.w r25,0x30[r17]
ram:0005c40a  LAB_ram_0005c40a: ld.hu 0x64[r29],r13
ram:0005c40e  add 0x1,r13
ram:0005c410  st.h r13,0x64[r29]
ram:0005c414  LAB_ram_0005c414: ld.w 0x14[sp],r24
ram:0005c418  ld.w 0x10[sp],r25
ram:0005c41c  ld.w 0xc[sp],r26
ram:0005c420  ld.w 0x8[sp],r27
ram:0005c424  ld.w 0x4[sp],r28
ram:0005c428  ld.w 0x0[sp],r29
ram:0005c42c  ld.w 0x18[sp],lp
ram:0005c430  addi 0x1c,sp,sp
ram:0005c434  jmp [lp]
*/
