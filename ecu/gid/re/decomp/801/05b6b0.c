// FUN_ram_0005b6b0 @ ram:0005b6b0  (170 bytes)

void FUN_ram_0005b6b0(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005b59a(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005b6b0  addi -0x1c,sp,sp
ram:0005b6b4  st.w lp,0x18[sp]
ram:0005b6b8  st.w r24,0x14[sp]
ram:0005b6bc  st.w r25,0x10[sp]
ram:0005b6c0  st.w r26,0xc[sp]
ram:0005b6c4  st.w r27,0x8[sp]
ram:0005b6c8  st.w r28,0x4[sp]
ram:0005b6cc  st.w r29,0x0[sp]
ram:0005b6d0  mov r6,r29
ram:0005b6d2  ld.hu 0xf8[r29],r17
ram:0005b6d6  mov r8,r24
ram:0005b6d8  mov r7,r25
ram:0005b6da  addi -0x32,r17,r0
ram:0005b6de  bc 0x0005b738
ram:0005b6e0  mov 0x0,r26
ram:0005b6e2  mov 0x0,r28
ram:0005b6e4  br 0x0005b718
ram:0005b6e6  LAB_ram_0005b6e6: mov r28,r27
ram:0005b6e8  shl 0x2,r27
ram:0005b6ea  mov r27,r15
ram:0005b6ec  add r29,r15
ram:0005b6ee  ld.w 0x30[r15],r13
ram:0005b6f2  cmp r13,r24
ram:0005b6f4  bne 0x0005b714
ram:0005b6f6  mov 0x1,r26
ram:0005b6f8  movea 0x30,r29,r7
ram:0005b6fc  add r27,r7
ram:0005b6fe  addi 0x4,r7,r6
ram:0005b702  sub r28,r16
ram:0005b704  addi -0x1,r16,r8
ram:0005b708  shl 0x2,r8
ram:0005b70a  jarl 0x0005b59a,lp
ram:0005b70e  add r29,r27
ram:0005b710  st.w r25,0x30[r27]
ram:0005b714  LAB_ram_0005b714: add 0x1,r28
ram:0005b716  sxh r28
ram:0005b718  LAB_ram_0005b718: ld.hu 0xf8[r29],r17
ram:0005b71c  mov r17,r16
ram:0005b71e  cmp r16,r28
ram:0005b720  blt 0x0005b6e6
ram:0005b722  cmp r0,r26
ram:0005b724  bne 0x0005b72e
ram:0005b726  shl 0x2,r17
ram:0005b728  add r29,r17
ram:0005b72a  st.w r25,0x30[r17]
ram:0005b72e  LAB_ram_0005b72e: ld.hu 0xf8[r29],r13
ram:0005b732  add 0x1,r13
ram:0005b734  st.h r13,0xf8[r29]
ram:0005b738  LAB_ram_0005b738: ld.w 0x14[sp],r24
ram:0005b73c  ld.w 0x10[sp],r25
ram:0005b740  ld.w 0xc[sp],r26
ram:0005b744  ld.w 0x8[sp],r27
ram:0005b748  ld.w 0x4[sp],r28
ram:0005b74c  ld.w 0x0[sp],r29
ram:0005b750  ld.w 0x18[sp],lp
ram:0005b754  addi 0x1c,sp,sp
ram:0005b758  jmp [lp]
*/
