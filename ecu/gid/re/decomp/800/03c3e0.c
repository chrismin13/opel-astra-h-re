// FUN_ram_0003c3e0 @ ram:0003c3e0  (384 bytes)

undefined4 FUN_ram_0003c3e0(uint param_1,undefined1 *param_2)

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
  puVar1 = (&PTR_DAT_ram_01046368_ram_000c0770)[param_1 * 4];
  iVar6 = (uint)*(ushort *)(&DAT_ram_000c0778 + iVar9) * 4;
  if (puVar1 + iVar6 + -0x20 < (undefined *)(&DAT_ram_01044c98)[param_1 * 4]) {
    uVar3 = 8;
  }
  else {
    uVar3 = (uint)(puVar1 + (iVar6 - (&DAT_ram_01044c98)[param_1 * 4])) >> 2;
  }
  if (uVar3 < *(ushort *)(&DAT_ram_000c0778 + iVar9)) {
    uVar8 = 0;
    for (uVar7 = *(ushort *)(&DAT_ram_000c0778 + iVar9) - uVar3; 0x27 < uVar7; uVar7 = uVar7 - 0x28)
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
      *param_2 = (char)((uVar3 * 100) / (uint)*(ushort *)(&DAT_ram_000c0778 + iVar9));
    }
    else {
      *param_2 = (char)(((uint)((int)(puVar1 + (iVar6 - (int)piVar2)) * 100) >> 2) /
                       (uint)*(ushort *)(&DAT_ram_000c0778 + iVar9));
    }
    if (*(int *)(&PTR_DAT_ram_01046368_ram_000c0770)[param_1 * 4] == 0x12345678) {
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
ram:0003c3e0  add -0x8,sp
ram:0003c3e2  st.w r28,0x4[sp]
ram:0003c3e6  st.w r29,0x0[sp]
ram:0003c3ea  mov r6,r8
ram:0003c3ec  zxb r8
ram:0003c3ee  mov r7,r28
ram:0003c3f0  mov r8,r16
ram:0003c3f2  shl 0x4,r16
ram:0003c3f4  mov r16,r17
ram:0003c3f6  mov 0xc076c,r15
ram:0003c3fc  mov r17,r9
ram:0003c3fe  add r15,r9
ram:0003c400  mov 0x0,r7
ram:0003c402  ld.w 0x4[r9],r6
ram:0003c406  add 0x4,r6
ram:0003c408  ld.hu 0xc[r9],r12
ram:0003c40c  mov r12,r13
ram:0003c40e  shl 0x2,r13
ram:0003c410  mov r13,r14
ram:0003c412  mov r14,r11
ram:0003c414  add r6,r11
ram:0003c416  addi -0x4,r11,r29
ram:0003c41a  mov r8,r17
ram:0003c41c  shl 0x4,r17
ram:0003c41e  mov r17,r10
ram:0003c420  mov 0x1044c98,r15
ram:0003c426  mov r10,r16
ram:0003c428  add r15,r16
ram:0003c42a  addi -0x20,r29,r14
ram:0003c42e  ld.w 0x0[r16],r13
ram:0003c432  cmp r14,r13
ram:0003c434  bnh 0x0003c43a
ram:0003c436  mov 0x8,r8
ram:0003c438  br 0x0003c456
ram:0003c43a  LAB_ram_0003c43a: mov r8,r11
ram:0003c43c  shl 0x4,r11
ram:0003c43e  mov r11,r12
ram:0003c440  mov 0x1044c98,r17
ram:0003c446  mov r12,r10
ram:0003c448  add r17,r10
ram:0003c44a  ld.w 0x0[r10],r15
ram:0003c44e  mov r29,r16
ram:0003c450  sub r15,r16
ram:0003c452  mov r16,r8
ram:0003c454  shr 0x2,r8
ram:0003c456  LAB_ram_0003c456: ld.hu 0xc[r9],r14
ram:0003c45a  cmp r8,r14
ram:0003c45c  bh 0x0003c466
ram:0003c45e  st.b r0,0x0[r28]
ram:0003c462  mov 0x1,r11
ram:0003c464  br 0x0003c552
ram:0003c466  LAB_ram_0003c466: ld.hu 0xc[r9],r13
ram:0003c46a  sub r8,r13
ram:0003c46c  mov 0x0,r14
ram:0003c46e  br 0x0003c4aa
ram:0003c470  LAB_ram_0003c470: mov r14,r11
ram:0003c472  mul 0x28,r11,r0
ram:0003c476  mov r11,r12
ram:0003c478  mov r12,r17
ram:0003c47a  shl 0x2,r17
ram:0003c47c  mov r17,r10
ram:0003c47e  mov r10,r12
ram:0003c480  add r6,r12
ram:0003c482  mov r12,r11
ram:0003c484  br 0x0003c49a
ram:0003c486  LAB_ram_0003c486: ld.w 0x0[r11],r16
ram:0003c48a  cmp r0,r16
ram:0003c48c  be 0x0003c498
ram:0003c48e  st.w r0,0x0[r11]
ram:0003c492  cmp r0,r7
ram:0003c494  bne 0x0003c498
ram:0003c496  mov r11,r7
ram:0003c498  LAB_ram_0003c498: add 0x4,r11
ram:0003c49a  LAB_ram_0003c49a: addi 0x30,r12,r15
ram:0003c49e  cmp r15,r11
ram:0003c4a0  bc 0x0003c486
ram:0003c4a2  addi -0x28,r13,r13
ram:0003c4a6  add 0x1,r14
ram:0003c4a8  zxh r14
ram:0003c4aa  LAB_ram_0003c4aa: addi -0x28,r13,r0
ram:0003c4ae  bc 0x0003c470
ram:0003c4b0  mov r14,r13
ram:0003c4b2  mul 0x28,r13,r0
ram:0003c4b6  mov r13,r14
ram:0003c4b8  mov r14,r11
ram:0003c4ba  shl 0x2,r11
ram:0003c4bc  mov r11,r12
ram:0003c4be  add r6,r12
ram:0003c4c0  mov r12,r11
ram:0003c4c2  br 0x0003c4d8
ram:0003c4c4  LAB_ram_0003c4c4: ld.w 0x0[r11],r10
ram:0003c4c8  cmp r0,r10
ram:0003c4ca  be 0x0003c4d6
ram:0003c4cc  st.w r0,0x0[r11]
ram:0003c4d0  cmp r0,r7
ram:0003c4d2  bne 0x0003c4d6
ram:0003c4d4  mov r11,r7
ram:0003c4d6  LAB_ram_0003c4d6: add 0x4,r11
ram:0003c4d8  LAB_ram_0003c4d8: addi 0x30,r12,r17
ram:0003c4dc  cmp r17,r11
ram:0003c4de  bc 0x0003c4e2
ram:0003c4e0  br 0x0003c4f0
ram:0003c4e2  LAB_ram_0003c4e2: mov r8,r15
ram:0003c4e4  shl 0x2,r15
ram:0003c4e6  mov r15,r16
ram:0003c4e8  mov r29,r14
ram:0003c4ea  sub r16,r14
ram:0003c4ec  cmp r14,r11
ram:0003c4ee  bc 0x0003c4c4
ram:0003c4f0  LAB_ram_0003c4f0: cmp r0,r7
ram:0003c4f2  bne 0x0003c510
ram:0003c4f4  mov r8,r11
ram:0003c4f6  mulu 0x64,r11,r0
ram:0003c4fa  mov r11,r13
ram:0003c4fc  mov r13,r10
ram:0003c4fe  ld.hu 0xc[r9],r17
ram:0003c502  divu r17,r10,r0
ram:0003c506  mov r10,r16
ram:0003c508  zxb r16
ram:0003c50a  st.b r16,0x0[r28]
ram:0003c50e  br 0x0003c532
ram:0003c510  LAB_ram_0003c510: mov r29,r15
ram:0003c512  sub r7,r15
ram:0003c514  mov r15,r12
ram:0003c516  mulu 0x64,r12,r0
ram:0003c51a  mov r12,r14
ram:0003c51c  mov r14,r11
ram:0003c51e  shr 0x2,r11
ram:0003c520  mov r11,r10
ram:0003c522  ld.hu 0xc[r9],r17
ram:0003c526  divu r17,r10,r0
ram:0003c52a  mov r10,r16
ram:0003c52c  zxb r16
ram:0003c52e  st.b r16,0x0[r28]
ram:0003c532  LAB_ram_0003c532: ld.w 0x4[r9],r15
ram:0003c536  mov 0x12345678,r14
ram:0003c53c  ld.w 0x0[r15],r13
ram:0003c540  cmp r14,r13
ram:0003c542  be 0x0003c550
ram:0003c544  movea 0x65,r0,r12
ram:0003c548  st.b r12,0x0[r28]
ram:0003c54c  mov 0x1,r11
ram:0003c54e  br 0x0003c552
ram:0003c550  LAB_ram_0003c550: mov 0x0,r11
ram:0003c552  LAB_ram_0003c552: mov r11,r10
ram:0003c554  ld.w 0x0[sp],r29
ram:0003c558  ld.w 0x4[sp],r28
ram:0003c55c  add 0x8,sp
ram:0003c55e  jmp [lp]
*/
