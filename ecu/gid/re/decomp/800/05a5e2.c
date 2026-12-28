// FUN_ram_0005a5e2 @ ram:0005a5e2  (170 bytes)

void FUN_ram_0005a5e2(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005a4cc(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005a5e2  addi -0x1c,sp,sp
ram:0005a5e6  st.w lp,0x18[sp]
ram:0005a5ea  st.w r24,0x14[sp]
ram:0005a5ee  st.w r25,0x10[sp]
ram:0005a5f2  st.w r26,0xc[sp]
ram:0005a5f6  st.w r27,0x8[sp]
ram:0005a5fa  st.w r28,0x4[sp]
ram:0005a5fe  st.w r29,0x0[sp]
ram:0005a602  mov r6,r29
ram:0005a604  ld.hu 0xf8[r29],r17
ram:0005a608  mov r8,r24
ram:0005a60a  mov r7,r25
ram:0005a60c  addi -0x32,r17,r0
ram:0005a610  bc 0x0005a66a
ram:0005a612  mov 0x0,r26
ram:0005a614  mov 0x0,r28
ram:0005a616  br 0x0005a64a
ram:0005a618  LAB_ram_0005a618: mov r28,r27
ram:0005a61a  shl 0x2,r27
ram:0005a61c  mov r27,r15
ram:0005a61e  add r29,r15
ram:0005a620  ld.w 0x30[r15],r13
ram:0005a624  cmp r13,r24
ram:0005a626  bne 0x0005a646
ram:0005a628  mov 0x1,r26
ram:0005a62a  movea 0x30,r29,r7
ram:0005a62e  add r27,r7
ram:0005a630  addi 0x4,r7,r6
ram:0005a634  sub r28,r16
ram:0005a636  addi -0x1,r16,r8
ram:0005a63a  shl 0x2,r8
ram:0005a63c  jarl 0x0005a4cc,lp
ram:0005a640  add r29,r27
ram:0005a642  st.w r25,0x30[r27]
ram:0005a646  LAB_ram_0005a646: add 0x1,r28
ram:0005a648  sxh r28
ram:0005a64a  LAB_ram_0005a64a: ld.hu 0xf8[r29],r17
ram:0005a64e  mov r17,r16
ram:0005a650  cmp r16,r28
ram:0005a652  blt 0x0005a618
ram:0005a654  cmp r0,r26
ram:0005a656  bne 0x0005a660
ram:0005a658  shl 0x2,r17
ram:0005a65a  add r29,r17
ram:0005a65c  st.w r25,0x30[r17]
ram:0005a660  LAB_ram_0005a660: ld.hu 0xf8[r29],r13
ram:0005a664  add 0x1,r13
ram:0005a666  st.h r13,0xf8[r29]
ram:0005a66a  LAB_ram_0005a66a: ld.w 0x14[sp],r24
ram:0005a66e  ld.w 0x10[sp],r25
ram:0005a672  ld.w 0xc[sp],r26
ram:0005a676  ld.w 0x8[sp],r27
ram:0005a67a  ld.w 0x4[sp],r28
ram:0005a67e  ld.w 0x0[sp],r29
ram:0005a682  ld.w 0x18[sp],lp
ram:0005a686  addi 0x1c,sp,sp
ram:0005a68a  jmp [lp]
*/
