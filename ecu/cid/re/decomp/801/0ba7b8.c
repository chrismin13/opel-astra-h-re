// double_add @ ram:000ba7b8  (908 bytes)

/* Soft float */

undefined8 double_add(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_2c;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if ((param_2 << 1 < param_4 << 1) ||
     ((uVar12 = param_3, uStack_20 = param_1, uVar3 = param_4, param_2 << 1 == param_4 << 1 &&
      (param_1 < param_3)))) {
    uVar12 = param_1;
    uStack_20 = param_3;
    uVar3 = param_2;
    param_2 = param_4;
  }
  uStack_1c = param_2;
  if (uVar12 == 0 && (uVar3 & 0x7fffffff) == 0) {
    if (uStack_20 == 0 && (param_2 & 0x7fffffff) == 0) {
      uStack_1c = param_2 & 0x7fffffff;
    }
  }
  else {
    uVar6 = (param_2 & 0x7fffffff) >> 0x14;
    uVar13 = uStack_20 >> 0x16 | param_2 << 10;
    uVar11 = uStack_20 * 0x400;
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    else {
      uVar13 = uStack_20 >> 0x16 | param_2 << 10 & 0x7fffffff | 0x40000000;
    }
    uVar4 = (uVar3 & 0x7fffffff) >> 0x14;
    uVar2 = uVar12 >> 0x16 | uVar3 << 10;
    uVar10 = uVar12 << 10;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    else {
      uVar2 = uVar12 >> 0x16 | uVar3 << 10 & 0x7fffffff | 0x40000000;
    }
    if ((uVar6 != 0x7ff) && (uStack_20 = uVar12, uStack_1c = uVar3, uVar4 != 0x7ff)) {
      uVar9 = param_2 & 0x80000000;
      uVar4 = uVar6 - uVar4;
      iVar8 = uVar6 - 0x3fe;
      uVar5 = 0;
      uVar7 = 0;
      uVar1 = uVar10 | uVar2;
      if (uVar4 < 0x20) {
        uVar7 = uVar2 >> (uVar4 & 0x1f);
        uVar5 = uVar10 >> (uVar4 & 0x1f) | (uVar2 << 1) << (0x1f - uVar4 & 0x1f);
        uVar1 = (uVar12 << 0xb) << (0x1f - uVar4 & 0x1f);
      }
      else if (uVar4 < 0x40) {
        uVar5 = uVar2 >> (uVar4 - 0x20 & 0x1f);
        uVar1 = (uVar2 << 1) << (0x1f - (uVar4 - 0x20) & 0x1f) | uVar10;
      }
      if (uVar1 != 0) {
        uVar5 = uVar5 | 1;
      }
      if ((int)(uVar3 ^ param_2) < 0) {
        uVar13 = uVar13 - ((uVar11 < uVar5) + uVar7);
        uVar12 = uVar11 - uVar5;
        if (uVar13 == 0) {
          uVar12 = 0;
          iVar8 = uVar6 - 0x41e;
          uVar13 = uVar11 - uVar5;
        }
        uVar6 = count_leading_zeros(uVar13);
        uVar3 = (uVar12 >> 1) >> (0x1f - uVar6 & 0x1f) | uVar13 << (uVar6 & 0x1f);
        uVar12 = uVar12 << (uVar6 & 0x1f);
        iVar8 = (iVar8 - uVar6) + 0x3fe;
        if (iVar8 < 0x7fe) {
          if (uVar12 == 0 && uVar3 == 0) {
            uVar9 = 0;
            iVar8 = 0;
          }
          uVar13 = 0xb;
          if (iVar8 < 0) {
            uVar13 = 0xb - iVar8;
            iVar8 = 0;
            if (uVar13 < 0x41) {
              if (uVar13 == 0x40) {
                uVar13 = 0x3f;
                uVar3 = uVar3 & 1 | uVar3 >> 1;
              }
            }
            else {
              uVar13 = 1;
              uVar12 = 0;
              uVar3 = 0;
            }
          }
          uVar6 = uVar3;
          uVar11 = uVar12;
          uVar2 = 0;
          if (0x1f < uVar13) {
            uVar6 = 0;
            uVar13 = uVar13 - 0x20;
            uVar11 = uVar3;
            uVar2 = uVar12;
          }
          uVar3 = 0x20 - uVar13;
          uVar2 = (uint)(uVar2 << (uVar3 & 0x1f) != 0) |
                  uVar11 << (uVar3 & 0x1f) | uVar2 >> (uVar13 & 0x1f);
          uVar12 = -((int)uVar2 >> 0x1f);
          uStack_20 = (uVar11 >> (uVar13 & 0x1f) | uVar6 << (uVar3 & 0x1f)) + uVar12;
          uStack_2c = (uVar6 >> (uVar13 & 0x1f)) + iVar8 * 0x100000 + (uint)(uStack_20 < uVar12);
          uStack_20 = uStack_20 & ~(uint)(uVar2 == 0x80000000);
          if (uStack_2c >> 0x14 == 0) {
            uStack_2c = 0;
            uStack_20 = 0;
          }
          uStack_2c = uStack_2c | ((int)uVar9 >> 0x1f) << 0x1f;
        }
        else {
          uStack_2c = uVar9 | 0x7ff00000;
          uStack_20 = 0;
        }
        uStack_1c = uStack_2c;
      }
      else {
        uVar11 = uVar11 + uVar5;
        uVar7 = uVar13 + (uVar11 < uVar5) + uVar7;
        uVar12 = uVar7 >> 0x1f ^ 1;
        uVar13 = uVar11 << uVar12;
        uVar7 = uVar7 << uVar12;
        uVar3 = uVar11 >> 0x1f & uVar12;
        uVar6 = uVar7 | uVar3;
        iVar8 = (iVar8 - uVar12) + 0x3fe;
        if (iVar8 < 0x7fe) {
          if (uVar13 == 0 && uVar6 == 0) {
            uVar9 = 0;
            iVar8 = 0;
          }
          uVar12 = 0xb;
          if (iVar8 < 0) {
            uVar12 = 0xb - iVar8;
            iVar8 = 0;
            if (uVar12 < 0x41) {
              if (uVar12 == 0x40) {
                uVar12 = 0x3f;
                uVar6 = uVar7 & 1 | uVar3 | uVar7 >> 1;
              }
            }
            else {
              uVar12 = 1;
              uVar13 = 0;
              uVar6 = 0;
            }
          }
          uVar3 = uVar13;
          uVar11 = 0;
          uVar2 = uVar6;
          if (0x1f < uVar12) {
            uVar2 = 0;
            uVar12 = uVar12 - 0x20;
            uVar3 = uVar6;
            uVar11 = uVar13;
          }
          uVar13 = 0x20 - uVar12;
          uVar11 = (uint)(uVar11 << (uVar13 & 0x1f) != 0) |
                   uVar3 << (uVar13 & 0x1f) | uVar11 >> (uVar12 & 0x1f);
          uVar6 = -((int)uVar11 >> 0x1f);
          uStack_20 = (uVar3 >> (uVar12 & 0x1f) | uVar2 << (uVar13 & 0x1f)) + uVar6;
          uStack_24 = (uVar2 >> (uVar12 & 0x1f)) + iVar8 * 0x100000 + (uint)(uStack_20 < uVar6);
          uStack_20 = uStack_20 & ~(uint)(uVar11 == 0x80000000);
          if (uStack_24 >> 0x14 == 0) {
            uStack_24 = 0;
            uStack_20 = 0;
          }
          uStack_24 = uStack_24 | ((int)uVar9 >> 0x1f) << 0x1f;
        }
        else {
          uStack_24 = uVar9 | 0x7ff00000;
          uStack_20 = 0;
        }
        uStack_1c = uStack_24;
      }
    }
  }
  return CONCAT44(uStack_20,uStack_1c);
}


