// FUN_ram_0003c14a @ ram:0003c14a  (384 bytes)

undefined4 FUN_ram_0003c14a(uint param_1,undefined1 *param_2)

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
  puVar1 = (&PTR_DAT_ram_01046c90_ram_000c1630)[param_1 * 4];
  iVar6 = (uint)*(ushort *)(&DAT_ram_000c1638 + iVar9) * 4;
  if (puVar1 + iVar6 + -0x20 < (undefined *)(&DAT_ram_010455c0)[param_1 * 4]) {
    uVar3 = 8;
  }
  else {
    uVar3 = (uint)(puVar1 + (iVar6 - (&DAT_ram_010455c0)[param_1 * 4])) >> 2;
  }
  if (uVar3 < *(ushort *)(&DAT_ram_000c1638 + iVar9)) {
    uVar8 = 0;
    for (uVar7 = *(ushort *)(&DAT_ram_000c1638 + iVar9) - uVar3; 0x27 < uVar7; uVar7 = uVar7 - 0x28)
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
      *param_2 = (char)((uVar3 * 100) / (uint)*(ushort *)(&DAT_ram_000c1638 + iVar9));
    }
    else {
      *param_2 = (char)(((uint)((int)(puVar1 + (iVar6 - (int)piVar2)) * 100) >> 2) /
                       (uint)*(ushort *)(&DAT_ram_000c1638 + iVar9));
    }
    if (*(int *)(&PTR_DAT_ram_01046c90_ram_000c1630)[param_1 * 4] == 0x12345678) {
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
ram:0003c14a  add -0x8,sp
ram:0003c14c  st.w r28,0x4[sp]
ram:0003c150  st.w r29,0x0[sp]
ram:0003c154  mov r6,r8
ram:0003c156  zxb r8
ram:0003c158  mov r7,r28
ram:0003c15a  mov r8,r16
ram:0003c15c  shl 0x4,r16
ram:0003c15e  mov r16,r17
ram:0003c160  mov 0xc162c,r15
ram:0003c166  mov r17,r9
ram:0003c168  add r15,r9
ram:0003c16a  mov 0x0,r7
ram:0003c16c  ld.w 0x4[r9],r6
ram:0003c170  add 0x4,r6
ram:0003c172  ld.hu 0xc[r9],r12
ram:0003c176  mov r12,r13
ram:0003c178  shl 0x2,r13
ram:0003c17a  mov r13,r14
ram:0003c17c  mov r14,r11
ram:0003c17e  add r6,r11
ram:0003c180  addi -0x4,r11,r29
ram:0003c184  mov r8,r17
ram:0003c186  shl 0x4,r17
ram:0003c188  mov r17,r10
ram:0003c18a  mov 0x10455c0,r15
ram:0003c190  mov r10,r16
ram:0003c192  add r15,r16
ram:0003c194  addi -0x20,r29,r14
ram:0003c198  ld.w 0x0[r16],r13
ram:0003c19c  cmp r14,r13
ram:0003c19e  bnh 0x0003c1a4
ram:0003c1a0  mov 0x8,r8
ram:0003c1a2  br 0x0003c1c0
ram:0003c1a4  LAB_ram_0003c1a4: mov r8,r11
ram:0003c1a6  shl 0x4,r11
ram:0003c1a8  mov r11,r12
ram:0003c1aa  mov 0x10455c0,r17
ram:0003c1b0  mov r12,r10
ram:0003c1b2  add r17,r10
ram:0003c1b4  ld.w 0x0[r10],r15
ram:0003c1b8  mov r29,r16
ram:0003c1ba  sub r15,r16
ram:0003c1bc  mov r16,r8
ram:0003c1be  shr 0x2,r8
ram:0003c1c0  LAB_ram_0003c1c0: ld.hu 0xc[r9],r14
ram:0003c1c4  cmp r8,r14
ram:0003c1c6  bh 0x0003c1d0
ram:0003c1c8  st.b r0,0x0[r28]
ram:0003c1cc  mov 0x1,r11
ram:0003c1ce  br 0x0003c2bc
ram:0003c1d0  LAB_ram_0003c1d0: ld.hu 0xc[r9],r13
ram:0003c1d4  sub r8,r13
ram:0003c1d6  mov 0x0,r14
ram:0003c1d8  br 0x0003c214
ram:0003c1da  LAB_ram_0003c1da: mov r14,r11
ram:0003c1dc  mul 0x28,r11,r0
ram:0003c1e0  mov r11,r12
ram:0003c1e2  mov r12,r17
ram:0003c1e4  shl 0x2,r17
ram:0003c1e6  mov r17,r10
ram:0003c1e8  mov r10,r12
ram:0003c1ea  add r6,r12
ram:0003c1ec  mov r12,r11
ram:0003c1ee  br 0x0003c204
ram:0003c1f0  LAB_ram_0003c1f0: ld.w 0x0[r11],r16
ram:0003c1f4  cmp r0,r16
ram:0003c1f6  be 0x0003c202
ram:0003c1f8  st.w r0,0x0[r11]
ram:0003c1fc  cmp r0,r7
ram:0003c1fe  bne 0x0003c202
ram:0003c200  mov r11,r7
ram:0003c202  LAB_ram_0003c202: add 0x4,r11
ram:0003c204  LAB_ram_0003c204: addi 0x30,r12,r15
ram:0003c208  cmp r15,r11
ram:0003c20a  bc 0x0003c1f0
ram:0003c20c  addi -0x28,r13,r13
ram:0003c210  add 0x1,r14
ram:0003c212  zxh r14
ram:0003c214  LAB_ram_0003c214: addi -0x28,r13,r0
ram:0003c218  bc 0x0003c1da
ram:0003c21a  mov r14,r13
ram:0003c21c  mul 0x28,r13,r0
ram:0003c220  mov r13,r14
ram:0003c222  mov r14,r11
ram:0003c224  shl 0x2,r11
ram:0003c226  mov r11,r12
ram:0003c228  add r6,r12
ram:0003c22a  mov r12,r11
ram:0003c22c  br 0x0003c242
ram:0003c22e  LAB_ram_0003c22e: ld.w 0x0[r11],r10
ram:0003c232  cmp r0,r10
ram:0003c234  be 0x0003c240
ram:0003c236  st.w r0,0x0[r11]
ram:0003c23a  cmp r0,r7
ram:0003c23c  bne 0x0003c240
ram:0003c23e  mov r11,r7
ram:0003c240  LAB_ram_0003c240: add 0x4,r11
ram:0003c242  LAB_ram_0003c242: addi 0x30,r12,r17
ram:0003c246  cmp r17,r11
ram:0003c248  bc 0x0003c24c
ram:0003c24a  br 0x0003c25a
ram:0003c24c  LAB_ram_0003c24c: mov r8,r15
ram:0003c24e  shl 0x2,r15
ram:0003c250  mov r15,r16
ram:0003c252  mov r29,r14
ram:0003c254  sub r16,r14
ram:0003c256  cmp r14,r11
ram:0003c258  bc 0x0003c22e
ram:0003c25a  LAB_ram_0003c25a: cmp r0,r7
ram:0003c25c  bne 0x0003c27a
ram:0003c25e  mov r8,r11
ram:0003c260  mulu 0x64,r11,r0
ram:0003c264  mov r11,r13
ram:0003c266  mov r13,r10
ram:0003c268  ld.hu 0xc[r9],r17
ram:0003c26c  divu r17,r10,r0
ram:0003c270  mov r10,r16
ram:0003c272  zxb r16
ram:0003c274  st.b r16,0x0[r28]
ram:0003c278  br 0x0003c29c
ram:0003c27a  LAB_ram_0003c27a: mov r29,r15
ram:0003c27c  sub r7,r15
ram:0003c27e  mov r15,r12
ram:0003c280  mulu 0x64,r12,r0
ram:0003c284  mov r12,r14
ram:0003c286  mov r14,r11
ram:0003c288  shr 0x2,r11
ram:0003c28a  mov r11,r10
ram:0003c28c  ld.hu 0xc[r9],r17
ram:0003c290  divu r17,r10,r0
ram:0003c294  mov r10,r16
ram:0003c296  zxb r16
ram:0003c298  st.b r16,0x0[r28]
ram:0003c29c  LAB_ram_0003c29c: ld.w 0x4[r9],r15
ram:0003c2a0  mov 0x12345678,r14
ram:0003c2a6  ld.w 0x0[r15],r13
ram:0003c2aa  cmp r14,r13
ram:0003c2ac  be 0x0003c2ba
ram:0003c2ae  movea 0x65,r0,r12
ram:0003c2b2  st.b r12,0x0[r28]
ram:0003c2b6  mov 0x1,r11
ram:0003c2b8  br 0x0003c2bc
ram:0003c2ba  LAB_ram_0003c2ba: mov 0x0,r11
ram:0003c2bc  LAB_ram_0003c2bc: mov r11,r10
ram:0003c2be  ld.w 0x0[sp],r29
ram:0003c2c2  ld.w 0x4[sp],r28
ram:0003c2c6  add 0x8,sp
ram:0003c2c8  jmp [lp]
*/
