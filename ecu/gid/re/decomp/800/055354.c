// FUN_ram_00055354 @ ram:00055354  (168 bytes)

void FUN_ram_00055354(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005523e(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00055354  addi -0x1c,sp,sp
ram:00055358  st.w lp,0x18[sp]
ram:0005535c  st.w r24,0x14[sp]
ram:00055360  st.w r25,0x10[sp]
ram:00055364  st.w r26,0xc[sp]
ram:00055368  st.w r27,0x8[sp]
ram:0005536c  st.w r28,0x4[sp]
ram:00055370  st.w r29,0x0[sp]
ram:00055374  mov r6,r29
ram:00055376  ld.hu 0x34[r29],r17
ram:0005537a  mov r8,r24
ram:0005537c  mov r7,r25
ram:0005537e  cmp 0x1,r17
ram:00055380  bnc 0x000553da
ram:00055382  mov 0x0,r26
ram:00055384  mov 0x0,r28
ram:00055386  br 0x000553ba
ram:00055388  LAB_ram_00055388: mov r28,r27
ram:0005538a  shl 0x2,r27
ram:0005538c  mov r27,r15
ram:0005538e  add r29,r15
ram:00055390  ld.w 0x30[r15],r13
ram:00055394  cmp r13,r24
ram:00055396  bne 0x000553b6
ram:00055398  mov 0x1,r26
ram:0005539a  movea 0x30,r29,r7
ram:0005539e  add r27,r7
ram:000553a0  addi 0x4,r7,r6
ram:000553a4  sub r28,r16
ram:000553a6  addi -0x1,r16,r8
ram:000553aa  shl 0x2,r8
ram:000553ac  jarl 0x0005523e,lp
ram:000553b0  add r29,r27
ram:000553b2  st.w r25,0x30[r27]
ram:000553b6  LAB_ram_000553b6: add 0x1,r28
ram:000553b8  sxh r28
ram:000553ba  LAB_ram_000553ba: ld.hu 0x34[r29],r17
ram:000553be  mov r17,r16
ram:000553c0  cmp r16,r28
ram:000553c2  blt 0x00055388
ram:000553c4  cmp r0,r26
ram:000553c6  bne 0x000553d0
ram:000553c8  shl 0x2,r17
ram:000553ca  add r29,r17
ram:000553cc  st.w r25,0x30[r17]
ram:000553d0  LAB_ram_000553d0: ld.hu 0x34[r29],r13
ram:000553d4  add 0x1,r13
ram:000553d6  st.h r13,0x34[r29]
ram:000553da  LAB_ram_000553da: ld.w 0x14[sp],r24
ram:000553de  ld.w 0x10[sp],r25
ram:000553e2  ld.w 0xc[sp],r26
ram:000553e6  ld.w 0x8[sp],r27
ram:000553ea  ld.w 0x4[sp],r28
ram:000553ee  ld.w 0x0[sp],r29
ram:000553f2  ld.w 0x18[sp],lp
ram:000553f6  addi 0x1c,sp,sp
ram:000553fa  jmp [lp]
*/