/* ---- disassembly ----
ram:000ba7b8  addi -0x34,sp,sp
ram:000ba7bc  st.w lp,0x30[sp]
ram:000ba7c0  st.w r25,0x2c[sp]
ram:000ba7c4  st.w r26,0x28[sp]
ram:000ba7c8  st.w r27,0x24[sp]
ram:000ba7cc  st.w r28,0x20[sp]
ram:000ba7d0  st.w r29,0x1c[sp]
ram:000ba7d4  mov r6,r25
ram:000ba7d6  mov r7,r28
ram:000ba7d8  mov r9,r27
ram:000ba7da  mov r28,r6
ram:000ba7dc  shl 0x1,r6
ram:000ba7de  mov r27,r7
ram:000ba7e0  shl 0x1,r7
ram:000ba7e2  cmp r7,r6
ram:000ba7e4  bc 0x000ba7ee
ram:000ba7e6  cmp r7,r6
ram:000ba7e8  bne 0x000ba7fa
ram:000ba7ea  cmp r8,r25
ram:000ba7ec  bnc 0x000ba7fa
ram:000ba7ee  LAB_ram_000ba7ee: mov r28,r7
ram:000ba7f0  mov r25,r6
ram:000ba7f2  mov r27,r28
ram:000ba7f4  mov r8,r25
ram:000ba7f6  mov r7,r27
ram:000ba7f8  mov r6,r8
ram:000ba7fa  LAB_ram_000ba7fa: mov r27,r6
ram:000ba7fc  shl 0x1,r6
ram:000ba7fe  mov r8,r11
ram:000ba800  or r6,r11
ram:000ba802  bne 0x000ba808
ram:000ba804  jr 0x000baafe
ram:000ba808  LAB_ram_000ba808: mov r28,r11
ram:000ba80a  shl 0x1,r11
ram:000ba80c  shr 0x15,r11
ram:000ba80e  mov r25,r29
ram:000ba810  mov r28,r9
ram:000ba812  shl 0xa,r9
ram:000ba814  mov r29,lp
ram:000ba816  shr 0x16,lp
ram:000ba818  or r9,lp
ram:000ba81a  shl 0xa,r29
ram:000ba81c  cmp r0,r11
ram:000ba81e  be 0x000ba82c
ram:000ba820  shl 0x1,lp
ram:000ba822  shr 0x1,lp
ram:000ba824  movhi 0x4000,r0,r7
ram:000ba828  or r7,lp
ram:000ba82a  br 0x000ba82e
ram:000ba82c  LAB_ram_000ba82c: mov 0x1,r11
ram:000ba82e  LAB_ram_000ba82e: mov r6,r9
ram:000ba830  shr 0x15,r9
ram:000ba832  mov r8,r26
ram:000ba834  mov r27,r6
ram:000ba836  shl 0xa,r6
ram:000ba838  mov r26,r7
ram:000ba83a  shr 0x16,r7
ram:000ba83c  or r6,r7
ram:000ba83e  shl 0xa,r26
ram:000ba840  cmp r0,r9
ram:000ba842  be 0x000ba850
ram:000ba844  shl 0x1,r7
ram:000ba846  shr 0x1,r7
ram:000ba848  movhi 0x4000,r0,r10
ram:000ba84c  or r10,r7
ram:000ba84e  br 0x000ba852
ram:000ba850  LAB_ram_000ba850: mov 0x1,r9
ram:000ba852  LAB_ram_000ba852: addi -0x7ff,r11,r0
ram:000ba856  bne 0x000ba85c
ram:000ba858  jr 0x000bab0c
ram:000ba85c  LAB_ram_000ba85c: addi -0x7ff,r9,r0
ram:000ba860  bne 0x000ba866
ram:000ba862  jr 0x000bab16
ram:000ba866  LAB_ram_000ba866: mov r28,r25
ram:000ba868  shr 0x1f,r25
ram:000ba86a  shl 0x1f,r25
ram:000ba86c  mov r11,r8
ram:000ba86e  sub r9,r8
ram:000ba870  addi -0x3fe,r11,r13
ram:000ba874  st.w r13,0x0[sp]
ram:000ba878  mov 0x0,r10
ram:000ba87a  mov 0x0,r11
ram:000ba87c  mov r26,r6
ram:000ba87e  or r7,r6
ram:000ba880  addi -0x20,r8,r0
ram:000ba884  bc 0x000ba8aa
ram:000ba886  mov r7,r11
ram:000ba888  shr r8,r11
ram:000ba88c  mov r26,r10
ram:000ba88e  shr r8,r10
ram:000ba892  movea 0x1f,r0,r9
ram:000ba896  sub r8,r9
ram:000ba898  shl 0x1,r7
ram:000ba89a  shl r9,r7
ram:000ba89e  or r7,r10
ram:000ba8a0  mov r26,r6
ram:000ba8a2  shl 0x1,r6
ram:000ba8a4  shl r9,r6
ram:000ba8a8  br 0x000ba8ca
ram:000ba8aa  LAB_ram_000ba8aa: addi -0x40,r8,r0
ram:000ba8ae  bc 0x000ba8ca
ram:000ba8b0  addi -0x20,r8,r8
ram:000ba8b4  mov r7,r10
ram:000ba8b6  shr r8,r10
ram:000ba8ba  mov r7,r6
ram:000ba8bc  shl 0x1,r6
ram:000ba8be  movea 0x1f,r0,r9
ram:000ba8c2  sub r8,r9
ram:000ba8c4  shl r9,r6
ram:000ba8c8  or r26,r6
ram:000ba8ca  LAB_ram_000ba8ca: cmp r0,r6
ram:000ba8cc  be 0x000ba8d2
ram:000ba8ce  ori 0x1,r10,r10
ram:000ba8d2  LAB_ram_000ba8d2: xor r28,r27
ram:000ba8d4  sar 0x1f,r27
ram:000ba8d6  be 0x000ba8dc
ram:000ba8d8  jr 0x000ba9e6
ram:000ba8dc  LAB_ram_000ba8dc: add r10,r29
ram:000ba8de  cmp r10,r29
ram:000ba8e0  setfc r6
ram:000ba8e4  add r6,lp
ram:000ba8e6  add r11,lp
ram:000ba8e8  ld.w 0x0[sp],r13
ram:000ba8ec  mov lp,r11
ram:000ba8ee  shr 0x1f,r11
ram:000ba8f0  xori 0x1,r11,r6
ram:000ba8f4  sub r6,r13
ram:000ba8f6  st.w r13,0x0[sp]
ram:000ba8fa  mov r29,r8
ram:000ba8fc  shl r6,r29
ram:000ba900  mov r29,r9
ram:000ba902  mov r25,r29
ram:000ba904  shl r6,lp
ram:000ba908  shr 0x1f,r8
ram:000ba90a  and r6,r8
ram:000ba90c  or r8,lp
ram:000ba90e  addi 0x3fe,r13,r10
ram:000ba912  addi -0x7fe,r10,r0
ram:000ba916  bge 0x000ba9c6
ram:000ba918  mov r9,r6
ram:000ba91a  or lp,r6
ram:000ba91c  bne 0x000ba922
ram:000ba91e  mov r6,r10
ram:000ba920  mov 0x0,r29
ram:000ba922  LAB_ram_000ba922: mov 0xb,r8
ram:000ba924  cmp r0,r10
ram:000ba926  bge 0x000ba94e
ram:000ba928  sub r10,r8
ram:000ba92a  mov 0x0,r10
ram:000ba92c  addi -0x41,r8,r0
ram:000ba930  bnc 0x000ba93a
ram:000ba932  mov 0x1,r8
ram:000ba934  mov 0x0,r9
ram:000ba936  mov 0x0,lp
ram:000ba938  br 0x000ba94e
ram:000ba93a  LAB_ram_000ba93a: addi -0x40,r8,r0
ram:000ba93e  bne 0x000ba94e
ram:000ba940  movea 0x3f,r0,r8
ram:000ba944  mov lp,r6
ram:000ba946  shr 0x1,r6
ram:000ba948  andi 0x1,lp,lp
ram:000ba94c  or r6,lp
ram:000ba94e  LAB_ram_000ba94e: mov 0x0,r11
ram:000ba950  addi -0x20,r8,r0
ram:000ba954  bnc 0x000ba960
ram:000ba956  mov r9,r11
ram:000ba958  mov lp,r9
ram:000ba95a  mov 0x0,lp
ram:000ba95c  addi -0x20,r8,r8
ram:000ba960  LAB_ram_000ba960: movea 0x20,r0,r6
ram:000ba964  sub r8,r6
ram:000ba966  mov r11,r28
ram:000ba968  shl r6,r28
ram:000ba96c  shr r8,r11
ram:000ba970  mov r9,r7
ram:000ba972  shl r6,r7
ram:000ba976  or r11,r7
ram:000ba978  cmp r0,r28
ram:000ba97a  setfne r11
ram:000ba97e  or r7,r11
ram:000ba980  shr r8,r9
ram:000ba984  mov lp,r7
ram:000ba986  shl r6,r7
ram:000ba98a  or r7,r9
ram:000ba98c  shr r8,lp
ram:000ba990  shl 0x14,r10
ram:000ba992  add r10,lp
ram:000ba994  mov r11,r6
ram:000ba996  shr 0x1f,r6
ram:000ba998  add r6,r9
ram:000ba99a  cmp r6,r9
ram:000ba99c  setfc r8
ram:000ba9a0  add r8,lp
ram:000ba9a2  movhi -0x8000,r0,r6
ram:000ba9a6  cmp r6,r11
ram:000ba9a8  setfe r7
ram:000ba9ac  not r7,r11
ram:000ba9ae  and r11,r9
ram:000ba9b0  mov lp,r10
ram:000ba9b2  shr 0x14,r10
ram:000ba9b4  bne 0x000ba9ba
ram:000ba9b6  mov r10,r9
ram:000ba9b8  mov 0x0,lp
ram:000ba9ba  LAB_ram_000ba9ba: sar 0x1f,r29
ram:000ba9bc  shl 0x1f,r29
ram:000ba9be  or r29,lp
ram:000ba9c0  st.w lp,0x10[sp]
ram:000ba9c4  br 0x000ba9d2
ram:000ba9c6  LAB_ram_000ba9c6: movhi 0x7ff0,r0,r9
ram:000ba9ca  or r9,r29
ram:000ba9cc  mov 0x0,r9
ram:000ba9ce  st.w r29,0x10[sp]
ram:000ba9d2  LAB_ram_000ba9d2: ld.w 0x10[sp],r7
ram:000ba9d6  st.w r9,0x14[sp]
ram:000ba9da  st.w r9,0xc[sp]
ram:000ba9de  st.w r7,0x18[sp]
ram:000ba9e2  jr 0x000bab1e
ram:000ba9e6  LAB_ram_000ba9e6: ld.w 0x0[sp],r28
ram:000ba9ea  cmp r10,r29
ram:000ba9ec  setfc r8
ram:000ba9f0  sub r10,r29
ram:000ba9f2  add r11,r8
ram:000ba9f4  sub r8,lp
ram:000ba9f6  mov lp,r27
ram:000ba9f8  cmp r0,r27
ram:000ba9fa  bne 0x000baa04
ram:000ba9fc  mov r29,r27
ram:000ba9fe  mov 0x0,r29
ram:000baa00  addi -0x20,r28,r28
ram:000baa04  LAB_ram_000baa04: mov r27,r6
ram:000baa06  jarl 0x000bb704,lp
ram:000baa0a  sub r10,r28
ram:000baa0c  shl r10,r27
ram:000baa10  mov r29,r8
ram:000baa12  shr 0x1,r8
ram:000baa14  movea 0x1f,r0,r9
ram:000baa18  sub r10,r9
ram:000baa1a  shr r9,r8
ram:000baa1e  or r27,r8
ram:000baa20  shl r10,r29
ram:000baa24  mov r29,r9
ram:000baa26  mov r25,r29
ram:000baa28  addi 0x3fe,r28,r10
ram:000baa2c  addi -0x7fe,r10,r0
ram:000baa30  bge 0x000baae0
ram:000baa32  mov r9,r6
ram:000baa34  or r8,r6
ram:000baa36  bne 0x000baa3c
ram:000baa38  mov r6,r10
ram:000baa3a  mov 0x0,r29
ram:000baa3c  LAB_ram_000baa3c: mov 0xb,r7
ram:000baa3e  cmp r0,r10
ram:000baa40  bge 0x000baa68
ram:000baa42  sub r10,r7
ram:000baa44  mov 0x0,r10
ram:000baa46  addi -0x41,r7,r0
ram:000baa4a  bnc 0x000baa54
ram:000baa4c  mov 0x1,r7
ram:000baa4e  mov 0x0,r9
ram:000baa50  mov 0x0,r8
ram:000baa52  br 0x000baa68
ram:000baa54  LAB_ram_000baa54: addi -0x40,r7,r0
ram:000baa58  bne 0x000baa68
ram:000baa5a  movea 0x3f,r0,r7
ram:000baa5e  mov r8,r11
ram:000baa60  shr 0x1,r11
ram:000baa62  andi 0x1,r8,r8
ram:000baa66  or r11,r8
ram:000baa68  LAB_ram_000baa68: mov 0x0,lp
ram:000baa6a  addi -0x20,r7,r0
ram:000baa6e  bnc 0x000baa7a
ram:000baa70  mov r9,lp
ram:000baa72  mov r8,r9
ram:000baa74  mov 0x0,r8
ram:000baa76  addi -0x20,r7,r7
ram:000baa7a  LAB_ram_000baa7a: movea 0x20,r0,r11
ram:000baa7e  sub r7,r11
ram:000baa80  mov lp,r28
ram:000baa82  shl r11,r28
ram:000baa86  shr r7,lp
ram:000baa8a  mov r9,r6
ram:000baa8c  shl r11,r6
ram:000baa90  or lp,r6
ram:000baa92  cmp r0,r28
ram:000baa94  setfne lp
ram:000baa98  or r6,lp
ram:000baa9a  shr r7,r9
ram:000baa9e  mov r8,r6
ram:000baaa0  shl r11,r6
ram:000baaa4  or r6,r9
ram:000baaa6  shr r7,r8
ram:000baaaa  shl 0x14,r10
ram:000baaac  add r10,r8
ram:000baaae  mov lp,r6
ram:000baab0  shr 0x1f,r6
ram:000baab2  add r6,r9
ram:000baab4  cmp r6,r9
ram:000baab6  setfc r7
ram:000baaba  add r7,r8
ram:000baabc  movhi -0x8000,r0,r11
ram:000baac0  cmp r11,lp
ram:000baac2  setfe r6
ram:000baac6  not r6,r10
ram:000baac8  and r10,r9
ram:000baaca  mov r8,r10
ram:000baacc  shr 0x14,r10
ram:000baace  bne 0x000baad4
ram:000baad0  mov r10,r9
ram:000baad2  mov 0x0,r8
ram:000baad4  LAB_ram_000baad4: sar 0x1f,r29
ram:000baad6  shl 0x1f,r29
ram:000baad8  or r29,r8
ram:000baada  st.w r8,0x8[sp]
ram:000baade  br 0x000baaec
ram:000baae0  LAB_ram_000baae0: movhi 0x7ff0,r0,r8
ram:000baae4  or r8,r29
ram:000baae6  mov 0x0,r9
ram:000baae8  st.w r29,0x8[sp]
ram:000baaec  LAB_ram_000baaec: ld.w 0x8[sp],r7
ram:000baaf0  st.w r9,0x14[sp]
ram:000baaf4  st.w r9,0x4[sp]
ram:000baaf8  st.w r7,0x18[sp]
ram:000baafc  br 0x000bab1e
ram:000baafe  LAB_ram_000baafe: mov r28,r6
ram:000bab00  shl 0x1,r6
ram:000bab02  mov r25,r7
ram:000bab04  or r6,r7
ram:000bab06  bne 0x000bab0c
ram:000bab08  mov r6,r28
ram:000bab0a  shr 0x1,r28
ram:000bab0c  LAB_ram_000bab0c: st.w r28,0x18[sp]
ram:000bab10  st.w r25,0x14[sp]
ram:000bab14  br 0x000bab1e
ram:000bab16  LAB_ram_000bab16: st.w r27,0x18[sp]
ram:000bab1a  st.w r8,0x14[sp]
ram:000bab1e  LAB_ram_000bab1e: ld.w 0x2c[sp],r25
ram:000bab22  ld.w 0x28[sp],r26
ram:000bab26  ld.w 0x24[sp],r27
ram:000bab2a  ld.w 0x20[sp],r28
ram:000bab2e  ld.w 0x1c[sp],r29
ram:000bab32  ld.w 0x30[sp],lp
ram:000bab36  ld.w 0x14[sp],r10
ram:000bab3a  ld.w 0x18[sp],r11
ram:000bab3e  addi 0x34,sp,sp
ram:000bab42  jmp [lp]
*/
