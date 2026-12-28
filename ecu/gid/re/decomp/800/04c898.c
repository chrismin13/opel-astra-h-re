// FUN_ram_0004c898 @ ram:0004c898  (168 bytes)

void FUN_ram_0004c898(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0004c782(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0004c898  addi -0x1c,sp,sp
ram:0004c89c  st.w lp,0x18[sp]
ram:0004c8a0  st.w r24,0x14[sp]
ram:0004c8a4  st.w r25,0x10[sp]
ram:0004c8a8  st.w r26,0xc[sp]
ram:0004c8ac  st.w r27,0x8[sp]
ram:0004c8b0  st.w r28,0x4[sp]
ram:0004c8b4  st.w r29,0x0[sp]
ram:0004c8b8  mov r6,r29
ram:0004c8ba  ld.hu 0x64[r29],r17
ram:0004c8be  mov r8,r24
ram:0004c8c0  mov r7,r25
ram:0004c8c2  cmp 0xd,r17
ram:0004c8c4  bnc 0x0004c91e
ram:0004c8c6  mov 0x0,r26
ram:0004c8c8  mov 0x0,r28
ram:0004c8ca  br 0x0004c8fe
ram:0004c8cc  LAB_ram_0004c8cc: mov r28,r27
ram:0004c8ce  shl 0x2,r27
ram:0004c8d0  mov r27,r15
ram:0004c8d2  add r29,r15
ram:0004c8d4  ld.w 0x30[r15],r13
ram:0004c8d8  cmp r13,r24
ram:0004c8da  bne 0x0004c8fa
ram:0004c8dc  mov 0x1,r26
ram:0004c8de  movea 0x30,r29,r7
ram:0004c8e2  add r27,r7
ram:0004c8e4  addi 0x4,r7,r6
ram:0004c8e8  sub r28,r16
ram:0004c8ea  addi -0x1,r16,r8
ram:0004c8ee  shl 0x2,r8
ram:0004c8f0  jarl 0x0004c782,lp
ram:0004c8f4  add r29,r27
ram:0004c8f6  st.w r25,0x30[r27]
ram:0004c8fa  LAB_ram_0004c8fa: add 0x1,r28
ram:0004c8fc  sxh r28
ram:0004c8fe  LAB_ram_0004c8fe: ld.hu 0x64[r29],r17
ram:0004c902  mov r17,r16
ram:0004c904  cmp r16,r28
ram:0004c906  blt 0x0004c8cc
ram:0004c908  cmp r0,r26
ram:0004c90a  bne 0x0004c914
ram:0004c90c  shl 0x2,r17
ram:0004c90e  add r29,r17
ram:0004c910  st.w r25,0x30[r17]
ram:0004c914  LAB_ram_0004c914: ld.hu 0x64[r29],r13
ram:0004c918  add 0x1,r13
ram:0004c91a  st.h r13,0x64[r29]
ram:0004c91e  LAB_ram_0004c91e: ld.w 0x14[sp],r24
ram:0004c922  ld.w 0x10[sp],r25
ram:0004c926  ld.w 0xc[sp],r26
ram:0004c92a  ld.w 0x8[sp],r27
ram:0004c92e  ld.w 0x4[sp],r28
ram:0004c932  ld.w 0x0[sp],r29
ram:0004c936  ld.w 0x18[sp],lp
ram:0004c93a  addi 0x1c,sp,sp
ram:0004c93e  jmp [lp]
*/
