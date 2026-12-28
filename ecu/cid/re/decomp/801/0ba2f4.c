// double_div @ ram:000ba2f4  (718 bytes)

/* Soft float */

undefined8 double_div(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar8 = (param_4 ^ param_2) & 0x80000000;
  uVar9 = param_2 << 1;
  if (uVar9 < 0xffe00000) {
    if (param_3 == 0 && (param_4 & 0x7fffffff) == 0) {
      param_2 = uVar8 | 0x7ff00000;
      if (uVar9 == 0) {
        param_2 = uVar8 | 0x7ff00080;
      }
      param_1 = 0;
    }
    else if (param_1 == 0 && uVar9 == 0) {
      param_2 = 0;
      param_1 = 0;
    }
    else {
      uVar10 = (param_2 & 0x7fffffff) >> 0x14;
      uVar9 = param_1 >> 0x15 | param_2 << 0xb;
      param_1 = param_1 * 0x800;
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      else {
        uVar9 = uVar9 | 0x80000000;
      }
      uVar14 = (param_4 & 0x7fffffff) >> 0x14;
      uVar3 = param_3 >> 0x15 | param_4 << 0xb;
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      else {
        uVar3 = uVar3 | 0x80000000;
      }
      uVar2 = 0xc0000000 - (uVar3 >> 1);
      uVar2 = uVar2 - (uVar2 >> 4);
      uVar2 = (uVar2 + (uVar2 >> 8)) * 2;
      uVar2 = (int)((ulonglong)~(uint)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) *
                    (ulonglong)uVar2 >> 0x20) << 1;
      uVar2 = (int)((ulonglong)~(uint)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) *
                    (ulonglong)uVar2 >> 0x20) << 1;
      uVar1 = (int)((ulonglong)~(uint)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) *
                    (ulonglong)uVar2 >> 0x20) * 2;
      uVar2 = (uint)((ulonglong)(param_3 << 0xb) * (ulonglong)uVar1 >> 0x20);
      uVar4 = uVar1 * uVar3 + uVar2;
      uVar2 = ~((uint)(uVar4 < uVar2) + (int)((ulonglong)uVar3 * (ulonglong)uVar1 >> 0x20));
      uVar3 = (uint)((ulonglong)~uVar4 * (ulonglong)uVar1 >> 0x20);
      uVar4 = uVar1 * uVar2 + uVar3;
      uVar1 = (uint)(uVar4 < uVar3) + (int)((ulonglong)uVar2 * (ulonglong)uVar1 >> 0x20);
      uVar3 = (int)((ulonglong)uVar4 * (ulonglong)param_1 >> 0x20) + param_1 * uVar1;
      uVar5 = uVar3 + uVar9 * uVar4;
      uVar7 = (uint)(uVar3 < param_1 * uVar1) + (uint)(uVar5 < uVar9 * uVar4);
      uVar11 = uVar7 + uVar9 * uVar1;
      uVar3 = (uint)((ulonglong)uVar1 * (ulonglong)param_1 >> 0x20);
      uVar12 = uVar11 + uVar3;
      uVar2 = (uint)((ulonglong)uVar4 * (ulonglong)uVar9 >> 0x20);
      uVar13 = uVar12 + uVar2;
      uVar9 = (int)((ulonglong)uVar1 * (ulonglong)uVar9 >> 0x20) +
              (uint)(uVar11 < uVar7) + (uint)(uVar12 < uVar3) + (uint)(uVar13 < uVar2);
      uVar1 = (uVar9 & 0x7fffffff) >> 0x1e ^ 1;
      uVar3 = (uVar13 >> 0x1f | uVar9 * 2) << uVar1;
      uVar7 = (uVar13 & 0x7fffffff & uVar1 << 0x1e) >> 0x1e;
      uVar2 = uVar3 | uVar7;
      uVar9 = ((uVar13 | (param_1 * uVar4 != 0 || uVar5 != 0)) << 1) << uVar1;
      iVar6 = ((uVar10 - uVar14) - uVar1) + 0x3fe;
      if (iVar6 < 0x7fe) {
        if (uVar9 == 0 && uVar2 == 0) {
          uVar8 = 0;
          iVar6 = 0;
        }
        uVar10 = 0xb;
        if (iVar6 < 0) {
          uVar10 = 0xb - iVar6;
          iVar6 = 0;
          if (uVar10 < 0x41) {
            if (uVar10 == 0x40) {
              uVar10 = 0x3f;
              uVar2 = uVar3 & 1 | uVar7 | uVar3 >> 1;
            }
          }
          else {
            uVar10 = 1;
            uVar9 = 0;
            uVar2 = 0;
          }
        }
        uVar3 = uVar2;
        uVar14 = 0;
        if (0x1f < uVar10) {
          uVar3 = 0;
          uVar10 = uVar10 - 0x20;
          uVar14 = uVar9;
          uVar9 = uVar2;
        }
        uVar2 = 0x20 - uVar10;
        uVar14 = -((int)((uint)(uVar14 << (uVar2 & 0x1f) != 0) |
                        uVar9 << (uVar2 & 0x1f) | uVar14 >> (uVar10 & 0x1f)) >> 0x1f);
        param_1 = (uVar9 >> (uVar10 & 0x1f) | uVar3 << (uVar2 & 0x1f)) + uVar14;
        param_2 = (uVar3 >> (uVar10 & 0x1f)) + iVar6 * 0x100000 + (uint)(param_1 < uVar14);
        if (param_2 >> 0x14 == 0) {
          param_2 = 0;
          param_1 = 0;
        }
        param_2 = param_2 | ((int)uVar8 >> 0x1f) << 0x1f;
      }
      else {
        param_2 = uVar8 | 0x7ff00000;
        param_1 = 0;
      }
    }
  }
  return CONCAT44(param_1,param_2);
}


