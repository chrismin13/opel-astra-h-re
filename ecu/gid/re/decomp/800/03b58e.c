// FUN_ram_0003b58e @ ram:0003b58e  (520 bytes)

void FUN_ram_0003b58e(undefined4 param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  sVar1 = FUN_ram_000089ea();
  if ((*(int *)(&DAT_ram_010570b0 + sVar1 * 0x27c) != 0) ||
     (*(short *)(&DAT_ram_010570b4 + sVar1 * 0x27c) != 0)) {
    FUN_ram_00039014(&local_18);
    FUN_ram_0003908e(&local_20,*(undefined4 *)(&DAT_ram_010570b0 + sVar1 * 0x27c),
                     *(undefined4 *)(&DAT_ram_010570b4 + sVar1 * 0x27c),local_18,uStack_14);
    FUN_ram_00039112(&DAT_ram_01057098,DAT_ram_01057098,DAT_ram_0105709c,local_20,uStack_1c);
    FUN_ram_00039112(&DAT_ram_010570a8,DAT_ram_010570a8,DAT_ram_010570ac,local_20,uStack_1c);
    FUN_ram_00039112(&DAT_ram_010570c0 + sVar1 * 0x27c,
                     *(undefined4 *)(&DAT_ram_010570c0 + sVar1 * 0x27c),
                     *(undefined4 *)(&DAT_ram_010570c4 + sVar1 * 0x27c),local_20,uStack_1c);
    *(int *)(&DAT_ram_010570d0 + sVar1 * 0x27c) = *(int *)(&DAT_ram_010570d0 + sVar1 * 0x27c) + 1;
    uVar2 = FUN_ram_0003918e(local_20,uStack_1c);
    if (*(uint *)(&DAT_ram_010570c8 + sVar1 * 0x27c) < uVar2) {
      *(uint *)(&DAT_ram_010570c8 + sVar1 * 0x27c) = uVar2;
    }
    iVar3 = FUN_ram_0003b2c6(&DAT_ram_010570b0 + sVar1 * 0x27c,param_1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      FUN_ram_00039112(iVar3 + 4,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),local_20,
                       uStack_1c);
      if (*(uint *)(iVar3 + 0x10) < uVar2) {
        *(uint *)(iVar3 + 0x10) = uVar2;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003b58e  addi -0x24,sp,sp
ram:0003b592  st.w lp,0x20[sp]
ram:0003b596  st.w r27,0x1c[sp]
ram:0003b59a  st.w r28,0x18[sp]
ram:0003b59e  st.w r29,0x14[sp]
ram:0003b5a2  mov r6,r27
ram:0003b5a4  jarl 0x000089ea,lp
ram:0003b5a8  mov r10,r29
ram:0003b5aa  mov r29,r17
ram:0003b5ac  sxh r17
ram:0003b5ae  mulhi 0x27c,r17,r16
ram:0003b5b2  mov 0x10570b0,r14
ram:0003b5b8  mov r16,r15
ram:0003b5ba  add r14,r15
ram:0003b5bc  ld.w 0x0[r15],r13
ram:0003b5c0  cmp r0,r13
ram:0003b5c2  bne 0x0003b5e2
ram:0003b5c4  mov r29,r12
ram:0003b5c6  sxh r12
ram:0003b5c8  mulhi 0x27c,r12,r11
ram:0003b5cc  mov 0x10570b0,r17
ram:0003b5d2  mov r11,r10
ram:0003b5d4  add r17,r10
ram:0003b5d6  ld.hu 0x4[r10],r16
ram:0003b5da  cmp r0,r16
ram:0003b5dc  bne 0x0003b5e2
ram:0003b5de  jr 0x0003b780
ram:0003b5e2  LAB_ram_0003b5e2: movea 0xc,sp,r6
ram:0003b5e6  jarl 0x00039014,lp
ram:0003b5ea  mov r29,r15
ram:0003b5ec  sxh r15
ram:0003b5ee  mulhi 0x27c,r15,r14
ram:0003b5f2  mov 0x10570b0,r12
ram:0003b5f8  mov r14,r13
ram:0003b5fa  add r12,r13
ram:0003b5fc  mov r13,r10
ram:0003b5fe  ld.w 0x0[r10],r7
ram:0003b602  ld.w 0x4[r10],r8
ram:0003b606  movea 0xc,sp,r10
ram:0003b60a  ld.w 0x0[r10],r9
ram:0003b60e  ld.w 0x10[sp],r11
ram:0003b612  st.w r11,0x0[sp]
ram:0003b616  movea 0x4,sp,r6
ram:0003b61a  jarl 0x0003908e,lp
ram:0003b61e  mov 0x1057098,r10
ram:0003b624  ld.w 0x0[r10],r7
ram:0003b628  ld.w 0x4[r10],r8
ram:0003b62c  movea 0x4,sp,r10
ram:0003b630  ld.w 0x0[r10],r9
ram:0003b634  ld.w 0x8[sp],r10
ram:0003b638  st.w r10,0x0[sp]
ram:0003b63c  mov 0x1057098,r6
ram:0003b642  jarl 0x00039112,lp
ram:0003b646  mov 0x10570a8,r10
ram:0003b64c  ld.w 0x0[r10],r7
ram:0003b650  ld.w 0x4[r10],r8
ram:0003b654  movea 0x4,sp,r10
ram:0003b658  ld.w 0x0[r10],r9
ram:0003b65c  ld.w 0x8[sp],r17
ram:0003b660  st.w r17,0x0[sp]
ram:0003b664  mov 0x10570a8,r6
ram:0003b66a  jarl 0x00039112,lp
ram:0003b66e  mov r29,r16
ram:0003b670  sxh r16
ram:0003b672  mulhi 0x27c,r16,r15
ram:0003b676  mov 0x10570b0,r13
ram:0003b67c  mov r15,r14
ram:0003b67e  add r13,r14
ram:0003b680  movea 0x10,r14,r6
ram:0003b684  mov r29,r12
ram:0003b686  sxh r12
ram:0003b688  mulhi 0x27c,r12,r11
ram:0003b68c  mov 0x10570b0,r17
ram:0003b692  mov r11,r10
ram:0003b694  add r17,r10
ram:0003b696  movea 0x10,r10,r10
ram:0003b69a  ld.w 0x0[r10],r7
ram:0003b69e  ld.w 0x4[r10],r8
ram:0003b6a2  movea 0x4,sp,r10
ram:0003b6a6  ld.w 0x0[r10],r9
ram:0003b6aa  ld.w 0x8[sp],r16
ram:0003b6ae  st.w r16,0x0[sp]
ram:0003b6b2  jarl 0x00039112,lp
ram:0003b6b6  mov r29,r15
ram:0003b6b8  sxh r15
ram:0003b6ba  mulhi 0x27c,r15,r14
ram:0003b6be  mov 0x10570b0,r12
ram:0003b6c4  mov r14,r13
ram:0003b6c6  add r12,r13
ram:0003b6c8  mov r29,r11
ram:0003b6ca  sxh r11
ram:0003b6cc  mulhi 0x27c,r11,r10
ram:0003b6d0  mov 0x10570b0,r16
ram:0003b6d6  mov r10,r17
ram:0003b6d8  add r16,r17
ram:0003b6da  ld.w 0x20[r17],r15
ram:0003b6de  add 0x1,r15
ram:0003b6e0  st.w r15,0x20[r17]
ram:0003b6e4  movea 0x4,sp,r10
ram:0003b6e8  ld.w 0x0[r10],r6
ram:0003b6ec  ld.w 0x4[r10],r7
ram:0003b6f0  jarl 0x0003918e,lp
ram:0003b6f4  mov r10,r28
ram:0003b6f6  mov r29,r14
ram:0003b6f8  sxh r14
ram:0003b6fa  mulhi 0x27c,r14,r13
ram:0003b6fe  mov 0x10570b0,r11
ram:0003b704  mov r13,r12
ram:0003b706  add r11,r12
ram:0003b708  ld.w 0x18[r12],r10
ram:0003b70c  cmp r10,r28
ram:0003b70e  bnh 0x0003b726
ram:0003b710  mov r29,r17
ram:0003b712  sxh r17
ram:0003b714  mulhi 0x27c,r17,r16
ram:0003b718  mov 0x10570b0,r14
ram:0003b71e  mov r16,r15
ram:0003b720  add r14,r15
ram:0003b722  st.w r28,0x18[r15]
ram:0003b726  LAB_ram_0003b726: mov r29,r13
ram:0003b728  sxh r13
ram:0003b72a  mulhi 0x27c,r13,r12
ram:0003b72e  mov 0x10570b0,r10
ram:0003b734  mov r12,r11
ram:0003b736  add r10,r11
ram:0003b738  mov r11,r6
ram:0003b73a  mov r27,r7
ram:0003b73c  jarl 0x0003b2c6,lp
ram:0003b740  mov r10,r29
ram:0003b742  cmp r0,r29
ram:0003b744  be 0x0003b780
ram:0003b746  ld.w 0xc[r29],r17
ram:0003b74a  add 0x1,r17
ram:0003b74c  st.w r17,0xc[r29]
ram:0003b750  movea 0x4,r29,r6
ram:0003b754  movea 0x4,r29,r10
ram:0003b758  ld.w 0x0[r10],r7
ram:0003b75c  ld.w 0x4[r10],r8
ram:0003b760  movea 0x4,sp,r10
ram:0003b764  ld.w 0x0[r10],r9
ram:0003b768  ld.w 0x8[sp],r16
ram:0003b76c  st.w r16,0x0[sp]
ram:0003b770  jarl 0x00039112,lp
ram:0003b774  ld.w 0x10[r29],r15
ram:0003b778  cmp r15,r28
ram:0003b77a  bnh 0x0003b780
ram:0003b77c  st.w r28,0x10[r29]
ram:0003b780  LAB_ram_0003b780: ld.w 0x20[sp],lp
ram:0003b784  ld.w 0x14[sp],r29
ram:0003b788  ld.w 0x18[sp],r28
ram:0003b78c  ld.w 0x1c[sp],r27
ram:0003b790  addi 0x24,sp,sp
ram:0003b794  jmp [lp]
*/
