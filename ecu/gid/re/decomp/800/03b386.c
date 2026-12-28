// FUN_ram_0003b386 @ ram:0003b386  (520 bytes)

void FUN_ram_0003b386(undefined4 param_1)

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
    FUN_ram_00039112(&DAT_ram_010570a0,DAT_ram_010570a0,DAT_ram_010570a4,local_20,uStack_1c);
    FUN_ram_00039112(&DAT_ram_010570b8 + sVar1 * 0x27c,
                     *(undefined4 *)(&DAT_ram_010570b8 + sVar1 * 0x27c),
                     *(undefined4 *)(&DAT_ram_010570bc + sVar1 * 0x27c),local_20,uStack_1c);
    *(int *)(&DAT_ram_010570cc + sVar1 * 0x27c) = *(int *)(&DAT_ram_010570cc + sVar1 * 0x27c) + 1;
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
ram:0003b386  addi -0x24,sp,sp
ram:0003b38a  st.w lp,0x20[sp]
ram:0003b38e  st.w r27,0x1c[sp]
ram:0003b392  st.w r28,0x18[sp]
ram:0003b396  st.w r29,0x14[sp]
ram:0003b39a  mov r6,r27
ram:0003b39c  jarl 0x000089ea,lp
ram:0003b3a0  mov r10,r29
ram:0003b3a2  mov r29,r17
ram:0003b3a4  sxh r17
ram:0003b3a6  mulhi 0x27c,r17,r16
ram:0003b3aa  mov 0x10570b0,r14
ram:0003b3b0  mov r16,r15
ram:0003b3b2  add r14,r15
ram:0003b3b4  ld.w 0x0[r15],r13
ram:0003b3b8  cmp r0,r13
ram:0003b3ba  bne 0x0003b3da
ram:0003b3bc  mov r29,r12
ram:0003b3be  sxh r12
ram:0003b3c0  mulhi 0x27c,r12,r11
ram:0003b3c4  mov 0x10570b0,r17
ram:0003b3ca  mov r11,r10
ram:0003b3cc  add r17,r10
ram:0003b3ce  ld.hu 0x4[r10],r16
ram:0003b3d2  cmp r0,r16
ram:0003b3d4  bne 0x0003b3da
ram:0003b3d6  jr 0x0003b578
ram:0003b3da  LAB_ram_0003b3da: movea 0xc,sp,r6
ram:0003b3de  jarl 0x00039014,lp
ram:0003b3e2  mov r29,r15
ram:0003b3e4  sxh r15
ram:0003b3e6  mulhi 0x27c,r15,r14
ram:0003b3ea  mov 0x10570b0,r12
ram:0003b3f0  mov r14,r13
ram:0003b3f2  add r12,r13
ram:0003b3f4  mov r13,r10
ram:0003b3f6  ld.w 0x0[r10],r7
ram:0003b3fa  ld.w 0x4[r10],r8
ram:0003b3fe  movea 0xc,sp,r10
ram:0003b402  ld.w 0x0[r10],r9
ram:0003b406  ld.w 0x10[sp],r11
ram:0003b40a  st.w r11,0x0[sp]
ram:0003b40e  movea 0x4,sp,r6
ram:0003b412  jarl 0x0003908e,lp
ram:0003b416  mov 0x1057098,r10
ram:0003b41c  ld.w 0x0[r10],r7
ram:0003b420  ld.w 0x4[r10],r8
ram:0003b424  movea 0x4,sp,r10
ram:0003b428  ld.w 0x0[r10],r9
ram:0003b42c  ld.w 0x8[sp],r10
ram:0003b430  st.w r10,0x0[sp]
ram:0003b434  mov 0x1057098,r6
ram:0003b43a  jarl 0x00039112,lp
ram:0003b43e  mov 0x10570a0,r10
ram:0003b444  ld.w 0x0[r10],r7
ram:0003b448  ld.w 0x4[r10],r8
ram:0003b44c  movea 0x4,sp,r10
ram:0003b450  ld.w 0x0[r10],r9
ram:0003b454  ld.w 0x8[sp],r17
ram:0003b458  st.w r17,0x0[sp]
ram:0003b45c  mov 0x10570a0,r6
ram:0003b462  jarl 0x00039112,lp
ram:0003b466  mov r29,r16
ram:0003b468  sxh r16
ram:0003b46a  mulhi 0x27c,r16,r15
ram:0003b46e  mov 0x10570b0,r13
ram:0003b474  mov r15,r14
ram:0003b476  add r13,r14
ram:0003b478  movea 0x8,r14,r6
ram:0003b47c  mov r29,r12
ram:0003b47e  sxh r12
ram:0003b480  mulhi 0x27c,r12,r11
ram:0003b484  mov 0x10570b0,r17
ram:0003b48a  mov r11,r10
ram:0003b48c  add r17,r10
ram:0003b48e  movea 0x8,r10,r10
ram:0003b492  ld.w 0x0[r10],r7
ram:0003b496  ld.w 0x4[r10],r8
ram:0003b49a  movea 0x4,sp,r10
ram:0003b49e  ld.w 0x0[r10],r9
ram:0003b4a2  ld.w 0x8[sp],r16
ram:0003b4a6  st.w r16,0x0[sp]
ram:0003b4aa  jarl 0x00039112,lp
ram:0003b4ae  mov r29,r15
ram:0003b4b0  sxh r15
ram:0003b4b2  mulhi 0x27c,r15,r14
ram:0003b4b6  mov 0x10570b0,r12
ram:0003b4bc  mov r14,r13
ram:0003b4be  add r12,r13
ram:0003b4c0  mov r29,r11
ram:0003b4c2  sxh r11
ram:0003b4c4  mulhi 0x27c,r11,r10
ram:0003b4c8  mov 0x10570b0,r16
ram:0003b4ce  mov r10,r17
ram:0003b4d0  add r16,r17
ram:0003b4d2  ld.w 0x1c[r17],r15
ram:0003b4d6  add 0x1,r15
ram:0003b4d8  st.w r15,0x1c[r17]
ram:0003b4dc  movea 0x4,sp,r10
ram:0003b4e0  ld.w 0x0[r10],r6
ram:0003b4e4  ld.w 0x4[r10],r7
ram:0003b4e8  jarl 0x0003918e,lp
ram:0003b4ec  mov r10,r28
ram:0003b4ee  mov r29,r14
ram:0003b4f0  sxh r14
ram:0003b4f2  mulhi 0x27c,r14,r13
ram:0003b4f6  mov 0x10570b0,r11
ram:0003b4fc  mov r13,r12
ram:0003b4fe  add r11,r12
ram:0003b500  ld.w 0x18[r12],r10
ram:0003b504  cmp r10,r28
ram:0003b506  bnh 0x0003b51e
ram:0003b508  mov r29,r17
ram:0003b50a  sxh r17
ram:0003b50c  mulhi 0x27c,r17,r16
ram:0003b510  mov 0x10570b0,r14
ram:0003b516  mov r16,r15
ram:0003b518  add r14,r15
ram:0003b51a  st.w r28,0x18[r15]
ram:0003b51e  LAB_ram_0003b51e: mov r29,r13
ram:0003b520  sxh r13
ram:0003b522  mulhi 0x27c,r13,r12
ram:0003b526  mov 0x10570b0,r10
ram:0003b52c  mov r12,r11
ram:0003b52e  add r10,r11
ram:0003b530  mov r11,r6
ram:0003b532  mov r27,r7
ram:0003b534  jarl 0x0003b2c6,lp
ram:0003b538  mov r10,r29
ram:0003b53a  cmp r0,r29
ram:0003b53c  be 0x0003b578
ram:0003b53e  ld.w 0xc[r29],r17
ram:0003b542  add 0x1,r17
ram:0003b544  st.w r17,0xc[r29]
ram:0003b548  movea 0x4,r29,r6
ram:0003b54c  movea 0x4,r29,r10
ram:0003b550  ld.w 0x0[r10],r7
ram:0003b554  ld.w 0x4[r10],r8
ram:0003b558  movea 0x4,sp,r10
ram:0003b55c  ld.w 0x0[r10],r9
ram:0003b560  ld.w 0x8[sp],r16
ram:0003b564  st.w r16,0x0[sp]
ram:0003b568  jarl 0x00039112,lp
ram:0003b56c  ld.w 0x10[r29],r15
ram:0003b570  cmp r15,r28
ram:0003b572  bnh 0x0003b578
ram:0003b574  st.w r28,0x10[r29]
ram:0003b578  LAB_ram_0003b578: ld.w 0x20[sp],lp
ram:0003b57c  ld.w 0x14[sp],r29
ram:0003b580  ld.w 0x18[sp],r28
ram:0003b584  ld.w 0x1c[sp],r27
ram:0003b588  addi 0x24,sp,sp
ram:0003b58c  jmp [lp]
*/
