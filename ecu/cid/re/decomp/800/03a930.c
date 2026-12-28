// cputime_end_run @ ram:0003a930  (520 bytes)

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
  if ((*(int *)(&DAT_ram_010e62c0 + sVar1 * 0x27c) != 0) ||
     (*(short *)(&DAT_ram_010e62c4 + sVar1 * 0x27c) != 0)) {
    cputime_now(&local_18);
    cputime_diff(&local_20,*(undefined4 *)(&DAT_ram_010e62c0 + sVar1 * 0x27c),
                 *(undefined4 *)(&DAT_ram_010e62c4 + sVar1 * 0x27c),local_18,uStack_14);
    cputime_add(&DAT_ram_010e62a8,DAT_ram_010e62a8,DAT_ram_010e62ac,local_20,uStack_1c);
    cputime_add(&DAT_ram_010e62b0,DAT_ram_010e62b0,DAT_ram_010e62b4,local_20,uStack_1c);
    cputime_add(&DAT_ram_010e62c8 + sVar1 * 0x27c,*(undefined4 *)(&DAT_ram_010e62c8 + sVar1 * 0x27c)
                ,*(undefined4 *)(&DAT_ram_010e62cc + sVar1 * 0x27c),local_20,uStack_1c);
    *(int *)(&DAT_ram_010e62dc + sVar1 * 0x27c) = *(int *)(&DAT_ram_010e62dc + sVar1 * 0x27c) + 1;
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
ram:0003a930  addi -0x24,sp,sp
ram:0003a934  st.w lp,0x20[sp]
ram:0003a938  st.w r27,0x1c[sp]
ram:0003a93c  st.w r28,0x18[sp]
ram:0003a940  st.w r29,0x14[sp]
ram:0003a944  mov r6,r27
ram:0003a946  jarl 0x00008a92,lp
ram:0003a94a  mov r10,r29
ram:0003a94c  mov r29,r17
ram:0003a94e  sxh r17
ram:0003a950  mulhi 0x27c,r17,r16
ram:0003a954  mov 0x10e62c0,r14
ram:0003a95a  mov r16,r15
ram:0003a95c  add r14,r15
ram:0003a95e  ld.w 0x0[r15],r13
ram:0003a962  cmp r0,r13
ram:0003a964  bne 0x0003a984
ram:0003a966  mov r29,r12
ram:0003a968  sxh r12
ram:0003a96a  mulhi 0x27c,r12,r11
ram:0003a96e  mov 0x10e62c0,r17
ram:0003a974  mov r11,r10
ram:0003a976  add r17,r10
ram:0003a978  ld.hu 0x4[r10],r16
ram:0003a97c  cmp r0,r16
ram:0003a97e  bne 0x0003a984
ram:0003a980  jr 0x0003ab22
ram:0003a984  LAB_ram_0003a984: movea 0xc,sp,r6
ram:0003a988  jarl 0x000385be,lp
ram:0003a98c  mov r29,r15
ram:0003a98e  sxh r15
ram:0003a990  mulhi 0x27c,r15,r14
ram:0003a994  mov 0x10e62c0,r12
ram:0003a99a  mov r14,r13
ram:0003a99c  add r12,r13
ram:0003a99e  mov r13,r10
ram:0003a9a0  ld.w 0x0[r10],r7
ram:0003a9a4  ld.w 0x4[r10],r8
ram:0003a9a8  movea 0xc,sp,r10
ram:0003a9ac  ld.w 0x0[r10],r9
ram:0003a9b0  ld.w 0x10[sp],r11
ram:0003a9b4  st.w r11,0x0[sp]
ram:0003a9b8  movea 0x4,sp,r6
ram:0003a9bc  jarl 0x00038638,lp
ram:0003a9c0  mov 0x10e62a8,r10
ram:0003a9c6  ld.w 0x0[r10],r7
ram:0003a9ca  ld.w 0x4[r10],r8
ram:0003a9ce  movea 0x4,sp,r10
ram:0003a9d2  ld.w 0x0[r10],r9
ram:0003a9d6  ld.w 0x8[sp],r10
ram:0003a9da  st.w r10,0x0[sp]
ram:0003a9de  mov 0x10e62a8,r6
ram:0003a9e4  jarl 0x000386bc,lp
ram:0003a9e8  mov 0x10e62b0,r10
ram:0003a9ee  ld.w 0x0[r10],r7
ram:0003a9f2  ld.w 0x4[r10],r8
ram:0003a9f6  movea 0x4,sp,r10
ram:0003a9fa  ld.w 0x0[r10],r9
ram:0003a9fe  ld.w 0x8[sp],r17
ram:0003aa02  st.w r17,0x0[sp]
ram:0003aa06  mov 0x10e62b0,r6
ram:0003aa0c  jarl 0x000386bc,lp
ram:0003aa10  mov r29,r16
ram:0003aa12  sxh r16
ram:0003aa14  mulhi 0x27c,r16,r15
ram:0003aa18  mov 0x10e62c0,r13
ram:0003aa1e  mov r15,r14
ram:0003aa20  add r13,r14
ram:0003aa22  movea 0x8,r14,r6
ram:0003aa26  mov r29,r12
ram:0003aa28  sxh r12
ram:0003aa2a  mulhi 0x27c,r12,r11
ram:0003aa2e  mov 0x10e62c0,r17
ram:0003aa34  mov r11,r10
ram:0003aa36  add r17,r10
ram:0003aa38  movea 0x8,r10,r10
ram:0003aa3c  ld.w 0x0[r10],r7
ram:0003aa40  ld.w 0x4[r10],r8
ram:0003aa44  movea 0x4,sp,r10
ram:0003aa48  ld.w 0x0[r10],r9
ram:0003aa4c  ld.w 0x8[sp],r16
ram:0003aa50  st.w r16,0x0[sp]
ram:0003aa54  jarl 0x000386bc,lp
ram:0003aa58  mov r29,r15
ram:0003aa5a  sxh r15
ram:0003aa5c  mulhi 0x27c,r15,r14
ram:0003aa60  mov 0x10e62c0,r12
ram:0003aa66  mov r14,r13
ram:0003aa68  add r12,r13
ram:0003aa6a  mov r29,r11
ram:0003aa6c  sxh r11
ram:0003aa6e  mulhi 0x27c,r11,r10
ram:0003aa72  mov 0x10e62c0,r16
ram:0003aa78  mov r10,r17
ram:0003aa7a  add r16,r17
ram:0003aa7c  ld.w 0x1c[r17],r15
ram:0003aa80  add 0x1,r15
ram:0003aa82  st.w r15,0x1c[r17]
ram:0003aa86  movea 0x4,sp,r10
ram:0003aa8a  ld.w 0x0[r10],r6
ram:0003aa8e  ld.w 0x4[r10],r7
ram:0003aa92  jarl 0x00038738,lp
ram:0003aa96  mov r10,r28
ram:0003aa98  mov r29,r14
ram:0003aa9a  sxh r14
ram:0003aa9c  mulhi 0x27c,r14,r13
ram:0003aaa0  mov 0x10e62c0,r11
ram:0003aaa6  mov r13,r12
ram:0003aaa8  add r11,r12
ram:0003aaaa  ld.w 0x18[r12],r10
ram:0003aaae  cmp r10,r28
ram:0003aab0  bnh 0x0003aac8
ram:0003aab2  mov r29,r17
ram:0003aab4  sxh r17
ram:0003aab6  mulhi 0x27c,r17,r16
ram:0003aaba  mov 0x10e62c0,r14
ram:0003aac0  mov r16,r15
ram:0003aac2  add r14,r15
ram:0003aac4  st.w r28,0x18[r15]
ram:0003aac8  LAB_ram_0003aac8: mov r29,r13
ram:0003aaca  sxh r13
ram:0003aacc  mulhi 0x27c,r13,r12
ram:0003aad0  mov 0x10e62c0,r10
ram:0003aad6  mov r12,r11
ram:0003aad8  add r10,r11
ram:0003aada  mov r11,r6
ram:0003aadc  mov r27,r7
ram:0003aade  jarl 0x0003a870,lp
ram:0003aae2  mov r10,r29
ram:0003aae4  cmp r0,r29
ram:0003aae6  be 0x0003ab22
ram:0003aae8  ld.w 0xc[r29],r17
ram:0003aaec  add 0x1,r17
ram:0003aaee  st.w r17,0xc[r29]
ram:0003aaf2  movea 0x4,r29,r6
ram:0003aaf6  movea 0x4,r29,r10
ram:0003aafa  ld.w 0x0[r10],r7
ram:0003aafe  ld.w 0x4[r10],r8
ram:0003ab02  movea 0x4,sp,r10
ram:0003ab06  ld.w 0x0[r10],r9
ram:0003ab0a  ld.w 0x8[sp],r16
ram:0003ab0e  st.w r16,0x0[sp]
ram:0003ab12  jarl 0x000386bc,lp
ram:0003ab16  ld.w 0x10[r29],r15
ram:0003ab1a  cmp r15,r28
ram:0003ab1c  bnh 0x0003ab22
ram:0003ab1e  st.w r28,0x10[r29]
ram:0003ab22  LAB_ram_0003ab22: ld.w 0x20[sp],lp
ram:0003ab26  ld.w 0x14[sp],r29
ram:0003ab2a  ld.w 0x18[sp],r28
ram:0003ab2e  ld.w 0x1c[sp],r27
ram:0003ab32  addi 0x24,sp,sp
ram:0003ab36  jmp [lp]
*/
