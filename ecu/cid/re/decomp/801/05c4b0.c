// CText_InsertChildBefore @ ram:0005c4b0  (168 bytes)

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
ram:0005c4b0  addi -0x1c,sp,sp
ram:0005c4b4  st.w lp,0x18[sp]
ram:0005c4b8  st.w r24,0x14[sp]
ram:0005c4bc  st.w r25,0x10[sp]
ram:0005c4c0  st.w r26,0xc[sp]
ram:0005c4c4  st.w r27,0x8[sp]
ram:0005c4c8  st.w r28,0x4[sp]
ram:0005c4cc  st.w r29,0x0[sp]
ram:0005c4d0  mov r6,r29
ram:0005c4d2  ld.hu 0x64[r29],r17
ram:0005c4d6  mov r8,r24
ram:0005c4d8  mov r7,r25
ram:0005c4da  cmp 0xd,r17
ram:0005c4dc  bnc 0x0005c536
ram:0005c4de  mov 0x0,r26
ram:0005c4e0  mov 0x0,r28
ram:0005c4e2  br 0x0005c516
ram:0005c4e4  LAB_ram_0005c4e4: mov r28,r27
ram:0005c4e6  shl 0x2,r27
ram:0005c4e8  mov r27,r15
ram:0005c4ea  add r29,r15
ram:0005c4ec  ld.w 0x30[r15],r13
ram:0005c4f0  cmp r13,r24
ram:0005c4f2  bne 0x0005c512
ram:0005c4f4  mov 0x1,r26
ram:0005c4f6  movea 0x30,r29,r7
ram:0005c4fa  add r27,r7
ram:0005c4fc  addi 0x4,r7,r6
ram:0005c500  sub r28,r16
ram:0005c502  addi -0x1,r16,r8
ram:0005c506  shl 0x2,r8
ram:0005c508  jarl 0x0005c39a,lp
ram:0005c50c  add r29,r27
ram:0005c50e  st.w r25,0x30[r27]
ram:0005c512  LAB_ram_0005c512: add 0x1,r28
ram:0005c514  sxh r28
ram:0005c516  LAB_ram_0005c516: ld.hu 0x64[r29],r17
ram:0005c51a  mov r17,r16
ram:0005c51c  cmp r16,r28
ram:0005c51e  blt 0x0005c4e4
ram:0005c520  cmp r0,r26
ram:0005c522  bne 0x0005c52c
ram:0005c524  shl 0x2,r17
ram:0005c526  add r29,r17
ram:0005c528  st.w r25,0x30[r17]
ram:0005c52c  LAB_ram_0005c52c: ld.hu 0x64[r29],r13
ram:0005c530  add 0x1,r13
ram:0005c532  st.h r13,0x64[r29]
ram:0005c536  LAB_ram_0005c536: ld.w 0x14[sp],r24
ram:0005c53a  ld.w 0x10[sp],r25
ram:0005c53e  ld.w 0xc[sp],r26
ram:0005c542  ld.w 0x8[sp],r27
ram:0005c546  ld.w 0x4[sp],r28
ram:0005c54a  ld.w 0x0[sp],r29
ram:0005c54e  ld.w 0x18[sp],lp
ram:0005c552  addi 0x1c,sp,sp
ram:0005c556  jmp [lp]
*/
