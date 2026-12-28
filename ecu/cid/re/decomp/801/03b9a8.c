// StackSup_MeasureOne @ ram:0003b9a8  (384 bytes)

/* Percent of one stack from the untouched zero words; 101 when the guard word 12345678 is gone */

undefined4 StackSup_MeasureOne(uint param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  param_1 = param_1 & 0xff;
  iVar9 = param_1 * 0x10;
  piVar2 = (int *)0x0;
  puVar1 = (&PTR_DAT_ram_010d5ea0_ram_000bbcb8)[param_1 * 4];
  iVar6 = (uint)*(ushort *)(&DAT_ram_000bbcc0 + iVar9) * 4;
  if (puVar1 + iVar6 + -0x20 < (undefined *)(&DAT_ram_010d478c)[param_1 * 4]) {
    uVar3 = 8;
  }
  else {
    uVar3 = (uint)(puVar1 + (iVar6 - (&DAT_ram_010d478c)[param_1 * 4])) >> 2;
  }
  if (uVar3 < *(ushort *)(&DAT_ram_000bbcc0 + iVar9)) {
    uVar8 = 0;
    for (uVar7 = *(ushort *)(&DAT_ram_000bbcc0 + iVar9) - uVar3; 0x27 < uVar7; uVar7 = uVar7 - 0x28)
    {
      for (piVar5 = (int *)(puVar1 + uVar8 * 0xa0 + 4);
          piVar5 < (int *)((int)(puVar1 + uVar8 * 0xa0 + 4) + 0x30); piVar5 = piVar5 + 1) {
        if ((*piVar5 != 0) && (*piVar5 = 0, piVar2 == (int *)0x0)) {
          piVar2 = piVar5;
        }
      }
      uVar8 = uVar8 + 1 & 0xffff;
    }
    for (piVar5 = (int *)(puVar1 + uVar8 * 0xa0 + 4);
        (piVar5 < (int *)((int)(puVar1 + uVar8 * 0xa0 + 4) + 0x30) &&
        (piVar5 < puVar1 + uVar3 * -4 + iVar6)); piVar5 = piVar5 + 1) {
      if ((*piVar5 != 0) && (*piVar5 = 0, piVar2 == (int *)0x0)) {
        piVar2 = piVar5;
      }
    }
    if (piVar2 == (int *)0x0) {
      *param_2 = (char)((uVar3 * 100) / (uint)*(ushort *)(&DAT_ram_000bbcc0 + iVar9));
    }
    else {
      *param_2 = (char)(((uint)((int)(puVar1 + (iVar6 - (int)piVar2)) * 100) >> 2) /
                       (uint)*(ushort *)(&DAT_ram_000bbcc0 + iVar9));
    }
    if (*(int *)(&PTR_DAT_ram_010d5ea0_ram_000bbcb8)[param_1 * 4] == 0x12345678) {
      uVar4 = 0;
    }
    else {
      *param_2 = 0x65;
      uVar4 = 1;
    }
  }
  else {
    *param_2 = 0;
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0003b9a8  add -0x8,sp
ram:0003b9aa  st.w r28,0x4[sp]
ram:0003b9ae  st.w r29,0x0[sp]
ram:0003b9b2  mov r6,r8
ram:0003b9b4  zxb r8
ram:0003b9b6  mov r7,r28
ram:0003b9b8  mov r8,r16
ram:0003b9ba  shl 0x4,r16
ram:0003b9bc  mov r16,r17
ram:0003b9be  mov 0xbbcb4,r15
ram:0003b9c4  mov r17,r9
ram:0003b9c6  add r15,r9
ram:0003b9c8  mov 0x0,r7
ram:0003b9ca  ld.w 0x4[r9],r6
ram:0003b9ce  add 0x4,r6
ram:0003b9d0  ld.hu 0xc[r9],r12
ram:0003b9d4  mov r12,r13
ram:0003b9d6  shl 0x2,r13
ram:0003b9d8  mov r13,r14
ram:0003b9da  mov r14,r11
ram:0003b9dc  add r6,r11
ram:0003b9de  addi -0x4,r11,r29
ram:0003b9e2  mov r8,r17
ram:0003b9e4  shl 0x4,r17
ram:0003b9e6  mov r17,r10
ram:0003b9e8  mov 0x10d478c,r15
ram:0003b9ee  mov r10,r16
ram:0003b9f0  add r15,r16
ram:0003b9f2  addi -0x20,r29,r14
ram:0003b9f6  ld.w 0x0[r16],r13
ram:0003b9fa  cmp r14,r13
ram:0003b9fc  bnh 0x0003ba02
ram:0003b9fe  mov 0x8,r8
ram:0003ba00  br 0x0003ba1e
ram:0003ba02  LAB_ram_0003ba02: mov r8,r11
ram:0003ba04  shl 0x4,r11
ram:0003ba06  mov r11,r12
ram:0003ba08  mov 0x10d478c,r17
ram:0003ba0e  mov r12,r10
ram:0003ba10  add r17,r10
ram:0003ba12  ld.w 0x0[r10],r15
ram:0003ba16  mov r29,r16
ram:0003ba18  sub r15,r16
ram:0003ba1a  mov r16,r8
ram:0003ba1c  shr 0x2,r8
ram:0003ba1e  LAB_ram_0003ba1e: ld.hu 0xc[r9],r14
ram:0003ba22  cmp r8,r14
ram:0003ba24  bh 0x0003ba2e
ram:0003ba26  st.b r0,0x0[r28]
ram:0003ba2a  mov 0x1,r11
ram:0003ba2c  br 0x0003bb1a
ram:0003ba2e  LAB_ram_0003ba2e: ld.hu 0xc[r9],r13
ram:0003ba32  sub r8,r13
ram:0003ba34  mov 0x0,r14
ram:0003ba36  br 0x0003ba72
ram:0003ba38  LAB_ram_0003ba38: mov r14,r11
ram:0003ba3a  mul 0x28,r11,r0
ram:0003ba3e  mov r11,r12
ram:0003ba40  mov r12,r17
ram:0003ba42  shl 0x2,r17
ram:0003ba44  mov r17,r10
ram:0003ba46  mov r10,r12
ram:0003ba48  add r6,r12
ram:0003ba4a  mov r12,r11
ram:0003ba4c  br 0x0003ba62
ram:0003ba4e  LAB_ram_0003ba4e: ld.w 0x0[r11],r16
ram:0003ba52  cmp r0,r16
ram:0003ba54  be 0x0003ba60
ram:0003ba56  st.w r0,0x0[r11]
ram:0003ba5a  cmp r0,r7
ram:0003ba5c  bne 0x0003ba60
ram:0003ba5e  mov r11,r7
ram:0003ba60  LAB_ram_0003ba60: add 0x4,r11
ram:0003ba62  LAB_ram_0003ba62: addi 0x30,r12,r15
ram:0003ba66  cmp r15,r11
ram:0003ba68  bc 0x0003ba4e
ram:0003ba6a  addi -0x28,r13,r13
ram:0003ba6e  add 0x1,r14
ram:0003ba70  zxh r14
ram:0003ba72  LAB_ram_0003ba72: addi -0x28,r13,r0
ram:0003ba76  bc 0x0003ba38
ram:0003ba78  mov r14,r13
ram:0003ba7a  mul 0x28,r13,r0
ram:0003ba7e  mov r13,r14
ram:0003ba80  mov r14,r11
ram:0003ba82  shl 0x2,r11
ram:0003ba84  mov r11,r12
ram:0003ba86  add r6,r12
ram:0003ba88  mov r12,r11
ram:0003ba8a  br 0x0003baa0
ram:0003ba8c  LAB_ram_0003ba8c: ld.w 0x0[r11],r10
ram:0003ba90  cmp r0,r10
ram:0003ba92  be 0x0003ba9e
ram:0003ba94  st.w r0,0x0[r11]
ram:0003ba98  cmp r0,r7
ram:0003ba9a  bne 0x0003ba9e
ram:0003ba9c  mov r11,r7
ram:0003ba9e  LAB_ram_0003ba9e: add 0x4,r11
ram:0003baa0  LAB_ram_0003baa0: addi 0x30,r12,r17
ram:0003baa4  cmp r17,r11
ram:0003baa6  bc 0x0003baaa
ram:0003baa8  br 0x0003bab8
ram:0003baaa  LAB_ram_0003baaa: mov r8,r15
ram:0003baac  shl 0x2,r15
ram:0003baae  mov r15,r16
ram:0003bab0  mov r29,r14
ram:0003bab2  sub r16,r14
ram:0003bab4  cmp r14,r11
ram:0003bab6  bc 0x0003ba8c
ram:0003bab8  LAB_ram_0003bab8: cmp r0,r7
ram:0003baba  bne 0x0003bad8
ram:0003babc  mov r8,r11
ram:0003babe  mulu 0x64,r11,r0
ram:0003bac2  mov r11,r13
ram:0003bac4  mov r13,r10
ram:0003bac6  ld.hu 0xc[r9],r17
ram:0003baca  divu r17,r10,r0
ram:0003bace  mov r10,r16
ram:0003bad0  zxb r16
ram:0003bad2  st.b r16,0x0[r28]
ram:0003bad6  br 0x0003bafa
ram:0003bad8  LAB_ram_0003bad8: mov r29,r15
ram:0003bada  sub r7,r15
ram:0003badc  mov r15,r12
ram:0003bade  mulu 0x64,r12,r0
ram:0003bae2  mov r12,r14
ram:0003bae4  mov r14,r11
ram:0003bae6  shr 0x2,r11
ram:0003bae8  mov r11,r10
ram:0003baea  ld.hu 0xc[r9],r17
ram:0003baee  divu r17,r10,r0
ram:0003baf2  mov r10,r16
ram:0003baf4  zxb r16
ram:0003baf6  st.b r16,0x0[r28]
ram:0003bafa  LAB_ram_0003bafa: ld.w 0x4[r9],r15
ram:0003bafe  mov 0x12345678,r14
ram:0003bb04  ld.w 0x0[r15],r13
ram:0003bb08  cmp r14,r13
ram:0003bb0a  be 0x0003bb18
ram:0003bb0c  movea 0x65,r0,r12
ram:0003bb10  st.b r12,0x0[r28]
ram:0003bb14  mov 0x1,r11
ram:0003bb16  br 0x0003bb1a
ram:0003bb18  LAB_ram_0003bb18: mov 0x0,r11
ram:0003bb1a  LAB_ram_0003bb1a: mov r11,r10
ram:0003bb1c  ld.w 0x0[sp],r29
ram:0003bb20  ld.w 0x4[sp],r28
ram:0003bb24  add 0x8,sp
ram:0003bb26  jmp [lp]
*/
