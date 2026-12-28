// double_mul @ ram:000ba5c2  (498 bytes)

/* Soft float */

undefined8 double_mul(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  if ((param_1 == 0 && (param_2 & 0x7fffffff) == 0) || (param_3 == 0 && (param_4 & 0x7fffffff) == 0)
     ) {
    uVar10 = 0;
    uVar6 = 0;
  }
  else {
    uVar12 = (param_4 ^ param_2) & 0x80000000;
    uVar6 = (param_2 & 0x7fffffff) >> 0x14;
    uVar10 = param_1 >> 0x15 | param_2 << 0xb;
    param_1 = param_1 * 0x800;
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    else {
      uVar10 = uVar10 | 0x80000000;
    }
    uVar2 = (param_4 & 0x7fffffff) >> 0x14;
    uVar1 = param_3 >> 0x15 | param_4 << 0xb;
    param_3 = param_3 * 0x800;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    else {
      uVar1 = uVar1 | 0x80000000;
    }
    uVar7 = (int)((ulonglong)param_3 * (ulonglong)param_1 >> 0x20) + param_1 * uVar1;
    uVar8 = uVar7 + uVar10 * param_3;
    uVar13 = (uint)(uVar7 < param_1 * uVar1) + (uint)(uVar8 < uVar10 * param_3);
    uVar3 = uVar13 + uVar10 * uVar1;
    uVar7 = (uint)((ulonglong)uVar1 * (ulonglong)param_1 >> 0x20);
    uVar4 = uVar3 + uVar7;
    uVar9 = (uint)((ulonglong)param_3 * (ulonglong)uVar10 >> 0x20);
    uVar5 = uVar4 + uVar9;
    uVar9 = (int)((ulonglong)uVar1 * (ulonglong)uVar10 >> 0x20) +
            (uint)(uVar3 < uVar13) + (uint)(uVar4 < uVar7) + (uint)(uVar5 < uVar9);
    uVar1 = uVar9 >> 0x1f ^ 1;
    uVar9 = uVar9 << uVar1;
    uVar7 = (uVar5 & uVar1 << 0x1f) >> 0x1f;
    uVar3 = uVar9 | uVar7;
    uVar10 = (uVar5 | (param_1 * param_3 != 0 || uVar8 != 0)) << uVar1;
    iVar11 = ((uVar2 + uVar6) - uVar1) + -0x3ff;
    if (iVar11 < 0x7fe) {
      if (uVar10 == 0 && uVar3 == 0) {
        uVar12 = 0;
        iVar11 = 0;
      }
      uVar1 = 0xb;
      if (iVar11 < 0) {
        uVar1 = 0xb - iVar11;
        iVar11 = 0;
        if (uVar1 < 0x41) {
          if (uVar1 == 0x40) {
            uVar1 = 0x3f;
            uVar3 = uVar9 & 1 | uVar7 | uVar9 >> 1;
          }
        }
        else {
          uVar1 = 1;
          uVar10 = 0;
          uVar3 = 0;
        }
      }
      uVar6 = 0;
      uVar2 = uVar3;
      if (0x1f < uVar1) {
        uVar2 = 0;
        uVar1 = uVar1 - 0x20;
        uVar6 = uVar10;
        uVar10 = uVar3;
      }
      uVar3 = 0x20 - uVar1;
      uVar7 = (uint)(uVar6 << (uVar3 & 0x1f) != 0) |
              uVar10 << (uVar3 & 0x1f) | uVar6 >> (uVar1 & 0x1f);
      uVar9 = -((int)uVar7 >> 0x1f);
      uVar6 = (uVar10 >> (uVar1 & 0x1f) | uVar2 << (uVar3 & 0x1f)) + uVar9;
      uVar10 = (uVar2 >> (uVar1 & 0x1f)) + iVar11 * 0x100000 + (uint)(uVar6 < uVar9);
      uVar6 = uVar6 & ~(uint)(uVar7 == 0x80000000);
      if (uVar10 >> 0x14 == 0) {
        uVar10 = 0;
        uVar6 = 0;
      }
      uVar10 = uVar10 | ((int)uVar12 >> 0x1f) << 0x1f;
    }
    else {
      uVar10 = uVar12 | 0x7ff00000;
      uVar6 = 0;
    }
  }
  return CONCAT44(uVar6,uVar10);
}


