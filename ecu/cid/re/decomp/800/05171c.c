// CIconBase_InsertChildBefore @ ram:0005171c  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CIconBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_d(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005171c  addi -0x1c,sp,sp
ram:00051720  st.w lp,0x18[sp]
ram:00051724  st.w r24,0x14[sp]
ram:00051728  st.w r25,0x10[sp]
ram:0005172c  st.w r26,0xc[sp]
ram:00051730  st.w r27,0x8[sp]
ram:00051734  st.w r28,0x4[sp]
ram:00051738  st.w r29,0x0[sp]
ram:0005173c  mov r6,r29
ram:0005173e  ld.hu 0x64[r29],r17
ram:00051742  mov r8,r24
ram:00051744  mov r7,r25
ram:00051746  cmp 0xd,r17
ram:00051748  bnc 0x000517a2
ram:0005174a  mov 0x0,r26
ram:0005174c  mov 0x0,r28
ram:0005174e  br 0x00051782
ram:00051750  LAB_ram_00051750: mov r28,r27
ram:00051752  shl 0x2,r27
ram:00051754  mov r27,r15
ram:00051756  add r29,r15
ram:00051758  ld.w 0x30[r15],r13
ram:0005175c  cmp r13,r24
ram:0005175e  bne 0x0005177e
ram:00051760  mov 0x1,r26
ram:00051762  movea 0x30,r29,r7
ram:00051766  add r27,r7
ram:00051768  addi 0x4,r7,r6
ram:0005176c  sub r28,r16
ram:0005176e  addi -0x1,r16,r8
ram:00051772  shl 0x2,r8
ram:00051774  jarl 0x00051606,lp
ram:00051778  add r29,r27
ram:0005177a  st.w r25,0x30[r27]
ram:0005177e  LAB_ram_0005177e: add 0x1,r28
ram:00051780  sxh r28
ram:00051782  LAB_ram_00051782: ld.hu 0x64[r29],r17
ram:00051786  mov r17,r16
ram:00051788  cmp r16,r28
ram:0005178a  blt 0x00051750
ram:0005178c  cmp r0,r26
ram:0005178e  bne 0x00051798
ram:00051790  shl 0x2,r17
ram:00051792  add r29,r17
ram:00051794  st.w r25,0x30[r17]
ram:00051798  LAB_ram_00051798: ld.hu 0x64[r29],r13
ram:0005179c  add 0x1,r13
ram:0005179e  st.h r13,0x64[r29]
ram:000517a2  LAB_ram_000517a2: ld.w 0x14[sp],r24
ram:000517a6  ld.w 0x10[sp],r25
ram:000517aa  ld.w 0xc[sp],r26
ram:000517ae  ld.w 0x8[sp],r27
ram:000517b2  ld.w 0x4[sp],r28
ram:000517b6  ld.w 0x0[sp],r29
ram:000517ba  ld.w 0x18[sp],lp
ram:000517be  addi 0x1c,sp,sp
ram:000517c2  jmp [lp]
*/
