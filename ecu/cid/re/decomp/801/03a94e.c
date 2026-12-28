// cputime_end_run @ ram:0003a94e  (520 bytes)

/* Adds to run time */

void cputime_end_run(undefined4 param_1)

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
    cputime_add(&DAT_ram_010e6bd8,DAT_ram_010e6bd8,DAT_ram_010e6bdc,local_20,uStack_1c);
    cputime_add(&DAT_ram_010e6bf0 + sVar1 * 0x27c,*(undefined4 *)(&DAT_ram_010e6bf0 + sVar1 * 0x27c)
                ,*(undefined4 *)(&DAT_ram_010e6bf4 + sVar1 * 0x27c),local_20,uStack_1c);
    *(int *)(&DAT_ram_010e6c04 + sVar1 * 0x27c) = *(int *)(&DAT_ram_010e6c04 + sVar1 * 0x27c) + 1;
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
ram:0003a94e  addi -0x24,sp,sp
ram:0003a952  st.w lp,0x20[sp]
ram:0003a956  st.w r27,0x1c[sp]
ram:0003a95a  st.w r28,0x18[sp]
ram:0003a95e  st.w r29,0x14[sp]
ram:0003a962  mov r6,r27
ram:0003a964  jarl 0x00008a92,lp
ram:0003a968  mov r10,r29
ram:0003a96a  mov r29,r17
ram:0003a96c  sxh r17
ram:0003a96e  mulhi 0x27c,r17,r16
ram:0003a972  mov 0x10e6be8,r14
ram:0003a978  mov r16,r15
ram:0003a97a  add r14,r15
ram:0003a97c  ld.w 0x0[r15],r13
ram:0003a980  cmp r0,r13
ram:0003a982  bne 0x0003a9a2
ram:0003a984  mov r29,r12
ram:0003a986  sxh r12
ram:0003a988  mulhi 0x27c,r12,r11
ram:0003a98c  mov 0x10e6be8,r17
ram:0003a992  mov r11,r10
ram:0003a994  add r17,r10
ram:0003a996  ld.hu 0x4[r10],r16
ram:0003a99a  cmp r0,r16
ram:0003a99c  bne 0x0003a9a2
ram:0003a99e  jr 0x0003ab40
ram:0003a9a2  LAB_ram_0003a9a2: movea 0xc,sp,r6
ram:0003a9a6  jarl 0x000385d0,lp
ram:0003a9aa  mov r29,r15
ram:0003a9ac  sxh r15
ram:0003a9ae  mulhi 0x27c,r15,r14
ram:0003a9b2  mov 0x10e6be8,r12
ram:0003a9b8  mov r14,r13
ram:0003a9ba  add r12,r13
ram:0003a9bc  mov r13,r10
ram:0003a9be  ld.w 0x0[r10],r7
ram:0003a9c2  ld.w 0x4[r10],r8
ram:0003a9c6  movea 0xc,sp,r10
ram:0003a9ca  ld.w 0x0[r10],r9
ram:0003a9ce  ld.w 0x10[sp],r11
ram:0003a9d2  st.w r11,0x0[sp]
ram:0003a9d6  movea 0x4,sp,r6
ram:0003a9da  jarl 0x0003864a,lp
ram:0003a9de  mov 0x10e6bd0,r10
ram:0003a9e4  ld.w 0x0[r10],r7
ram:0003a9e8  ld.w 0x4[r10],r8
ram:0003a9ec  movea 0x4,sp,r10
ram:0003a9f0  ld.w 0x0[r10],r9
ram:0003a9f4  ld.w 0x8[sp],r10
ram:0003a9f8  st.w r10,0x0[sp]
ram:0003a9fc  mov 0x10e6bd0,r6
ram:0003aa02  jarl 0x000386ce,lp
ram:0003aa06  mov 0x10e6bd8,r10
ram:0003aa0c  ld.w 0x0[r10],r7
ram:0003aa10  ld.w 0x4[r10],r8
ram:0003aa14  movea 0x4,sp,r10
ram:0003aa18  ld.w 0x0[r10],r9
ram:0003aa1c  ld.w 0x8[sp],r17
ram:0003aa20  st.w r17,0x0[sp]
ram:0003aa24  mov 0x10e6bd8,r6
ram:0003aa2a  jarl 0x000386ce,lp
ram:0003aa2e  mov r29,r16
ram:0003aa30  sxh r16
ram:0003aa32  mulhi 0x27c,r16,r15
ram:0003aa36  mov 0x10e6be8,r13
ram:0003aa3c  mov r15,r14
ram:0003aa3e  add r13,r14
ram:0003aa40  movea 0x8,r14,r6
ram:0003aa44  mov r29,r12
ram:0003aa46  sxh r12
ram:0003aa48  mulhi 0x27c,r12,r11
ram:0003aa4c  mov 0x10e6be8,r17
ram:0003aa52  mov r11,r10
ram:0003aa54  add r17,r10
ram:0003aa56  movea 0x8,r10,r10
ram:0003aa5a  ld.w 0x0[r10],r7
ram:0003aa5e  ld.w 0x4[r10],r8
ram:0003aa62  movea 0x4,sp,r10
ram:0003aa66  ld.w 0x0[r10],r9
ram:0003aa6a  ld.w 0x8[sp],r16
ram:0003aa6e  st.w r16,0x0[sp]
ram:0003aa72  jarl 0x000386ce,lp
ram:0003aa76  mov r29,r15
ram:0003aa78  sxh r15
ram:0003aa7a  mulhi 0x27c,r15,r14
ram:0003aa7e  mov 0x10e6be8,r12
ram:0003aa84  mov r14,r13
ram:0003aa86  add r12,r13
ram:0003aa88  mov r29,r11
ram:0003aa8a  sxh r11
ram:0003aa8c  mulhi 0x27c,r11,r10
ram:0003aa90  mov 0x10e6be8,r16
ram:0003aa96  mov r10,r17
ram:0003aa98  add r16,r17
ram:0003aa9a  ld.w 0x1c[r17],r15
ram:0003aa9e  add 0x1,r15
ram:0003aaa0  st.w r15,0x1c[r17]
ram:0003aaa4  movea 0x4,sp,r10
ram:0003aaa8  ld.w 0x0[r10],r6
ram:0003aaac  ld.w 0x4[r10],r7
ram:0003aab0  jarl 0x0003874a,lp
ram:0003aab4  mov r10,r28
ram:0003aab6  mov r29,r14
ram:0003aab8  sxh r14
ram:0003aaba  mulhi 0x27c,r14,r13
ram:0003aabe  mov 0x10e6be8,r11
ram:0003aac4  mov r13,r12
ram:0003aac6  add r11,r12
ram:0003aac8  ld.w 0x18[r12],r10
ram:0003aacc  cmp r10,r28
ram:0003aace  bnh 0x0003aae6
ram:0003aad0  mov r29,r17
ram:0003aad2  sxh r17
ram:0003aad4  mulhi 0x27c,r17,r16
ram:0003aad8  mov 0x10e6be8,r14
ram:0003aade  mov r16,r15
ram:0003aae0  add r14,r15
ram:0003aae2  st.w r28,0x18[r15]
ram:0003aae6  LAB_ram_0003aae6: mov r29,r13
ram:0003aae8  sxh r13
ram:0003aaea  mulhi 0x27c,r13,r12
ram:0003aaee  mov 0x10e6be8,r10
ram:0003aaf4  mov r12,r11
ram:0003aaf6  add r10,r11
ram:0003aaf8  mov r11,r6
ram:0003aafa  mov r27,r7
ram:0003aafc  jarl 0x0003a88e,lp
ram:0003ab00  mov r10,r29
ram:0003ab02  cmp r0,r29
ram:0003ab04  be 0x0003ab40
ram:0003ab06  ld.w 0xc[r29],r17
ram:0003ab0a  add 0x1,r17
ram:0003ab0c  st.w r17,0xc[r29]
ram:0003ab10  movea 0x4,r29,r6
ram:0003ab14  movea 0x4,r29,r10
ram:0003ab18  ld.w 0x0[r10],r7
ram:0003ab1c  ld.w 0x4[r10],r8
ram:0003ab20  movea 0x4,sp,r10
ram:0003ab24  ld.w 0x0[r10],r9
ram:0003ab28  ld.w 0x8[sp],r16
ram:0003ab2c  st.w r16,0x0[sp]
ram:0003ab30  jarl 0x000386ce,lp
ram:0003ab34  ld.w 0x10[r29],r15
ram:0003ab38  cmp r15,r28
ram:0003ab3a  bnh 0x0003ab40
ram:0003ab3c  st.w r28,0x10[r29]
ram:0003ab40  LAB_ram_0003ab40: ld.w 0x20[sp],lp
ram:0003ab44  ld.w 0x14[sp],r29
ram:0003ab48  ld.w 0x18[sp],r28
ram:0003ab4c  ld.w 0x1c[sp],r27
ram:0003ab50  addi 0x24,sp,sp
ram:0003ab54  jmp [lp]
*/
