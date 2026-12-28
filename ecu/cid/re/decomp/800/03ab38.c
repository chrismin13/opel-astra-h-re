// cputime_end_wait @ ram:0003ab38  (520 bytes)

/* Adds to the time before a wait */

void cputime_end_wait(undefined4 param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  sVar1 = os_current_task();
  if ((*(int *)(&DAT_ram_010e62c0 + sVar1 * 0x27c) != 0) ||
     (*(short *)(&DAT_ram_010e62c4 + sVar1 * 0x27c) != 0)) {
    cputime_now(&local_18);
    cputime_diff(&local_20,*(undefined4 *)(&DAT_ram_010e62c0 + sVar1 * 0x27c),
                 *(undefined4 *)(&DAT_ram_010e62c4 + sVar1 * 0x27c),local_18,uStack_14);
    cputime_add(&DAT_ram_010e62a8,DAT_ram_010e62a8,DAT_ram_010e62ac,local_20,uStack_1c);
    cputime_add(&DAT_ram_010e62b8,DAT_ram_010e62b8,DAT_ram_010e62bc,local_20,uStack_1c);
    cputime_add(&DAT_ram_010e62d0 + sVar1 * 0x27c,*(undefined4 *)(&DAT_ram_010e62d0 + sVar1 * 0x27c)
                ,*(undefined4 *)(&DAT_ram_010e62d4 + sVar1 * 0x27c),local_20,uStack_1c);
    *(int *)(&DAT_ram_010e62e0 + sVar1 * 0x27c) = *(int *)(&DAT_ram_010e62e0 + sVar1 * 0x27c) + 1;
    uVar2 = cputime_us(local_20,uStack_1c);
    if (*(uint *)(&DAT_ram_010e62d8 + sVar1 * 0x27c) < uVar2) {
      *(uint *)(&DAT_ram_010e62d8 + sVar1 * 0x27c) = uVar2;
    }
    iVar3 = cputime_slot(&DAT_ram_010e62c0 + sVar1 * 0x27c,param_1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      cputime_add(iVar3 + 4,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),local_20,uStack_1c
                 );
      if (*(uint *)(iVar3 + 0x10) < uVar2) {
        *(uint *)(iVar3 + 0x10) = uVar2;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003ab38  addi -0x24,sp,sp
ram:0003ab3c  st.w lp,0x20[sp]
ram:0003ab40  st.w r27,0x1c[sp]
ram:0003ab44  st.w r28,0x18[sp]
ram:0003ab48  st.w r29,0x14[sp]
ram:0003ab4c  mov r6,r27
ram:0003ab4e  jarl 0x00008a92,lp
ram:0003ab52  mov r10,r29
ram:0003ab54  mov r29,r17
ram:0003ab56  sxh r17
ram:0003ab58  mulhi 0x27c,r17,r16
ram:0003ab5c  mov 0x10e62c0,r14
ram:0003ab62  mov r16,r15
ram:0003ab64  add r14,r15
ram:0003ab66  ld.w 0x0[r15],r13
ram:0003ab6a  cmp r0,r13
ram:0003ab6c  bne 0x0003ab8c
ram:0003ab6e  mov r29,r12
ram:0003ab70  sxh r12
ram:0003ab72  mulhi 0x27c,r12,r11
ram:0003ab76  mov 0x10e62c0,r17
ram:0003ab7c  mov r11,r10
ram:0003ab7e  add r17,r10
ram:0003ab80  ld.hu 0x4[r10],r16
ram:0003ab84  cmp r0,r16
ram:0003ab86  bne 0x0003ab8c
ram:0003ab88  jr 0x0003ad2a
ram:0003ab8c  LAB_ram_0003ab8c: movea 0xc,sp,r6
ram:0003ab90  jarl 0x000385be,lp
ram:0003ab94  mov r29,r15
ram:0003ab96  sxh r15
ram:0003ab98  mulhi 0x27c,r15,r14
ram:0003ab9c  mov 0x10e62c0,r12
ram:0003aba2  mov r14,r13
ram:0003aba4  add r12,r13
ram:0003aba6  mov r13,r10
ram:0003aba8  ld.w 0x0[r10],r7
ram:0003abac  ld.w 0x4[r10],r8
ram:0003abb0  movea 0xc,sp,r10
ram:0003abb4  ld.w 0x0[r10],r9
ram:0003abb8  ld.w 0x10[sp],r11
ram:0003abbc  st.w r11,0x0[sp]
ram:0003abc0  movea 0x4,sp,r6
ram:0003abc4  jarl 0x00038638,lp
ram:0003abc8  mov 0x10e62a8,r10
ram:0003abce  ld.w 0x0[r10],r7
ram:0003abd2  ld.w 0x4[r10],r8
ram:0003abd6  movea 0x4,sp,r10
ram:0003abda  ld.w 0x0[r10],r9
ram:0003abde  ld.w 0x8[sp],r10
ram:0003abe2  st.w r10,0x0[sp]
ram:0003abe6  mov 0x10e62a8,r6
ram:0003abec  jarl 0x000386bc,lp
ram:0003abf0  mov 0x10e62b8,r10
ram:0003abf6  ld.w 0x0[r10],r7
ram:0003abfa  ld.w 0x4[r10],r8
ram:0003abfe  movea 0x4,sp,r10
ram:0003ac02  ld.w 0x0[r10],r9
ram:0003ac06  ld.w 0x8[sp],r17
ram:0003ac0a  st.w r17,0x0[sp]
ram:0003ac0e  mov 0x10e62b8,r6
ram:0003ac14  jarl 0x000386bc,lp
ram:0003ac18  mov r29,r16
ram:0003ac1a  sxh r16
ram:0003ac1c  mulhi 0x27c,r16,r15
ram:0003ac20  mov 0x10e62c0,r13
ram:0003ac26  mov r15,r14
ram:0003ac28  add r13,r14
ram:0003ac2a  movea 0x10,r14,r6
ram:0003ac2e  mov r29,r12
ram:0003ac30  sxh r12
ram:0003ac32  mulhi 0x27c,r12,r11
ram:0003ac36  mov 0x10e62c0,r17
ram:0003ac3c  mov r11,r10
ram:0003ac3e  add r17,r10
ram:0003ac40  movea 0x10,r10,r10
ram:0003ac44  ld.w 0x0[r10],r7
ram:0003ac48  ld.w 0x4[r10],r8
ram:0003ac4c  movea 0x4,sp,r10
ram:0003ac50  ld.w 0x0[r10],r9
ram:0003ac54  ld.w 0x8[sp],r16
ram:0003ac58  st.w r16,0x0[sp]
ram:0003ac5c  jarl 0x000386bc,lp
ram:0003ac60  mov r29,r15
ram:0003ac62  sxh r15
ram:0003ac64  mulhi 0x27c,r15,r14
ram:0003ac68  mov 0x10e62c0,r12
ram:0003ac6e  mov r14,r13
ram:0003ac70  add r12,r13
ram:0003ac72  mov r29,r11
ram:0003ac74  sxh r11
ram:0003ac76  mulhi 0x27c,r11,r10
ram:0003ac7a  mov 0x10e62c0,r16
ram:0003ac80  mov r10,r17
ram:0003ac82  add r16,r17
ram:0003ac84  ld.w 0x20[r17],r15
ram:0003ac88  add 0x1,r15
ram:0003ac8a  st.w r15,0x20[r17]
ram:0003ac8e  movea 0x4,sp,r10
ram:0003ac92  ld.w 0x0[r10],r6
ram:0003ac96  ld.w 0x4[r10],r7
ram:0003ac9a  jarl 0x00038738,lp
ram:0003ac9e  mov r10,r28
ram:0003aca0  mov r29,r14
ram:0003aca2  sxh r14
ram:0003aca4  mulhi 0x27c,r14,r13
ram:0003aca8  mov 0x10e62c0,r11
ram:0003acae  mov r13,r12
ram:0003acb0  add r11,r12
ram:0003acb2  ld.w 0x18[r12],r10
ram:0003acb6  cmp r10,r28
ram:0003acb8  bnh 0x0003acd0
ram:0003acba  mov r29,r17
ram:0003acbc  sxh r17
ram:0003acbe  mulhi 0x27c,r17,r16
ram:0003acc2  mov 0x10e62c0,r14
ram:0003acc8  mov r16,r15
ram:0003acca  add r14,r15
ram:0003accc  st.w r28,0x18[r15]
ram:0003acd0  LAB_ram_0003acd0: mov r29,r13
ram:0003acd2  sxh r13
ram:0003acd4  mulhi 0x27c,r13,r12
ram:0003acd8  mov 0x10e62c0,r10
ram:0003acde  mov r12,r11
ram:0003ace0  add r10,r11
ram:0003ace2  mov r11,r6
ram:0003ace4  mov r27,r7
ram:0003ace6  jarl 0x0003a870,lp
ram:0003acea  mov r10,r29
ram:0003acec  cmp r0,r29
ram:0003acee  be 0x0003ad2a
ram:0003acf0  ld.w 0xc[r29],r17
ram:0003acf4  add 0x1,r17
ram:0003acf6  st.w r17,0xc[r29]
ram:0003acfa  movea 0x4,r29,r6
ram:0003acfe  movea 0x4,r29,r10
ram:0003ad02  ld.w 0x0[r10],r7
ram:0003ad06  ld.w 0x4[r10],r8
ram:0003ad0a  movea 0x4,sp,r10
ram:0003ad0e  ld.w 0x0[r10],r9
ram:0003ad12  ld.w 0x8[sp],r16
ram:0003ad16  st.w r16,0x0[sp]
ram:0003ad1a  jarl 0x000386bc,lp
ram:0003ad1e  ld.w 0x10[r29],r15
ram:0003ad22  cmp r15,r28
ram:0003ad24  bnh 0x0003ad2a
ram:0003ad26  st.w r28,0x10[r29]
ram:0003ad2a  LAB_ram_0003ad2a: ld.w 0x20[sp],lp
ram:0003ad2e  ld.w 0x14[sp],r29
ram:0003ad32  ld.w 0x18[sp],r28
ram:0003ad36  ld.w 0x1c[sp],r27
ram:0003ad3a  addi 0x24,sp,sp
ram:0003ad3e  jmp [lp]
*/