/* ---- disassembly ----
ram:000ba5c2  addi -0x24,sp,sp
ram:000ba5c6  st.w lp,0x20[sp]
ram:000ba5ca  st.w r25,0x1c[sp]
ram:000ba5ce  st.w r26,0x18[sp]
ram:000ba5d2  st.w r27,0x14[sp]
ram:000ba5d6  st.w r28,0x10[sp]
ram:000ba5da  st.w r29,0xc[sp]
ram:000ba5de  mov r6,r29
ram:000ba5e0  mov r8,r28
ram:000ba5e2  mov r9,r26
ram:000ba5e4  mov r7,r9
ram:000ba5e6  shl 0x1,r9
ram:000ba5e8  mov r29,r11
ram:000ba5ea  or r9,r11
ram:000ba5ec  be 0x000ba5f8
ram:000ba5ee  mov r26,r6
ram:000ba5f0  shl 0x1,r6
ram:000ba5f2  mov r28,r10
ram:000ba5f4  or r6,r10
ram:000ba5f6  bne 0x000ba600
ram:000ba5f8  LAB_ram_000ba5f8: mov 0x0,r11
ram:000ba5fa  mov 0x0,r10
ram:000ba5fc  jr 0x000ba796
ram:000ba600  LAB_ram_000ba600: mov r26,r27
ram:000ba602  xor r7,r27
ram:000ba604  shr 0x1f,r27
ram:000ba606  shl 0x1f,r27
ram:000ba608  shr 0x15,r9
ram:000ba60a  shl 0xb,r7
ram:000ba60c  mov r29,r8
ram:000ba60e  shr 0x15,r29
ram:000ba610  or r7,r29
ram:000ba612  shl 0xb,r8
ram:000ba614  cmp r0,r9
ram:000ba616  be 0x000ba620
ram:000ba618  movhi -0x8000,r0,r12
ram:000ba61c  or r12,r29
ram:000ba61e  br 0x000ba622
ram:000ba620  LAB_ram_000ba620: mov 0x1,r9
ram:000ba622  LAB_ram_000ba622: mov r6,r7
ram:000ba624  shr 0x15,r7
ram:000ba626  shl 0xb,r26
ram:000ba628  mov r28,r6
ram:000ba62a  shr 0x15,r6
ram:000ba62c  or r26,r6
ram:000ba62e  shl 0xb,r28
ram:000ba630  cmp r0,r7
ram:000ba632  be 0x000ba63c
ram:000ba634  movhi -0x8000,r0,r12
ram:000ba638  or r12,r6
ram:000ba63a  br 0x000ba63e
ram:000ba63c  LAB_ram_000ba63c: mov 0x1,r7
ram:000ba63e  LAB_ram_000ba63e: add r9,r7
ram:000ba640  addi -0x7fd,r7,r25
ram:000ba644  mov r28,r7
ram:000ba646  mulu r8,r7,r10
ram:000ba64a  mov r8,r7
ram:000ba64c  mulu r6,r7,r0
ram:000ba650  mov r8,r26
ram:000ba652  add r7,r10
ram:000ba654  cmp r7,r10
ram:000ba656  mov r29,r7
ram:000ba658  mulu r28,r7,r0
ram:000ba65c  setfc lp
ram:000ba660  mulu r28,r26,r0
ram:000ba664  add r7,r10
ram:000ba666  cmp r7,r10
ram:000ba668  setfc r11
ram:000ba66c  or r10,r26
ram:000ba66e  mov r29,r10
ram:000ba670  mulu r6,r10,r0
ram:000ba674  add r11,lp
ram:000ba676  mov lp,r9
ram:000ba678  add r10,r9
ram:000ba67a  mov r6,r7
ram:000ba67c  mulu r8,r7,r10
ram:000ba680  cmp lp,r9
ram:000ba682  setfc lp
ram:000ba686  add r10,r9
ram:000ba688  cmp r10,r9
ram:000ba68a  mulu r29,r28,r10
ram:000ba68e  setfc r8
ram:000ba692  add r8,lp
ram:000ba694  add r10,r9
ram:000ba696  cmp r10,r9
ram:000ba698  mulu r29,r6,r10
ram:000ba69c  mov r27,r29
ram:000ba69e  setfc r7
ram:000ba6a2  add r7,lp
ram:000ba6a4  add lp,r10
ram:000ba6a6  mov r10,r11
ram:000ba6a8  cmp r0,r26
ram:000ba6aa  setfne r6
ram:000ba6ae  shr 0x1f,r11
ram:000ba6b0  or r6,r9
ram:000ba6b2  xori 0x1,r11,r6
ram:000ba6b6  shl r6,r10
ram:000ba6ba  mov r9,r8
ram:000ba6bc  shr 0x1f,r8
ram:000ba6be  and r6,r8
ram:000ba6c0  or r8,r10
ram:000ba6c2  shl r6,r9
ram:000ba6c6  sub r6,r25
ram:000ba6c8  addi 0x3fe,r25,r11
ram:000ba6cc  addi -0x7fe,r11,r0
ram:000ba6d0  bge 0x000ba780
ram:000ba6d2  mov r9,r6
ram:000ba6d4  or r10,r6
ram:000ba6d6  bne 0x000ba6dc
ram:000ba6d8  mov r6,r11
ram:000ba6da  mov 0x0,r29
ram:000ba6dc  LAB_ram_000ba6dc: mov 0xb,r8
ram:000ba6de  cmp r0,r11
ram:000ba6e0  bge 0x000ba708
ram:000ba6e2  sub r11,r8
ram:000ba6e4  mov 0x0,r11
ram:000ba6e6  addi -0x41,r8,r0
ram:000ba6ea  bnc 0x000ba6f4
ram:000ba6ec  mov 0x1,r8
ram:000ba6ee  mov 0x0,r9
ram:000ba6f0  mov 0x0,r10
ram:000ba6f2  br 0x000ba708
ram:000ba6f4  LAB_ram_000ba6f4: addi -0x40,r8,r0
ram:000ba6f8  bne 0x000ba708
ram:000ba6fa  movea 0x3f,r0,r8
ram:000ba6fe  mov r10,r6
ram:000ba700  shr 0x1,r6
ram:000ba702  andi 0x1,r10,r10
ram:000ba706  or r6,r10
ram:000ba708  LAB_ram_000ba708: mov 0x0,r6
ram:000ba70a  addi -0x20,r8,r0
ram:000ba70e  bnc 0x000ba71a
ram:000ba710  mov r9,r6
ram:000ba712  mov r10,r9
ram:000ba714  mov 0x0,r10
ram:000ba716  addi -0x20,r8,r8
ram:000ba71a  LAB_ram_000ba71a: movea 0x20,r0,r28
ram:000ba71e  sub r8,r28
ram:000ba720  mov r6,r27
ram:000ba722  shl r28,r27
ram:000ba726  shr r8,r6
ram:000ba72a  mov r9,r7
ram:000ba72c  shl r28,r7
ram:000ba730  or r6,r7
ram:000ba732  cmp r0,r27
ram:000ba734  setfne r6
ram:000ba738  or r7,r6
ram:000ba73a  shr r8,r9
ram:000ba73e  mov r10,r7
ram:000ba740  shl r28,r7
ram:000ba744  or r7,r9
ram:000ba746  shr r8,r10
ram:000ba74a  shl 0x14,r11
ram:000ba74c  add r11,r10
ram:000ba74e  mov r6,r7
ram:000ba750  shr 0x1f,r7
ram:000ba752  add r7,r9
ram:000ba754  cmp r7,r9
ram:000ba756  setfc r8
ram:000ba75a  add r8,r10
ram:000ba75c  movhi -0x8000,r0,r12
ram:000ba760  cmp r12,r6
ram:000ba762  setfe r7
ram:000ba766  not r7,r6
ram:000ba768  and r6,r9
ram:000ba76a  mov r10,r11
ram:000ba76c  shr 0x14,r11
ram:000ba76e  bne 0x000ba774
ram:000ba770  mov r11,r9
ram:000ba772  mov 0x0,r10
ram:000ba774  LAB_ram_000ba774: sar 0x1f,r29
ram:000ba776  shl 0x1f,r29
ram:000ba778  or r29,r10
ram:000ba77a  st.w r10,0x8[sp]
ram:000ba77e  br 0x000ba78c
ram:000ba780  LAB_ram_000ba780: movhi 0x7ff0,r0,r10
ram:000ba784  or r10,r29
ram:000ba786  st.w r29,0x8[sp]
ram:000ba78a  mov 0x0,r9
ram:000ba78c  LAB_ram_000ba78c: st.w r9,0x4[sp]
ram:000ba790  ld.w 0x8[sp],r11
ram:000ba794  mov r9,r10
ram:000ba796  LAB_ram_000ba796: ld.w 0x1c[sp],r25
ram:000ba79a  ld.w 0x18[sp],r26
ram:000ba79e  ld.w 0x14[sp],r27
ram:000ba7a2  ld.w 0x10[sp],r28
ram:000ba7a6  ld.w 0xc[sp],r29
ram:000ba7aa  ld.w 0x20[sp],lp
ram:000ba7ae  addi 0x24,sp,sp
ram:000ba7b2  jmp [lp]
*/
