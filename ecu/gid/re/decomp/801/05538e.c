// FUN_ram_0005538e @ ram:0005538e  (168 bytes)

void FUN_ram_0005538e(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00055278(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005538e  addi -0x1c,sp,sp
ram:00055392  st.w lp,0x18[sp]
ram:00055396  st.w r24,0x14[sp]
ram:0005539a  st.w r25,0x10[sp]
ram:0005539e  st.w r26,0xc[sp]
ram:000553a2  st.w r27,0x8[sp]
ram:000553a6  st.w r28,0x4[sp]
ram:000553aa  st.w r29,0x0[sp]
ram:000553ae  mov r6,r29
ram:000553b0  ld.hu 0x34[r29],r17
ram:000553b4  mov r8,r24
ram:000553b6  mov r7,r25
ram:000553b8  cmp 0x1,r17
ram:000553ba  bnc 0x00055414
ram:000553bc  mov 0x0,r26
ram:000553be  mov 0x0,r28
ram:000553c0  br 0x000553f4
ram:000553c2  LAB_ram_000553c2: mov r28,r27
ram:000553c4  shl 0x2,r27
ram:000553c6  mov r27,r15
ram:000553c8  add r29,r15
ram:000553ca  ld.w 0x30[r15],r13
ram:000553ce  cmp r13,r24
ram:000553d0  bne 0x000553f0
ram:000553d2  mov 0x1,r26
ram:000553d4  movea 0x30,r29,r7
ram:000553d8  add r27,r7
ram:000553da  addi 0x4,r7,r6
ram:000553de  sub r28,r16
ram:000553e0  addi -0x1,r16,r8
ram:000553e4  shl 0x2,r8
ram:000553e6  jarl 0x00055278,lp
ram:000553ea  add r29,r27
ram:000553ec  st.w r25,0x30[r27]
ram:000553f0  LAB_ram_000553f0: add 0x1,r28
ram:000553f2  sxh r28
ram:000553f4  LAB_ram_000553f4: ld.hu 0x34[r29],r17
ram:000553f8  mov r17,r16
ram:000553fa  cmp r16,r28
ram:000553fc  blt 0x000553c2
ram:000553fe  cmp r0,r26
ram:00055400  bne 0x0005540a
ram:00055402  shl 0x2,r17
ram:00055404  add r29,r17
ram:00055406  st.w r25,0x30[r17]
ram:0005540a  LAB_ram_0005540a: ld.hu 0x34[r29],r13
ram:0005540e  add 0x1,r13
ram:00055410  st.h r13,0x34[r29]
ram:00055414  LAB_ram_00055414: ld.w 0x14[sp],r24
ram:00055418  ld.w 0x10[sp],r25
ram:0005541c  ld.w 0xc[sp],r26
ram:00055420  ld.w 0x8[sp],r27
ram:00055424  ld.w 0x4[sp],r28
ram:00055428  ld.w 0x0[sp],r29
ram:0005542c  ld.w 0x18[sp],lp
ram:00055430  addi 0x1c,sp,sp
ram:00055434  jmp [lp]
*/
