// FUN_ram_000bfd82 @ ram:000bfd82  (498 bytes)

undefined8 FUN_ram_000bfd82(uint param_1,uint param_2,uint param_3,uint param_4)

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
ram:000bfd82  addi -0x24,sp,sp
ram:000bfd86  st.w lp,0x20[sp]
ram:000bfd8a  st.w r25,0x1c[sp]
ram:000bfd8e  st.w r26,0x18[sp]
ram:000bfd92  st.w r27,0x14[sp]
ram:000bfd96  st.w r28,0x10[sp]
ram:000bfd9a  st.w r29,0xc[sp]
ram:000bfd9e  mov r6,r29
ram:000bfda0  mov r8,r28
ram:000bfda2  mov r9,r26
ram:000bfda4  mov r7,r9
ram:000bfda6  shl 0x1,r9
ram:000bfda8  mov r29,r11
ram:000bfdaa  or r9,r11
ram:000bfdac  be 0x000bfdb8
ram:000bfdae  mov r26,r6
ram:000bfdb0  shl 0x1,r6
ram:000bfdb2  mov r28,r10
ram:000bfdb4  or r6,r10
ram:000bfdb6  bne 0x000bfdc0
ram:000bfdb8  LAB_ram_000bfdb8: mov 0x0,r11
ram:000bfdba  mov 0x0,r10
ram:000bfdbc  jr 0x000bff56
ram:000bfdc0  LAB_ram_000bfdc0: mov r26,r27
ram:000bfdc2  xor r7,r27
ram:000bfdc4  shr 0x1f,r27
ram:000bfdc6  shl 0x1f,r27
ram:000bfdc8  shr 0x15,r9
ram:000bfdca  shl 0xb,r7
ram:000bfdcc  mov r29,r8
ram:000bfdce  shr 0x15,r29
ram:000bfdd0  or r7,r29
ram:000bfdd2  shl 0xb,r8
ram:000bfdd4  cmp r0,r9
ram:000bfdd6  be 0x000bfde0
ram:000bfdd8  movhi -0x8000,r0,r12
ram:000bfddc  or r12,r29
ram:000bfdde  br 0x000bfde2
ram:000bfde0  LAB_ram_000bfde0: mov 0x1,r9
ram:000bfde2  LAB_ram_000bfde2: mov r6,r7
ram:000bfde4  shr 0x15,r7
ram:000bfde6  shl 0xb,r26
ram:000bfde8  mov r28,r6
ram:000bfdea  shr 0x15,r6
ram:000bfdec  or r26,r6
ram:000bfdee  shl 0xb,r28
ram:000bfdf0  cmp r0,r7
ram:000bfdf2  be 0x000bfdfc
ram:000bfdf4  movhi -0x8000,r0,r12
ram:000bfdf8  or r12,r6
ram:000bfdfa  br 0x000bfdfe
ram:000bfdfc  LAB_ram_000bfdfc: mov 0x1,r7
ram:000bfdfe  LAB_ram_000bfdfe: add r9,r7
ram:000bfe00  addi -0x7fd,r7,r25
ram:000bfe04  mov r28,r7
ram:000bfe06  mulu r8,r7,r10
ram:000bfe0a  mov r8,r7
ram:000bfe0c  mulu r6,r7,r0
ram:000bfe10  mov r8,r26
ram:000bfe12  add r7,r10
ram:000bfe14  cmp r7,r10
ram:000bfe16  mov r29,r7
ram:000bfe18  mulu r28,r7,r0
ram:000bfe1c  setfc lp
ram:000bfe20  mulu r28,r26,r0
ram:000bfe24  add r7,r10
ram:000bfe26  cmp r7,r10
ram:000bfe28  setfc r11
ram:000bfe2c  or r10,r26
ram:000bfe2e  mov r29,r10
ram:000bfe30  mulu r6,r10,r0
ram:000bfe34  add r11,lp
ram:000bfe36  mov lp,r9
ram:000bfe38  add r10,r9
ram:000bfe3a  mov r6,r7
ram:000bfe3c  mulu r8,r7,r10
ram:000bfe40  cmp lp,r9
ram:000bfe42  setfc lp
ram:000bfe46  add r10,r9
ram:000bfe48  cmp r10,r9
ram:000bfe4a  mulu r29,r28,r10
ram:000bfe4e  setfc r8
ram:000bfe52  add r8,lp
ram:000bfe54  add r10,r9
ram:000bfe56  cmp r10,r9
ram:000bfe58  mulu r29,r6,r10
ram:000bfe5c  mov r27,r29
ram:000bfe5e  setfc r7
ram:000bfe62  add r7,lp
ram:000bfe64  add lp,r10
ram:000bfe66  mov r10,r11
ram:000bfe68  cmp r0,r26
ram:000bfe6a  setfne r6
ram:000bfe6e  shr 0x1f,r11
ram:000bfe70  or r6,r9
ram:000bfe72  xori 0x1,r11,r6
ram:000bfe76  shl r6,r10
ram:000bfe7a  mov r9,r8
ram:000bfe7c  shr 0x1f,r8
ram:000bfe7e  and r6,r8
ram:000bfe80  or r8,r10
ram:000bfe82  shl r6,r9
ram:000bfe86  sub r6,r25
ram:000bfe88  addi 0x3fe,r25,r11
ram:000bfe8c  addi -0x7fe,r11,r0
ram:000bfe90  bge 0x000bff40
ram:000bfe92  mov r9,r6
ram:000bfe94  or r10,r6
ram:000bfe96  bne 0x000bfe9c
ram:000bfe98  mov r6,r11
ram:000bfe9a  mov 0x0,r29
ram:000bfe9c  LAB_ram_000bfe9c: mov 0xb,r8
ram:000bfe9e  cmp r0,r11
ram:000bfea0  bge 0x000bfec8
ram:000bfea2  sub r11,r8
ram:000bfea4  mov 0x0,r11
ram:000bfea6  addi -0x41,r8,r0
ram:000bfeaa  bnc 0x000bfeb4
ram:000bfeac  mov 0x1,r8
ram:000bfeae  mov 0x0,r9
ram:000bfeb0  mov 0x0,r10
ram:000bfeb2  br 0x000bfec8
ram:000bfeb4  LAB_ram_000bfeb4: addi -0x40,r8,r0
ram:000bfeb8  bne 0x000bfec8
ram:000bfeba  movea 0x3f,r0,r8
ram:000bfebe  mov r10,r6
ram:000bfec0  shr 0x1,r6
ram:000bfec2  andi 0x1,r10,r10
ram:000bfec6  or r6,r10
ram:000bfec8  LAB_ram_000bfec8: mov 0x0,r6
ram:000bfeca  addi -0x20,r8,r0
ram:000bfece  bnc 0x000bfeda
ram:000bfed0  mov r9,r6
ram:000bfed2  mov r10,r9
ram:000bfed4  mov 0x0,r10
ram:000bfed6  addi -0x20,r8,r8
ram:000bfeda  LAB_ram_000bfeda: movea 0x20,r0,r28
ram:000bfede  sub r8,r28
ram:000bfee0  mov r6,r27
ram:000bfee2  shl r28,r27
ram:000bfee6  shr r8,r6
ram:000bfeea  mov r9,r7
ram:000bfeec  shl r28,r7
ram:000bfef0  or r6,r7
ram:000bfef2  cmp r0,r27
ram:000bfef4  setfne r6
ram:000bfef8  or r7,r6
ram:000bfefa  shr r8,r9
ram:000bfefe  mov r10,r7
ram:000bff00  shl r28,r7
ram:000bff04  or r7,r9
ram:000bff06  shr r8,r10
ram:000bff0a  shl 0x14,r11
ram:000bff0c  add r11,r10
ram:000bff0e  mov r6,r7
ram:000bff10  shr 0x1f,r7
ram:000bff12  add r7,r9
ram:000bff14  cmp r7,r9
ram:000bff16  setfc r8
ram:000bff1a  add r8,r10
ram:000bff1c  movhi -0x8000,r0,r12
ram:000bff20  cmp r12,r6
ram:000bff22  setfe r7
ram:000bff26  not r7,r6
ram:000bff28  and r6,r9
ram:000bff2a  mov r10,r11
ram:000bff2c  shr 0x14,r11
ram:000bff2e  bne 0x000bff34
ram:000bff30  mov r11,r9
ram:000bff32  mov 0x0,r10
ram:000bff34  LAB_ram_000bff34: sar 0x1f,r29
ram:000bff36  shl 0x1f,r29
ram:000bff38  or r29,r10
ram:000bff3a  st.w r10,0x8[sp]
ram:000bff3e  br 0x000bff4c
ram:000bff40  LAB_ram_000bff40: movhi 0x7ff0,r0,r10
ram:000bff44  or r10,r29
ram:000bff46  st.w r29,0x8[sp]
ram:000bff4a  mov 0x0,r9
ram:000bff4c  LAB_ram_000bff4c: st.w r9,0x4[sp]
ram:000bff50  ld.w 0x8[sp],r11
ram:000bff54  mov r9,r10
ram:000bff56  LAB_ram_000bff56: ld.w 0x1c[sp],r25
ram:000bff5a  ld.w 0x18[sp],r26
ram:000bff5e  ld.w 0x14[sp],r27
ram:000bff62  ld.w 0x10[sp],r28
ram:000bff66  ld.w 0xc[sp],r29
ram:000bff6a  ld.w 0x20[sp],lp
ram:000bff6e  addi 0x24,sp,sp
ram:000bff72  jmp [lp]
*/
