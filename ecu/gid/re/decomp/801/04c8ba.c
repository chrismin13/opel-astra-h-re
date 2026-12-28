// FUN_ram_0004c8ba @ ram:0004c8ba  (168 bytes)

void FUN_ram_0004c8ba(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0004c7a4(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0004c8ba  addi -0x1c,sp,sp
ram:0004c8be  st.w lp,0x18[sp]
ram:0004c8c2  st.w r24,0x14[sp]
ram:0004c8c6  st.w r25,0x10[sp]
ram:0004c8ca  st.w r26,0xc[sp]
ram:0004c8ce  st.w r27,0x8[sp]
ram:0004c8d2  st.w r28,0x4[sp]
ram:0004c8d6  st.w r29,0x0[sp]
ram:0004c8da  mov r6,r29
ram:0004c8dc  ld.hu 0x64[r29],r17
ram:0004c8e0  mov r8,r24
ram:0004c8e2  mov r7,r25
ram:0004c8e4  cmp 0xd,r17
ram:0004c8e6  bnc 0x0004c940
ram:0004c8e8  mov 0x0,r26
ram:0004c8ea  mov 0x0,r28
ram:0004c8ec  br 0x0004c920
ram:0004c8ee  LAB_ram_0004c8ee: mov r28,r27
ram:0004c8f0  shl 0x2,r27
ram:0004c8f2  mov r27,r15
ram:0004c8f4  add r29,r15
ram:0004c8f6  ld.w 0x30[r15],r13
ram:0004c8fa  cmp r13,r24
ram:0004c8fc  bne 0x0004c91c
ram:0004c8fe  mov 0x1,r26
ram:0004c900  movea 0x30,r29,r7
ram:0004c904  add r27,r7
ram:0004c906  addi 0x4,r7,r6
ram:0004c90a  sub r28,r16
ram:0004c90c  addi -0x1,r16,r8
ram:0004c910  shl 0x2,r8
ram:0004c912  jarl 0x0004c7a4,lp
ram:0004c916  add r29,r27
ram:0004c918  st.w r25,0x30[r27]
ram:0004c91c  LAB_ram_0004c91c: add 0x1,r28
ram:0004c91e  sxh r28
ram:0004c920  LAB_ram_0004c920: ld.hu 0x64[r29],r17
ram:0004c924  mov r17,r16
ram:0004c926  cmp r16,r28
ram:0004c928  blt 0x0004c8ee
ram:0004c92a  cmp r0,r26
ram:0004c92c  bne 0x0004c936
ram:0004c92e  shl 0x2,r17
ram:0004c930  add r29,r17
ram:0004c932  st.w r25,0x30[r17]
ram:0004c936  LAB_ram_0004c936: ld.hu 0x64[r29],r13
ram:0004c93a  add 0x1,r13
ram:0004c93c  st.h r13,0x64[r29]
ram:0004c940  LAB_ram_0004c940: ld.w 0x14[sp],r24
ram:0004c944  ld.w 0x10[sp],r25
ram:0004c948  ld.w 0xc[sp],r26
ram:0004c94c  ld.w 0x8[sp],r27
ram:0004c950  ld.w 0x4[sp],r28
ram:0004c954  ld.w 0x0[sp],r29
ram:0004c958  ld.w 0x18[sp],lp
ram:0004c95c  addi 0x1c,sp,sp
ram:0004c960  jmp [lp]
*/
