// double_mul @ ram:000b9712  (498 bytes)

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
ram:000b9712  addi -0x24,sp,sp
ram:000b9716  st.w lp,0x20[sp]
ram:000b971a  st.w r25,0x1c[sp]
ram:000b971e  st.w r26,0x18[sp]
ram:000b9722  st.w r27,0x14[sp]
ram:000b9726  st.w r28,0x10[sp]
ram:000b972a  st.w r29,0xc[sp]
ram:000b972e  mov r6,r29
ram:000b9730  mov r8,r28
ram:000b9732  mov r9,r26
ram:000b9734  mov r7,r9
ram:000b9736  shl 0x1,r9
ram:000b9738  mov r29,r11
ram:000b973a  or r9,r11
ram:000b973c  be 0x000b9748
ram:000b973e  mov r26,r6
ram:000b9740  shl 0x1,r6
ram:000b9742  mov r28,r10
ram:000b9744  or r6,r10
ram:000b9746  bne 0x000b9750
ram:000b9748  LAB_ram_000b9748: mov 0x0,r11
ram:000b974a  mov 0x0,r10
ram:000b974c  jr 0x000b98e6
ram:000b9750  LAB_ram_000b9750: mov r26,r27
ram:000b9752  xor r7,r27
ram:000b9754  shr 0x1f,r27
ram:000b9756  shl 0x1f,r27
ram:000b9758  shr 0x15,r9
ram:000b975a  shl 0xb,r7
ram:000b975c  mov r29,r8
ram:000b975e  shr 0x15,r29
ram:000b9760  or r7,r29
ram:000b9762  shl 0xb,r8
ram:000b9764  cmp r0,r9
ram:000b9766  be 0x000b9770
ram:000b9768  movhi -0x8000,r0,r12
ram:000b976c  or r12,r29
ram:000b976e  br 0x000b9772
ram:000b9770  LAB_ram_000b9770: mov 0x1,r9
ram:000b9772  LAB_ram_000b9772: mov r6,r7
ram:000b9774  shr 0x15,r7
ram:000b9776  shl 0xb,r26
ram:000b9778  mov r28,r6
ram:000b977a  shr 0x15,r6
ram:000b977c  or r26,r6
ram:000b977e  shl 0xb,r28
ram:000b9780  cmp r0,r7
ram:000b9782  be 0x000b978c
ram:000b9784  movhi -0x8000,r0,r12
ram:000b9788  or r12,r6
ram:000b978a  br 0x000b978e
ram:000b978c  LAB_ram_000b978c: mov 0x1,r7
ram:000b978e  LAB_ram_000b978e: add r9,r7
ram:000b9790  addi -0x7fd,r7,r25
ram:000b9794  mov r28,r7
ram:000b9796  mulu r8,r7,r10
ram:000b979a  mov r8,r7
ram:000b979c  mulu r6,r7,r0
ram:000b97a0  mov r8,r26
ram:000b97a2  add r7,r10
ram:000b97a4  cmp r7,r10
ram:000b97a6  mov r29,r7
ram:000b97a8  mulu r28,r7,r0
ram:000b97ac  setfc lp
ram:000b97b0  mulu r28,r26,r0
ram:000b97b4  add r7,r10
ram:000b97b6  cmp r7,r10
ram:000b97b8  setfc r11
ram:000b97bc  or r10,r26
ram:000b97be  mov r29,r10
ram:000b97c0  mulu r6,r10,r0
ram:000b97c4  add r11,lp
ram:000b97c6  mov lp,r9
ram:000b97c8  add r10,r9
ram:000b97ca  mov r6,r7
ram:000b97cc  mulu r8,r7,r10
ram:000b97d0  cmp lp,r9
ram:000b97d2  setfc lp
ram:000b97d6  add r10,r9
ram:000b97d8  cmp r10,r9
ram:000b97da  mulu r29,r28,r10
ram:000b97de  setfc r8
ram:000b97e2  add r8,lp
ram:000b97e4  add r10,r9
ram:000b97e6  cmp r10,r9
ram:000b97e8  mulu r29,r6,r10
ram:000b97ec  mov r27,r29
ram:000b97ee  setfc r7
ram:000b97f2  add r7,lp
ram:000b97f4  add lp,r10
ram:000b97f6  mov r10,r11
ram:000b97f8  cmp r0,r26
ram:000b97fa  setfne r6
ram:000b97fe  shr 0x1f,r11
ram:000b9800  or r6,r9
ram:000b9802  xori 0x1,r11,r6
ram:000b9806  shl r6,r10
ram:000b980a  mov r9,r8
ram:000b980c  shr 0x1f,r8
ram:000b980e  and r6,r8
ram:000b9810  or r8,r10
ram:000b9812  shl r6,r9
ram:000b9816  sub r6,r25
ram:000b9818  addi 0x3fe,r25,r11
ram:000b981c  addi -0x7fe,r11,r0
ram:000b9820  bge 0x000b98d0
ram:000b9822  mov r9,r6
ram:000b9824  or r10,r6
ram:000b9826  bne 0x000b982c
ram:000b9828  mov r6,r11
ram:000b982a  mov 0x0,r29
ram:000b982c  LAB_ram_000b982c: mov 0xb,r8
ram:000b982e  cmp r0,r11
ram:000b9830  bge 0x000b9858
ram:000b9832  sub r11,r8
ram:000b9834  mov 0x0,r11
ram:000b9836  addi -0x41,r8,r0
ram:000b983a  bnc 0x000b9844
ram:000b983c  mov 0x1,r8
ram:000b983e  mov 0x0,r9
ram:000b9840  mov 0x0,r10
ram:000b9842  br 0x000b9858
ram:000b9844  LAB_ram_000b9844: addi -0x40,r8,r0
ram:000b9848  bne 0x000b9858
ram:000b984a  movea 0x3f,r0,r8
ram:000b984e  mov r10,r6
ram:000b9850  shr 0x1,r6
ram:000b9852  andi 0x1,r10,r10
ram:000b9856  or r6,r10
ram:000b9858  LAB_ram_000b9858: mov 0x0,r6
ram:000b985a  addi -0x20,r8,r0
ram:000b985e  bnc 0x000b986a
ram:000b9860  mov r9,r6
ram:000b9862  mov r10,r9
ram:000b9864  mov 0x0,r10
ram:000b9866  addi -0x20,r8,r8
ram:000b986a  LAB_ram_000b986a: movea 0x20,r0,r28
ram:000b986e  sub r8,r28
ram:000b9870  mov r6,r27
ram:000b9872  shl r28,r27
ram:000b9876  shr r8,r6
ram:000b987a  mov r9,r7
ram:000b987c  shl r28,r7
ram:000b9880  or r6,r7
ram:000b9882  cmp r0,r27
ram:000b9884  setfne r6
ram:000b9888  or r7,r6
ram:000b988a  shr r8,r9
ram:000b988e  mov r10,r7
ram:000b9890  shl r28,r7
ram:000b9894  or r7,r9
ram:000b9896  shr r8,r10
ram:000b989a  shl 0x14,r11
ram:000b989c  add r11,r10
ram:000b989e  mov r6,r7
ram:000b98a0  shr 0x1f,r7
ram:000b98a2  add r7,r9
ram:000b98a4  cmp r7,r9
ram:000b98a6  setfc r8
ram:000b98aa  add r8,r10
ram:000b98ac  movhi -0x8000,r0,r12
ram:000b98b0  cmp r12,r6
ram:000b98b2  setfe r7
ram:000b98b6  not r7,r6
ram:000b98b8  and r6,r9
ram:000b98ba  mov r10,r11
ram:000b98bc  shr 0x14,r11
ram:000b98be  bne 0x000b98c4
ram:000b98c0  mov r11,r9
ram:000b98c2  mov 0x0,r10
ram:000b98c4  LAB_ram_000b98c4: sar 0x1f,r29
ram:000b98c6  shl 0x1f,r29
ram:000b98c8  or r29,r10
ram:000b98ca  st.w r10,0x8[sp]
ram:000b98ce  br 0x000b98dc
ram:000b98d0  LAB_ram_000b98d0: movhi 0x7ff0,r0,r10
ram:000b98d4  or r10,r29
ram:000b98d6  st.w r29,0x8[sp]
ram:000b98da  mov 0x0,r9
ram:000b98dc  LAB_ram_000b98dc: st.w r9,0x4[sp]
ram:000b98e0  ld.w 0x8[sp],r11
ram:000b98e4  mov r9,r10
ram:000b98e6  LAB_ram_000b98e6: ld.w 0x1c[sp],r25
ram:000b98ea  ld.w 0x18[sp],r26
ram:000b98ee  ld.w 0x14[sp],r27
ram:000b98f2  ld.w 0x10[sp],r28
ram:000b98f6  ld.w 0xc[sp],r29
ram:000b98fa  ld.w 0x20[sp],lp
ram:000b98fe  addi 0x24,sp,sp
ram:000b9902  jmp [lp]
*/
