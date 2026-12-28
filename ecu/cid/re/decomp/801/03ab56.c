// cputime_end_wait @ ram:0003ab56  (520 bytes)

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
  if ((*(int *)(&DAT_ram_010e6be8 + sVar1 * 0x27c) != 0) ||
     (*(short *)(&DAT_ram_010e6bec + sVar1 * 0x27c) != 0)) {
    cputime_now(&local_18);
    cputime_diff(&local_20,*(undefined4 *)(&DAT_ram_010e6be8 + sVar1 * 0x27c),
                 *(undefined4 *)(&DAT_ram_010e6bec + sVar1 * 0x27c),local_18,uStack_14);
    cputime_add(&DAT_ram_010e6bd0,DAT_ram_010e6bd0,DAT_ram_010e6bd4,local_20,uStack_1c);
    cputime_add(&DAT_ram_010e6be0,DAT_ram_010e6be0,DAT_ram_010e6be4,local_20,uStack_1c);
    cputime_add(&DAT_ram_010e6bf8 + sVar1 * 0x27c,*(undefined4 *)(&DAT_ram_010e6bf8 + sVar1 * 0x27c)
                ,*(undefined4 *)(&DAT_ram_010e6bfc + sVar1 * 0x27c),local_20,uStack_1c);
    *(int *)(&DAT_ram_010e6c08 + sVar1 * 0x27c) = *(int *)(&DAT_ram_010e6c08 + sVar1 * 0x27c) + 1;
    uVar2 = cputime_us(local_20,uStack_1c);
    if (*(uint *)(&DAT_ram_010e6c00 + sVar1 * 0x27c) < uVar2) {
      *(uint *)(&DAT_ram_010e6c00 + sVar1 * 0x27c) = uVar2;
    }
    iVar3 = cputime_slot(&DAT_ram_010e6be8 + sVar1 * 0x27c,param_1);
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
ram:0003ab56  addi -0x24,sp,sp
ram:0003ab5a  st.w lp,0x20[sp]
ram:0003ab5e  st.w r27,0x1c[sp]
ram:0003ab62  st.w r28,0x18[sp]
ram:0003ab66  st.w r29,0x14[sp]
ram:0003ab6a  mov r6,r27
ram:0003ab6c  jarl 0x00008a92,lp
ram:0003ab70  mov r10,r29
ram:0003ab72  mov r29,r17
ram:0003ab74  sxh r17
ram:0003ab76  mulhi 0x27c,r17,r16
ram:0003ab7a  mov 0x10e6be8,r14
ram:0003ab80  mov r16,r15
ram:0003ab82  add r14,r15
ram:0003ab84  ld.w 0x0[r15],r13
ram:0003ab88  cmp r0,r13
ram:0003ab8a  bne 0x0003abaa
ram:0003ab8c  mov r29,r12
ram:0003ab8e  sxh r12
ram:0003ab90  mulhi 0x27c,r12,r11
ram:0003ab94  mov 0x10e6be8,r17
ram:0003ab9a  mov r11,r10
ram:0003ab9c  add r17,r10
ram:0003ab9e  ld.hu 0x4[r10],r16
ram:0003aba2  cmp r0,r16
ram:0003aba4  bne 0x0003abaa
ram:0003aba6  jr 0x0003ad48
ram:0003abaa  LAB_ram_0003abaa: movea 0xc,sp,r6
ram:0003abae  jarl 0x000385d0,lp
ram:0003abb2  mov r29,r15
ram:0003abb4  sxh r15
ram:0003abb6  mulhi 0x27c,r15,r14
ram:0003abba  mov 0x10e6be8,r12
ram:0003abc0  mov r14,r13
ram:0003abc2  add r12,r13
ram:0003abc4  mov r13,r10
ram:0003abc6  ld.w 0x0[r10],r7
ram:0003abca  ld.w 0x4[r10],r8
ram:0003abce  movea 0xc,sp,r10
ram:0003abd2  ld.w 0x0[r10],r9
ram:0003abd6  ld.w 0x10[sp],r11
ram:0003abda  st.w r11,0x0[sp]
ram:0003abde  movea 0x4,sp,r6
ram:0003abe2  jarl 0x0003864a,lp
ram:0003abe6  mov 0x10e6bd0,r10
ram:0003abec  ld.w 0x0[r10],r7
ram:0003abf0  ld.w 0x4[r10],r8
ram:0003abf4  movea 0x4,sp,r10
ram:0003abf8  ld.w 0x0[r10],r9
ram:0003abfc  ld.w 0x8[sp],r10
ram:0003ac00  st.w r10,0x0[sp]
ram:0003ac04  mov 0x10e6bd0,r6
ram:0003ac0a  jarl 0x000386ce,lp
ram:0003ac0e  mov 0x10e6be0,r10
ram:0003ac14  ld.w 0x0[r10],r7
ram:0003ac18  ld.w 0x4[r10],r8
ram:0003ac1c  movea 0x4,sp,r10
ram:0003ac20  ld.w 0x0[r10],r9
ram:0003ac24  ld.w 0x8[sp],r17
ram:0003ac28  st.w r17,0x0[sp]
ram:0003ac2c  mov 0x10e6be0,r6
ram:0003ac32  jarl 0x000386ce,lp
ram:0003ac36  mov r29,r16
ram:0003ac38  sxh r16
ram:0003ac3a  mulhi 0x27c,r16,r15
ram:0003ac3e  mov 0x10e6be8,r13
ram:0003ac44  mov r15,r14
ram:0003ac46  add r13,r14
ram:0003ac48  movea 0x10,r14,r6
ram:0003ac4c  mov r29,r12
ram:0003ac4e  sxh r12
ram:0003ac50  mulhi 0x27c,r12,r11
ram:0003ac54  mov 0x10e6be8,r17
ram:0003ac5a  mov r11,r10
ram:0003ac5c  add r17,r10
ram:0003ac5e  movea 0x10,r10,r10
ram:0003ac62  ld.w 0x0[r10],r7
ram:0003ac66  ld.w 0x4[r10],r8
ram:0003ac6a  movea 0x4,sp,r10
ram:0003ac6e  ld.w 0x0[r10],r9
ram:0003ac72  ld.w 0x8[sp],r16
ram:0003ac76  st.w r16,0x0[sp]
ram:0003ac7a  jarl 0x000386ce,lp
ram:0003ac7e  mov r29,r15
ram:0003ac80  sxh r15
ram:0003ac82  mulhi 0x27c,r15,r14
ram:0003ac86  mov 0x10e6be8,r12
ram:0003ac8c  mov r14,r13
ram:0003ac8e  add r12,r13
ram:0003ac90  mov r29,r11
ram:0003ac92  sxh r11
ram:0003ac94  mulhi 0x27c,r11,r10
ram:0003ac98  mov 0x10e6be8,r16
ram:0003ac9e  mov r10,r17
ram:0003aca0  add r16,r17
ram:0003aca2  ld.w 0x20[r17],r15
ram:0003aca6  add 0x1,r15
ram:0003aca8  st.w r15,0x20[r17]
ram:0003acac  movea 0x4,sp,r10
ram:0003acb0  ld.w 0x0[r10],r6
ram:0003acb4  ld.w 0x4[r10],r7
ram:0003acb8  jarl 0x0003874a,lp
ram:0003acbc  mov r10,r28
ram:0003acbe  mov r29,r14
ram:0003acc0  sxh r14
ram:0003acc2  mulhi 0x27c,r14,r13
ram:0003acc6  mov 0x10e6be8,r11
ram:0003accc  mov r13,r12
ram:0003acce  add r11,r12
ram:0003acd0  ld.w 0x18[r12],r10
ram:0003acd4  cmp r10,r28
ram:0003acd6  bnh 0x0003acee
ram:0003acd8  mov r29,r17
ram:0003acda  sxh r17
ram:0003acdc  mulhi 0x27c,r17,r16
ram:0003ace0  mov 0x10e6be8,r14
ram:0003ace6  mov r16,r15
ram:0003ace8  add r14,r15
ram:0003acea  st.w r28,0x18[r15]
ram:0003acee  LAB_ram_0003acee: mov r29,r13
ram:0003acf0  sxh r13
ram:0003acf2  mulhi 0x27c,r13,r12
ram:0003acf6  mov 0x10e6be8,r10
ram:0003acfc  mov r12,r11
ram:0003acfe  add r10,r11
ram:0003ad00  mov r11,r6
ram:0003ad02  mov r27,r7
ram:0003ad04  jarl 0x0003a88e,lp
ram:0003ad08  mov r10,r29
ram:0003ad0a  cmp r0,r29
ram:0003ad0c  be 0x0003ad48
ram:0003ad0e  ld.w 0xc[r29],r17
ram:0003ad12  add 0x1,r17
ram:0003ad14  st.w r17,0xc[r29]
ram:0003ad18  movea 0x4,r29,r6
ram:0003ad1c  movea 0x4,r29,r10
ram:0003ad20  ld.w 0x0[r10],r7
ram:0003ad24  ld.w 0x4[r10],r8
ram:0003ad28  movea 0x4,sp,r10
ram:0003ad2c  ld.w 0x0[r10],r9
ram:0003ad30  ld.w 0x8[sp],r16
ram:0003ad34  st.w r16,0x0[sp]
ram:0003ad38  jarl 0x000386ce,lp
ram:0003ad3c  ld.w 0x10[r29],r15
ram:0003ad40  cmp r15,r28
ram:0003ad42  bnh 0x0003ad48
ram:0003ad44  st.w r28,0x10[r29]
ram:0003ad48  LAB_ram_0003ad48: ld.w 0x20[sp],lp
ram:0003ad4c  ld.w 0x14[sp],r29
ram:0003ad50  ld.w 0x18[sp],r28
ram:0003ad54  ld.w 0x1c[sp],r27
ram:0003ad58  addi 0x24,sp,sp
ram:0003ad5c  jmp [lp]
*/
