// FUN_ram_0005a61c @ ram:0005a61c  (170 bytes)

void FUN_ram_0005a61c(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005a506(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005a61c  addi -0x1c,sp,sp
ram:0005a620  st.w lp,0x18[sp]
ram:0005a624  st.w r24,0x14[sp]
ram:0005a628  st.w r25,0x10[sp]
ram:0005a62c  st.w r26,0xc[sp]
ram:0005a630  st.w r27,0x8[sp]
ram:0005a634  st.w r28,0x4[sp]
ram:0005a638  st.w r29,0x0[sp]
ram:0005a63c  mov r6,r29
ram:0005a63e  ld.hu 0xf8[r29],r17
ram:0005a642  mov r8,r24
ram:0005a644  mov r7,r25
ram:0005a646  addi -0x32,r17,r0
ram:0005a64a  bc 0x0005a6a4
ram:0005a64c  mov 0x0,r26
ram:0005a64e  mov 0x0,r28
ram:0005a650  br 0x0005a684
ram:0005a652  LAB_ram_0005a652: mov r28,r27
ram:0005a654  shl 0x2,r27
ram:0005a656  mov r27,r15
ram:0005a658  add r29,r15
ram:0005a65a  ld.w 0x30[r15],r13
ram:0005a65e  cmp r13,r24
ram:0005a660  bne 0x0005a680
ram:0005a662  mov 0x1,r26
ram:0005a664  movea 0x30,r29,r7
ram:0005a668  add r27,r7
ram:0005a66a  addi 0x4,r7,r6
ram:0005a66e  sub r28,r16
ram:0005a670  addi -0x1,r16,r8
ram:0005a674  shl 0x2,r8
ram:0005a676  jarl 0x0005a506,lp
ram:0005a67a  add r29,r27
ram:0005a67c  st.w r25,0x30[r27]
ram:0005a680  LAB_ram_0005a680: add 0x1,r28
ram:0005a682  sxh r28
ram:0005a684  LAB_ram_0005a684: ld.hu 0xf8[r29],r17
ram:0005a688  mov r17,r16
ram:0005a68a  cmp r16,r28
ram:0005a68c  blt 0x0005a652
ram:0005a68e  cmp r0,r26
ram:0005a690  bne 0x0005a69a
ram:0005a692  shl 0x2,r17
ram:0005a694  add r29,r17
ram:0005a696  st.w r25,0x30[r17]
ram:0005a69a  LAB_ram_0005a69a: ld.hu 0xf8[r29],r13
ram:0005a69e  add 0x1,r13
ram:0005a6a0  st.h r13,0xf8[r29]
ram:0005a6a4  LAB_ram_0005a6a4: ld.w 0x14[sp],r24
ram:0005a6a8  ld.w 0x10[sp],r25
ram:0005a6ac  ld.w 0xc[sp],r26
ram:0005a6b0  ld.w 0x8[sp],r27
ram:0005a6b4  ld.w 0x4[sp],r28
ram:0005a6b8  ld.w 0x0[sp],r29
ram:0005a6bc  ld.w 0x18[sp],lp
ram:0005a6c0  addi 0x1c,sp,sp
ram:0005a6c4  jmp [lp]
*/
