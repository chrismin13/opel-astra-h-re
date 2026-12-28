// CMenuCtrlPanel_InsertChildBefore @ ram:00056410  (170 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CMenuCtrlPanel_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_f(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00056410  addi -0x1c,sp,sp
ram:00056414  st.w lp,0x18[sp]
ram:00056418  st.w r24,0x14[sp]
ram:0005641c  st.w r25,0x10[sp]
ram:00056420  st.w r26,0xc[sp]
ram:00056424  st.w r27,0x8[sp]
ram:00056428  st.w r28,0x4[sp]
ram:0005642c  st.w r29,0x0[sp]
ram:00056430  mov r6,r29
ram:00056432  ld.hu 0xf8[r29],r17
ram:00056436  mov r8,r24
ram:00056438  mov r7,r25
ram:0005643a  addi -0x32,r17,r0
ram:0005643e  bc 0x00056498
ram:00056440  mov 0x0,r26
ram:00056442  mov 0x0,r28
ram:00056444  br 0x00056478
ram:00056446  LAB_ram_00056446: mov r28,r27
ram:00056448  shl 0x2,r27
ram:0005644a  mov r27,r15
ram:0005644c  add r29,r15
ram:0005644e  ld.w 0x30[r15],r13
ram:00056452  cmp r13,r24
ram:00056454  bne 0x00056474
ram:00056456  mov 0x1,r26
ram:00056458  movea 0x30,r29,r7
ram:0005645c  add r27,r7
ram:0005645e  addi 0x4,r7,r6
ram:00056462  sub r28,r16
ram:00056464  addi -0x1,r16,r8
ram:00056468  shl 0x2,r8
ram:0005646a  jarl 0x000562fa,lp
ram:0005646e  add r29,r27
ram:00056470  st.w r25,0x30[r27]
ram:00056474  LAB_ram_00056474: add 0x1,r28
ram:00056476  sxh r28
ram:00056478  LAB_ram_00056478: ld.hu 0xf8[r29],r17
ram:0005647c  mov r17,r16
ram:0005647e  cmp r16,r28
ram:00056480  blt 0x00056446
ram:00056482  cmp r0,r26
ram:00056484  bne 0x0005648e
ram:00056486  shl 0x2,r17
ram:00056488  add r29,r17
ram:0005648a  st.w r25,0x30[r17]
ram:0005648e  LAB_ram_0005648e: ld.hu 0xf8[r29],r13
ram:00056492  add 0x1,r13
ram:00056494  st.h r13,0xf8[r29]
ram:00056498  LAB_ram_00056498: ld.w 0x14[sp],r24
ram:0005649c  ld.w 0x10[sp],r25
ram:000564a0  ld.w 0xc[sp],r26
ram:000564a4  ld.w 0x8[sp],r27
ram:000564a8  ld.w 0x4[sp],r28
ram:000564ac  ld.w 0x0[sp],r29
ram:000564b0  ld.w 0x18[sp],lp
ram:000564b4  addi 0x1c,sp,sp
ram:000564b8  jmp [lp]
*/
