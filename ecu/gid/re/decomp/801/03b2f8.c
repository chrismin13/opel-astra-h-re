// FUN_ram_0003b2f8 @ ram:0003b2f8  (520 bytes)

void FUN_ram_0003b2f8(undefined4 param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  sVar1 = FUN_ram_000089ea();
  if ((*(int *)(&DAT_ram_010579d8 + sVar1 * 0x27c) != 0) ||
     (*(short *)(&DAT_ram_010579dc + sVar1 * 0x27c) != 0)) {
    FUN_ram_00038d72(&local_18);
    FUN_ram_00038dec(&local_20,*(undefined4 *)(&DAT_ram_010579d8 + sVar1 * 0x27c),
                     *(undefined4 *)(&DAT_ram_010579dc + sVar1 * 0x27c),local_18,uStack_14);
    FUN_ram_00038e70(&DAT_ram_010579c0,DAT_ram_010579c0,DAT_ram_010579c4,local_20,uStack_1c);
    FUN_ram_00038e70(&DAT_ram_010579d0,DAT_ram_010579d0,DAT_ram_010579d4,local_20,uStack_1c);
    FUN_ram_00038e70(&DAT_ram_010579e8 + sVar1 * 0x27c,
                     *(undefined4 *)(&DAT_ram_010579e8 + sVar1 * 0x27c),
                     *(undefined4 *)(&DAT_ram_010579ec + sVar1 * 0x27c),local_20,uStack_1c);
    *(int *)(&DAT_ram_010579f8 + sVar1 * 0x27c) = *(int *)(&DAT_ram_010579f8 + sVar1 * 0x27c) + 1;
    uVar2 = FUN_ram_00038eec(local_20,uStack_1c);
    if (*(uint *)(&DAT_ram_010579f0 + sVar1 * 0x27c) < uVar2) {
      *(uint *)(&DAT_ram_010579f0 + sVar1 * 0x27c) = uVar2;
    }
    iVar3 = FUN_ram_0003b030(&DAT_ram_010579d8 + sVar1 * 0x27c,param_1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      FUN_ram_00038e70(iVar3 + 4,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),local_20,
                       uStack_1c);
      if (*(uint *)(iVar3 + 0x10) < uVar2) {
        *(uint *)(iVar3 + 0x10) = uVar2;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003b2f8  addi -0x24,sp,sp
ram:0003b2fc  st.w lp,0x20[sp]
ram:0003b300  st.w r27,0x1c[sp]
ram:0003b304  st.w r28,0x18[sp]
ram:0003b308  st.w r29,0x14[sp]
ram:0003b30c  mov r6,r27
ram:0003b30e  jarl 0x000089ea,lp
ram:0003b312  mov r10,r29
ram:0003b314  mov r29,r17
ram:0003b316  sxh r17
ram:0003b318  mulhi 0x27c,r17,r16
ram:0003b31c  mov 0x10579d8,r14
ram:0003b322  mov r16,r15
ram:0003b324  add r14,r15
ram:0003b326  ld.w 0x0[r15],r13
ram:0003b32a  cmp r0,r13
ram:0003b32c  bne 0x0003b34c
ram:0003b32e  mov r29,r12
ram:0003b330  sxh r12
ram:0003b332  mulhi 0x27c,r12,r11
ram:0003b336  mov 0x10579d8,r17
ram:0003b33c  mov r11,r10
ram:0003b33e  add r17,r10
ram:0003b340  ld.hu 0x4[r10],r16
ram:0003b344  cmp r0,r16
ram:0003b346  bne 0x0003b34c
ram:0003b348  jr 0x0003b4ea
ram:0003b34c  LAB_ram_0003b34c: movea 0xc,sp,r6
ram:0003b350  jarl 0x00038d72,lp
ram:0003b354  mov r29,r15
ram:0003b356  sxh r15
ram:0003b358  mulhi 0x27c,r15,r14
ram:0003b35c  mov 0x10579d8,r12
ram:0003b362  mov r14,r13
ram:0003b364  add r12,r13
ram:0003b366  mov r13,r10
ram:0003b368  ld.w 0x0[r10],r7
ram:0003b36c  ld.w 0x4[r10],r8
ram:0003b370  movea 0xc,sp,r10
ram:0003b374  ld.w 0x0[r10],r9
ram:0003b378  ld.w 0x10[sp],r11
ram:0003b37c  st.w r11,0x0[sp]
ram:0003b380  movea 0x4,sp,r6
ram:0003b384  jarl 0x00038dec,lp
ram:0003b388  mov 0x10579c0,r10
ram:0003b38e  ld.w 0x0[r10],r7
ram:0003b392  ld.w 0x4[r10],r8
ram:0003b396  movea 0x4,sp,r10
ram:0003b39a  ld.w 0x0[r10],r9
ram:0003b39e  ld.w 0x8[sp],r10
ram:0003b3a2  st.w r10,0x0[sp]
ram:0003b3a6  mov 0x10579c0,r6
ram:0003b3ac  jarl 0x00038e70,lp
ram:0003b3b0  mov 0x10579d0,r10
ram:0003b3b6  ld.w 0x0[r10],r7
ram:0003b3ba  ld.w 0x4[r10],r8
ram:0003b3be  movea 0x4,sp,r10
ram:0003b3c2  ld.w 0x0[r10],r9
ram:0003b3c6  ld.w 0x8[sp],r17
ram:0003b3ca  st.w r17,0x0[sp]
ram:0003b3ce  mov 0x10579d0,r6
ram:0003b3d4  jarl 0x00038e70,lp
ram:0003b3d8  mov r29,r16
ram:0003b3da  sxh r16
ram:0003b3dc  mulhi 0x27c,r16,r15
ram:0003b3e0  mov 0x10579d8,r13
ram:0003b3e6  mov r15,r14
ram:0003b3e8  add r13,r14
ram:0003b3ea  movea 0x10,r14,r6
ram:0003b3ee  mov r29,r12
ram:0003b3f0  sxh r12
ram:0003b3f2  mulhi 0x27c,r12,r11
ram:0003b3f6  mov 0x10579d8,r17
ram:0003b3fc  mov r11,r10
ram:0003b3fe  add r17,r10
ram:0003b400  movea 0x10,r10,r10
ram:0003b404  ld.w 0x0[r10],r7
ram:0003b408  ld.w 0x4[r10],r8
ram:0003b40c  movea 0x4,sp,r10
ram:0003b410  ld.w 0x0[r10],r9
ram:0003b414  ld.w 0x8[sp],r16
ram:0003b418  st.w r16,0x0[sp]
ram:0003b41c  jarl 0x00038e70,lp
ram:0003b420  mov r29,r15
ram:0003b422  sxh r15
ram:0003b424  mulhi 0x27c,r15,r14
ram:0003b428  mov 0x10579d8,r12
ram:0003b42e  mov r14,r13
ram:0003b430  add r12,r13
ram:0003b432  mov r29,r11
ram:0003b434  sxh r11
ram:0003b436  mulhi 0x27c,r11,r10
ram:0003b43a  mov 0x10579d8,r16
ram:0003b440  mov r10,r17
ram:0003b442  add r16,r17
ram:0003b444  ld.w 0x20[r17],r15
ram:0003b448  add 0x1,r15
ram:0003b44a  st.w r15,0x20[r17]
ram:0003b44e  movea 0x4,sp,r10
ram:0003b452  ld.w 0x0[r10],r6
ram:0003b456  ld.w 0x4[r10],r7
ram:0003b45a  jarl 0x00038eec,lp
ram:0003b45e  mov r10,r28
ram:0003b460  mov r29,r14
ram:0003b462  sxh r14
ram:0003b464  mulhi 0x27c,r14,r13
ram:0003b468  mov 0x10579d8,r11
ram:0003b46e  mov r13,r12
ram:0003b470  add r11,r12
ram:0003b472  ld.w 0x18[r12],r10
ram:0003b476  cmp r10,r28
ram:0003b478  bnh 0x0003b490
ram:0003b47a  mov r29,r17
ram:0003b47c  sxh r17
ram:0003b47e  mulhi 0x27c,r17,r16
ram:0003b482  mov 0x10579d8,r14
ram:0003b488  mov r16,r15
ram:0003b48a  add r14,r15
ram:0003b48c  st.w r28,0x18[r15]
ram:0003b490  LAB_ram_0003b490: mov r29,r13
ram:0003b492  sxh r13
ram:0003b494  mulhi 0x27c,r13,r12
ram:0003b498  mov 0x10579d8,r10
ram:0003b49e  mov r12,r11
ram:0003b4a0  add r10,r11
ram:0003b4a2  mov r11,r6
ram:0003b4a4  mov r27,r7
ram:0003b4a6  jarl 0x0003b030,lp
ram:0003b4aa  mov r10,r29
ram:0003b4ac  cmp r0,r29
ram:0003b4ae  be 0x0003b4ea
ram:0003b4b0  ld.w 0xc[r29],r17
ram:0003b4b4  add 0x1,r17
ram:0003b4b6  st.w r17,0xc[r29]
ram:0003b4ba  movea 0x4,r29,r6
ram:0003b4be  movea 0x4,r29,r10
ram:0003b4c2  ld.w 0x0[r10],r7
ram:0003b4c6  ld.w 0x4[r10],r8
ram:0003b4ca  movea 0x4,sp,r10
ram:0003b4ce  ld.w 0x0[r10],r9
ram:0003b4d2  ld.w 0x8[sp],r16
ram:0003b4d6  st.w r16,0x0[sp]
ram:0003b4da  jarl 0x00038e70,lp
ram:0003b4de  ld.w 0x10[r29],r15
ram:0003b4e2  cmp r15,r28
ram:0003b4e4  bnh 0x0003b4ea
ram:0003b4e6  st.w r28,0x10[r29]
ram:0003b4ea  LAB_ram_0003b4ea: ld.w 0x20[sp],lp
ram:0003b4ee  ld.w 0x14[sp],r29
ram:0003b4f2  ld.w 0x18[sp],r28
ram:0003b4f6  ld.w 0x1c[sp],r27
ram:0003b4fa  addi 0x24,sp,sp
ram:0003b4fe  jmp [lp]
*/
