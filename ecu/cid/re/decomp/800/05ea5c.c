// CTestScreenBase_InsertChildBefore @ ram:0005ea5c  (168 bytes)

/* copy of CScrollBar_InsertChild (55354), same code */

void CTestScreenBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(short *)(param_1 + 0x34) == 0) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 0x34), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        Mem_Move_n(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005ea5c  addi -0x1c,sp,sp
ram:0005ea60  st.w lp,0x18[sp]
ram:0005ea64  st.w r24,0x14[sp]
ram:0005ea68  st.w r25,0x10[sp]
ram:0005ea6c  st.w r26,0xc[sp]
ram:0005ea70  st.w r27,0x8[sp]
ram:0005ea74  st.w r28,0x4[sp]
ram:0005ea78  st.w r29,0x0[sp]
ram:0005ea7c  mov r6,r29
ram:0005ea7e  ld.hu 0x34[r29],r17
ram:0005ea82  mov r8,r24
ram:0005ea84  mov r7,r25
ram:0005ea86  cmp 0x1,r17
ram:0005ea88  bnc 0x0005eae2
ram:0005ea8a  mov 0x0,r26
ram:0005ea8c  mov 0x0,r28
ram:0005ea8e  br 0x0005eac2
ram:0005ea90  LAB_ram_0005ea90: mov r28,r27
ram:0005ea92  shl 0x2,r27
ram:0005ea94  mov r27,r15
ram:0005ea96  add r29,r15
ram:0005ea98  ld.w 0x30[r15],r13
ram:0005ea9c  cmp r13,r24
ram:0005ea9e  bne 0x0005eabe
ram:0005eaa0  mov 0x1,r26
ram:0005eaa2  movea 0x30,r29,r7
ram:0005eaa6  add r27,r7
ram:0005eaa8  addi 0x4,r7,r6
ram:0005eaac  sub r28,r16
ram:0005eaae  addi -0x1,r16,r8
ram:0005eab2  shl 0x2,r8
ram:0005eab4  jarl 0x0005e946,lp
ram:0005eab8  add r29,r27
ram:0005eaba  st.w r25,0x30[r27]
ram:0005eabe  LAB_ram_0005eabe: add 0x1,r28
ram:0005eac0  sxh r28
ram:0005eac2  LAB_ram_0005eac2: ld.hu 0x34[r29],r17
ram:0005eac6  mov r17,r16
ram:0005eac8  cmp r16,r28
ram:0005eaca  blt 0x0005ea90
ram:0005eacc  cmp r0,r26
ram:0005eace  bne 0x0005ead8
ram:0005ead0  shl 0x2,r17
ram:0005ead2  add r29,r17
ram:0005ead4  st.w r25,0x30[r17]
ram:0005ead8  LAB_ram_0005ead8: ld.hu 0x34[r29],r13
ram:0005eadc  add 0x1,r13
ram:0005eade  st.h r13,0x34[r29]
ram:0005eae2  LAB_ram_0005eae2: ld.w 0x14[sp],r24
ram:0005eae6  ld.w 0x10[sp],r25
ram:0005eaea  ld.w 0xc[sp],r26
ram:0005eaee  ld.w 0x8[sp],r27
ram:0005eaf2  ld.w 0x4[sp],r28
ram:0005eaf6  ld.w 0x0[sp],r29
ram:0005eafa  ld.w 0x18[sp],lp
ram:0005eafe  addi 0x1c,sp,sp
ram:0005eb02  jmp [lp]
*/