/* ---- disassembly ----
ram:000ba2f4  addi -0x40,sp,sp
ram:000ba2f8  st.w lp,0x3c[sp]
ram:000ba2fc  st.w r25,0x38[sp]
ram:000ba300  st.w r26,0x34[sp]
ram:000ba304  st.w r27,0x30[sp]
ram:000ba308  st.w r28,0x2c[sp]
ram:000ba30c  st.w r29,0x28[sp]
ram:000ba310  mov r6,r25
ram:000ba312  mov r7,r10
ram:000ba314  mov r8,r11
ram:000ba316  mov r9,r29
ram:000ba318  mov r29,r26
ram:000ba31a  xor r10,r26
ram:000ba31c  shr 0x1f,r26
ram:000ba31e  shl 0x1f,r26
ram:000ba320  mov r10,r28
ram:000ba322  shl 0x1,r28
ram:000ba324  mov r28,r6
ram:000ba326  movhi -0x20,r0,r9
ram:000ba32a  cmp r9,r6
ram:000ba32c  bc 0x000ba33e
ram:000ba32e  st.w r10,0x1c[sp]
ram:000ba332  st.w r25,0x18[sp]
ram:000ba336  mov r10,r11
ram:000ba338  mov r25,r10
ram:000ba33a  jr 0x000ba5a4
ram:000ba33e  LAB_ram_000ba33e: mov r29,lp
ram:000ba340  shl 0x1,lp
ram:000ba342  or lp,r8
ram:000ba344  bne 0x000ba34a
ram:000ba346  jr 0x000ba58a
ram:000ba34a  LAB_ram_000ba34a: mov r25,r7
ram:000ba34c  or r6,r7
ram:000ba34e  bne 0x000ba358
ram:000ba350  mov 0x0,r11
ram:000ba352  mov 0x0,r10
ram:000ba354  jr 0x000ba5a4
ram:000ba358  LAB_ram_000ba358: shr 0x15,r28
ram:000ba35a  shl 0xb,r10
ram:000ba35c  mov r25,r27
ram:000ba35e  shr 0x15,r27
ram:000ba360  or r10,r27
ram:000ba362  shl 0xb,r25
ram:000ba364  cmp r0,r28
ram:000ba366  be 0x000ba370
ram:000ba368  movhi -0x8000,r0,r10
ram:000ba36c  or r10,r27
ram:000ba36e  br 0x000ba372
ram:000ba370  LAB_ram_000ba370: mov 0x1,r28
ram:000ba372  LAB_ram_000ba372: shr 0x15,lp
ram:000ba374  shl 0xb,r29
ram:000ba376  mov r11,r8
ram:000ba378  shr 0x15,r8
ram:000ba37a  or r29,r8
ram:000ba37c  shl 0xb,r11
ram:000ba37e  cmp r0,lp
ram:000ba380  be 0x000ba38a
ram:000ba382  movhi -0x8000,r0,r7
ram:000ba386  or r7,r8
ram:000ba388  br 0x000ba38c
ram:000ba38a  LAB_ram_000ba38a: mov 0x1,lp
ram:000ba38c  LAB_ram_000ba38c: mov r8,r6
ram:000ba38e  shr 0x1,r6
ram:000ba390  movhi -0x4000,r0,r7
ram:000ba394  sub r6,r7
ram:000ba396  mov r7,r10
ram:000ba398  shr 0x4,r10
ram:000ba39a  sub r10,r7
ram:000ba39c  mov r7,r9
ram:000ba39e  shr 0x8,r9
ram:000ba3a0  add r9,r7
ram:000ba3a2  shl 0x1,r7
ram:000ba3a4  mov r8,r6
ram:000ba3a6  mulu r7,r6,r10
ram:000ba3aa  not r10,r6
ram:000ba3ac  mulu r7,r6,r10
ram:000ba3b0  mov r8,r6
ram:000ba3b2  mov r10,r7
ram:000ba3b4  shl 0x1,r7
ram:000ba3b6  mulu r7,r6,r10
ram:000ba3ba  not r10,r6
ram:000ba3bc  mulu r7,r6,r10
ram:000ba3c0  mov r8,r6
ram:000ba3c2  mov r10,r7
ram:000ba3c4  shl 0x1,r7
ram:000ba3c6  mulu r7,r6,r10
ram:000ba3ca  not r10,r6
ram:000ba3cc  mulu r7,r6,r10
ram:000ba3d0  mov r8,r7
ram:000ba3d2  mov r10,r6
ram:000ba3d4  shl 0x1,r6
ram:000ba3d6  mulu r6,r7,r10
ram:000ba3da  mov r6,r9
ram:000ba3dc  mov r10,r7
ram:000ba3de  mulu r8,r9,r0
ram:000ba3e2  mulu r6,r11,r10
ram:000ba3e6  add r10,r9
ram:000ba3e8  cmp r10,r9
ram:000ba3ea  setfc r8
ram:000ba3ee  add r7,r8
ram:000ba3f0  not r8,r8
ram:000ba3f2  mov r8,r7
ram:000ba3f4  mulu r6,r7,r10
ram:000ba3f8  not r9,r9
ram:000ba3fa  mov r6,r7
ram:000ba3fc  mov r10,r11
ram:000ba3fe  mulu r8,r7,r0
ram:000ba402  mulu r6,r9,r10
ram:000ba406  mov r25,r13
ram:000ba408  add r10,r7
ram:000ba40a  cmp r10,r7
ram:000ba40c  setfc r6
ram:000ba410  add r11,r6
ram:000ba412  mov r7,r11
ram:000ba414  st.w r7,0x10[sp]
ram:000ba418  mov r6,r7
ram:000ba41a  st.w r6,0x14[sp]
ram:000ba41e  mov r11,r6
ram:000ba420  mulu r25,r6,r10
ram:000ba424  mov r25,r6
ram:000ba426  mulu r11,r13,r0
ram:000ba42a  mulu r7,r6,r0
ram:000ba42e  st.w r11,0x20[sp]
ram:000ba432  st.w r13,0x0[sp]
ram:000ba436  add r6,r10
ram:000ba438  cmp r6,r10
ram:000ba43a  mov r27,r6
ram:000ba43c  mulu r11,r6,r0
ram:000ba440  setfc r13
ram:000ba444  mov r27,r8
ram:000ba446  add r6,r10
ram:000ba448  cmp r6,r10
ram:000ba44a  setfc r9
ram:000ba44e  add r9,r13
ram:000ba450  st.w r13,0x4[sp]
ram:000ba454  ld.w 0x0[sp],r13
ram:000ba458  ld.w 0x4[sp],r29
ram:000ba45c  mulu r7,r8,r0
ram:000ba460  st.w r7,0x24[sp]
ram:000ba464  or r10,r13
ram:000ba466  st.w r13,0x0[sp]
ram:000ba46a  mov r29,r12
ram:000ba46c  add r8,r29
ram:000ba46e  mov r7,r6
ram:000ba470  mulu r25,r6,r10
ram:000ba474  cmp r12,r29
ram:000ba476  setfc r8
ram:000ba47a  add r10,r29
ram:000ba47c  cmp r10,r29
ram:000ba47e  mulu r27,r11,r10
ram:000ba482  setfc r6
ram:000ba486  add r6,r8
ram:000ba488  add r10,r29
ram:000ba48a  cmp r10,r29
ram:000ba48c  mulu r27,r7,r10
ram:000ba490  setfc r11
ram:000ba494  add r11,r8
ram:000ba496  mov r10,r7
ram:000ba498  add r8,r7
ram:000ba49a  cmp r0,r13
ram:000ba49c  setfne r10
ram:000ba4a0  sub lp,r28
ram:000ba4a2  shl 0x1,r7
ram:000ba4a4  or r10,r29
ram:000ba4a6  mov r29,r6
ram:000ba4a8  shr 0x1f,r6
ram:000ba4aa  or r7,r6
ram:000ba4ac  mov r6,r7
ram:000ba4ae  shr 0x1f,r7
ram:000ba4b0  xori 0x1,r7,r7
ram:000ba4b4  sub r7,r28
ram:000ba4b6  shl r7,r6
ram:000ba4ba  shl 0x1,r29
ram:000ba4bc  mov r29,r10
ram:000ba4be  shr 0x1f,r10
ram:000ba4c0  and r7,r10
ram:000ba4c2  or r10,r6
ram:000ba4c4  shl r7,r29
ram:000ba4c8  mov r26,r11
ram:000ba4ca  addi 0x3fe,r28,r10
ram:000ba4ce  addi -0x7fe,r10,r0
ram:000ba4d2  bge 0x000ba572
ram:000ba4d4  mov r29,r7
ram:000ba4d6  or r6,r7
ram:000ba4d8  bne 0x000ba4de
ram:000ba4da  mov r7,r10
ram:000ba4dc  mov 0x0,r11
ram:000ba4de  LAB_ram_000ba4de: mov 0xb,r7
ram:000ba4e0  cmp r0,r10
ram:000ba4e2  bge 0x000ba50a
ram:000ba4e4  sub r10,r7
ram:000ba4e6  mov 0x0,r10
ram:000ba4e8  addi -0x41,r7,r0
ram:000ba4ec  bnc 0x000ba4f6
ram:000ba4ee  mov 0x1,r7
ram:000ba4f0  mov 0x0,r29
ram:000ba4f2  mov 0x0,r6
ram:000ba4f4  br 0x000ba50a
ram:000ba4f6  LAB_ram_000ba4f6: addi -0x40,r7,r0
ram:000ba4fa  bne 0x000ba50a
ram:000ba4fc  movea 0x3f,r0,r7
ram:000ba500  mov r6,r8
ram:000ba502  shr 0x1,r8
ram:000ba504  andi 0x1,r6,r6
ram:000ba508  or r8,r6
ram:000ba50a  LAB_ram_000ba50a: mov 0x0,r8
ram:000ba50c  addi -0x20,r7,r0
ram:000ba510  bnc 0x000ba51c
ram:000ba512  mov r29,r8
ram:000ba514  mov r6,r29
ram:000ba516  mov 0x0,r6
ram:000ba518  addi -0x20,r7,r7
ram:000ba51c  LAB_ram_000ba51c: movea 0x20,r0,r28
ram:000ba520  sub r7,r28
ram:000ba522  mov r8,r27
ram:000ba524  shl r28,r27
ram:000ba528  shr r7,r8
ram:000ba52c  mov r29,r9
ram:000ba52e  shl r28,r9
ram:000ba532  or r8,r9
ram:000ba534  cmp r0,r27
ram:000ba536  setfne r8
ram:000ba53a  or r9,r8
ram:000ba53c  shr r7,r29
ram:000ba540  mov r6,r9
ram:000ba542  shl r28,r9
ram:000ba546  or r9,r29
ram:000ba548  shr r7,r6
ram:000ba54c  shl 0x14,r10
ram:000ba54e  add r10,r6
ram:000ba550  shr 0x1f,r8
ram:000ba552  add r8,r29
ram:000ba554  cmp r8,r29
ram:000ba556  setfc r10
ram:000ba55a  add r10,r6
ram:000ba55c  mov r6,r10
ram:000ba55e  shr 0x14,r10
ram:000ba560  bne 0x000ba566
ram:000ba562  mov r10,r29
ram:000ba564  mov 0x0,r6
ram:000ba566  LAB_ram_000ba566: sar 0x1f,r11
ram:000ba568  shl 0x1f,r11
ram:000ba56a  or r11,r6
ram:000ba56c  st.w r6,0xc[sp]
ram:000ba570  br 0x000ba57e
ram:000ba572  LAB_ram_000ba572: movhi 0x7ff0,r0,r8
ram:000ba576  or r8,r11
ram:000ba578  mov 0x0,r29
ram:000ba57a  st.w r11,0xc[sp]
ram:000ba57e  LAB_ram_000ba57e: st.w r29,0x8[sp]
ram:000ba582  ld.w 0xc[sp],r11
ram:000ba586  mov r29,r10
ram:000ba588  br 0x000ba5a4
ram:000ba58a  LAB_ram_000ba58a: movhi 0x7ff0,r0,r7
ram:000ba58e  or r26,r7
ram:000ba590  cmp r0,r6
ram:000ba592  bne 0x000ba598
ram:000ba594  ori 0x80,r7,r7
ram:000ba598  LAB_ram_000ba598: st.w r7,0x1c[sp]
ram:000ba59c  st.w r0,0x18[sp]
ram:000ba5a0  mov r7,r11
ram:000ba5a2  mov r0,r10
ram:000ba5a4  LAB_ram_000ba5a4: ld.w 0x38[sp],r25
ram:000ba5a8  ld.w 0x34[sp],r26
ram:000ba5ac  ld.w 0x30[sp],r27
ram:000ba5b0  ld.w 0x2c[sp],r28
ram:000ba5b4  ld.w 0x28[sp],r29
ram:000ba5b8  ld.w 0x3c[sp],lp
ram:000ba5bc  addi 0x40,sp,sp
ram:000ba5c0  jmp [lp]
*/
