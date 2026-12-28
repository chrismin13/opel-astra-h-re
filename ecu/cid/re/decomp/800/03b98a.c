// StackSup_MeasureOne @ ram:0003b98a  (384 bytes)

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
  puVar1 = (&PTR_DAT_ram_010d5578_ram_000bae08)[param_1 * 4];
  iVar6 = (uint)*(ushort *)(&DAT_ram_000bae10 + iVar9) * 4;
  if (puVar1 + iVar6 + -0x20 < (undefined *)(&DAT_ram_010d3e64)[param_1 * 4]) {
    uVar3 = 8;
  }
  else {
    uVar3 = (uint)(puVar1 + (iVar6 - (&DAT_ram_010d3e64)[param_1 * 4])) >> 2;
  }
  if (uVar3 < *(ushort *)(&DAT_ram_000bae10 + iVar9)) {
    uVar8 = 0;
    for (uVar7 = *(ushort *)(&DAT_ram_000bae10 + iVar9) - uVar3; 0x27 < uVar7; uVar7 = uVar7 - 0x28)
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
      *param_2 = (char)((uVar3 * 100) / (uint)*(ushort *)(&DAT_ram_000bae10 + iVar9));
    }
    else {
      *param_2 = (char)(((uint)((int)(puVar1 + (iVar6 - (int)piVar2)) * 100) >> 2) /
                       (uint)*(ushort *)(&DAT_ram_000bae10 + iVar9));
    }
    if (*(int *)(&PTR_DAT_ram_010d5578_ram_000bae08)[param_1 * 4] == 0x12345678) {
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
ram:0003b98a  add -0x8,sp
ram:0003b98c  st.w r28,0x4[sp]
ram:0003b990  st.w r29,0x0[sp]
ram:0003b994  mov r6,r8
ram:0003b996  zxb r8
ram:0003b998  mov r7,r28
ram:0003b99a  mov r8,r16
ram:0003b99c  shl 0x4,r16
ram:0003b99e  mov r16,r17
ram:0003b9a0  mov 0xbae04,r15
ram:0003b9a6  mov r17,r9
ram:0003b9a8  add r15,r9
ram:0003b9aa  mov 0x0,r7
ram:0003b9ac  ld.w 0x4[r9],r6
ram:0003b9b0  add 0x4,r6
ram:0003b9b2  ld.hu 0xc[r9],r12
ram:0003b9b6  mov r12,r13
ram:0003b9b8  shl 0x2,r13
ram:0003b9ba  mov r13,r14
ram:0003b9bc  mov r14,r11
ram:0003b9be  add r6,r11
ram:0003b9c0  addi -0x4,r11,r29
ram:0003b9c4  mov r8,r17
ram:0003b9c6  shl 0x4,r17
ram:0003b9c8  mov r17,r10
ram:0003b9ca  mov 0x10d3e64,r15
ram:0003b9d0  mov r10,r16
ram:0003b9d2  add r15,r16
ram:0003b9d4  addi -0x20,r29,r14
ram:0003b9d8  ld.w 0x0[r16],r13
ram:0003b9dc  cmp r14,r13
ram:0003b9de  bnh 0x0003b9e4
ram:0003b9e0  mov 0x8,r8
ram:0003b9e2  br 0x0003ba00
ram:0003b9e4  LAB_ram_0003b9e4: mov r8,r11
ram:0003b9e6  shl 0x4,r11
ram:0003b9e8  mov r11,r12
ram:0003b9ea  mov 0x10d3e64,r17
ram:0003b9f0  mov r12,r10
ram:0003b9f2  add r17,r10
ram:0003b9f4  ld.w 0x0[r10],r15
ram:0003b9f8  mov r29,r16
ram:0003b9fa  sub r15,r16
ram:0003b9fc  mov r16,r8
ram:0003b9fe  shr 0x2,r8
ram:0003ba00  LAB_ram_0003ba00: ld.hu 0xc[r9],r14
ram:0003ba04  cmp r8,r14
ram:0003ba06  bh 0x0003ba10
ram:0003ba08  st.b r0,0x0[r28]
ram:0003ba0c  mov 0x1,r11
ram:0003ba0e  br 0x0003bafc
ram:0003ba10  LAB_ram_0003ba10: ld.hu 0xc[r9],r13
ram:0003ba14  sub r8,r13
ram:0003ba16  mov 0x0,r14
ram:0003ba18  br 0x0003ba54
ram:0003ba1a  LAB_ram_0003ba1a: mov r14,r11
ram:0003ba1c  mul 0x28,r11,r0
ram:0003ba20  mov r11,r12
ram:0003ba22  mov r12,r17
ram:0003ba24  shl 0x2,r17
ram:0003ba26  mov r17,r10
ram:0003ba28  mov r10,r12
ram:0003ba2a  add r6,r12
ram:0003ba2c  mov r12,r11
ram:0003ba2e  br 0x0003ba44
ram:0003ba30  LAB_ram_0003ba30: ld.w 0x0[r11],r16
ram:0003ba34  cmp r0,r16
ram:0003ba36  be 0x0003ba42
ram:0003ba38  st.w r0,0x0[r11]
ram:0003ba3c  cmp r0,r7
ram:0003ba3e  bne 0x0003ba42
ram:0003ba40  mov r11,r7
ram:0003ba42  LAB_ram_0003ba42: add 0x4,r11
ram:0003ba44  LAB_ram_0003ba44: addi 0x30,r12,r15
ram:0003ba48  cmp r15,r11
ram:0003ba4a  bc 0x0003ba30
ram:0003ba4c  addi -0x28,r13,r13
ram:0003ba50  add 0x1,r14
ram:0003ba52  zxh r14
ram:0003ba54  LAB_ram_0003ba54: addi -0x28,r13,r0
ram:0003ba58  bc 0x0003ba1a
ram:0003ba5a  mov r14,r13
ram:0003ba5c  mul 0x28,r13,r0
ram:0003ba60  mov r13,r14
ram:0003ba62  mov r14,r11
ram:0003ba64  shl 0x2,r11
ram:0003ba66  mov r11,r12
ram:0003ba68  add r6,r12
ram:0003ba6a  mov r12,r11
ram:0003ba6c  br 0x0003ba82
ram:0003ba6e  LAB_ram_0003ba6e: ld.w 0x0[r11],r10
ram:0003ba72  cmp r0,r10
ram:0003ba74  be 0x0003ba80
ram:0003ba76  st.w r0,0x0[r11]
ram:0003ba7a  cmp r0,r7
ram:0003ba7c  bne 0x0003ba80
ram:0003ba7e  mov r11,r7
ram:0003ba80  LAB_ram_0003ba80: add 0x4,r11
ram:0003ba82  LAB_ram_0003ba82: addi 0x30,r12,r17
ram:0003ba86  cmp r17,r11
ram:0003ba88  bc 0x0003ba8c
ram:0003ba8a  br 0x0003ba9a
ram:0003ba8c  LAB_ram_0003ba8c: mov r8,r15
ram:0003ba8e  shl 0x2,r15
ram:0003ba90  mov r15,r16
ram:0003ba92  mov r29,r14
ram:0003ba94  sub r16,r14
ram:0003ba96  cmp r14,r11
ram:0003ba98  bc 0x0003ba6e
ram:0003ba9a  LAB_ram_0003ba9a: cmp r0,r7
ram:0003ba9c  bne 0x0003baba
ram:0003ba9e  mov r8,r11
ram:0003baa0  mulu 0x64,r11,r0
ram:0003baa4  mov r11,r13
ram:0003baa6  mov r13,r10
ram:0003baa8  ld.hu 0xc[r9],r17
ram:0003baac  divu r17,r10,r0
ram:0003bab0  mov r10,r16
ram:0003bab2  zxb r16
ram:0003bab4  st.b r16,0x0[r28]
ram:0003bab8  br 0x0003badc
ram:0003baba  LAB_ram_0003baba: mov r29,r15
ram:0003babc  sub r7,r15
ram:0003babe  mov r15,r12
ram:0003bac0  mulu 0x64,r12,r0
ram:0003bac4  mov r12,r14
ram:0003bac6  mov r14,r11
ram:0003bac8  shr 0x2,r11
ram:0003baca  mov r11,r10
ram:0003bacc  ld.hu 0xc[r9],r17
ram:0003bad0  divu r17,r10,r0
ram:0003bad4  mov r10,r16
ram:0003bad6  zxb r16
ram:0003bad8  st.b r16,0x0[r28]
ram:0003badc  LAB_ram_0003badc: ld.w 0x4[r9],r15
ram:0003bae0  mov 0x12345678,r14
ram:0003bae6  ld.w 0x0[r15],r13
ram:0003baea  cmp r14,r13
ram:0003baec  be 0x0003bafa
ram:0003baee  movea 0x65,r0,r12
ram:0003baf2  st.b r12,0x0[r28]
ram:0003baf6  mov 0x1,r11
ram:0003baf8  br 0x0003bafc
ram:0003bafa  LAB_ram_0003bafa: mov 0x0,r11
ram:0003bafc  LAB_ram_0003bafc: mov r11,r10
ram:0003bafe  ld.w 0x0[sp],r29
ram:0003bb02  ld.w 0x4[sp],r28
ram:0003bb06  add 0x8,sp
ram:0003bb08  jmp [lp]
*/
