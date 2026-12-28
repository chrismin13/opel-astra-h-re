// double_sub @ ram:000b9904  (4 bytes)

/* Soft float */

undefined8 double_sub(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_2c;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar3 = param_4 + 0x80000000;
  if ((param_2 << 1 < (uint)(param_4 << 1)) ||
     ((uVar13 = param_3, uStack_20 = param_1, uVar6 = uVar3, param_2 << 1 == param_4 << 1 &&
      (param_1 < param_3)))) {
    uVar13 = param_1;
    uStack_20 = param_3;
    uVar6 = param_2;
    param_2 = uVar3;
  }
  uStack_1c = param_2;
  if (uVar13 == 0 && (uVar6 & 0x7fffffff) == 0) {
    if (uStack_20 == 0 && (param_2 & 0x7fffffff) == 0) {
      uStack_1c = param_2 & 0x7fffffff;
    }
  }
  else {
    uVar7 = (param_2 & 0x7fffffff) >> 0x14;
    uVar3 = uStack_20 >> 0x16 | param_2 << 10;
    uVar12 = uStack_20 * 0x400;
    if (uVar7 == 0) {
      uVar7 = 1;
    }
    else {
      uVar3 = uStack_20 >> 0x16 | param_2 << 10 & 0x7fffffff | 0x40000000;
    }
    uVar4 = (uVar6 & 0x7fffffff) >> 0x14;
    uVar2 = uVar13 >> 0x16 | uVar6 << 10;
    uVar11 = uVar13 << 10;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    else {
      uVar2 = uVar13 >> 0x16 | uVar6 << 10 & 0x7fffffff | 0x40000000;
    }
    if ((uVar7 != 0x7ff) && (uStack_20 = uVar13, uStack_1c = uVar6, uVar4 != 0x7ff)) {
      uVar10 = param_2 & 0x80000000;
      uVar4 = uVar7 - uVar4;
      iVar9 = uVar7 - 0x3fe;
      uVar5 = 0;
      uVar8 = 0;
      uVar1 = uVar11 | uVar2;
      if (uVar4 < 0x20) {
        uVar8 = uVar2 >> (uVar4 & 0x1f);
        uVar5 = uVar11 >> (uVar4 & 0x1f) | (uVar2 << 1) << (0x1f - uVar4 & 0x1f);
        uVar1 = (uVar13 << 0xb) << (0x1f - uVar4 & 0x1f);
      }
      else if (uVar4 < 0x40) {
        uVar5 = uVar2 >> (uVar4 - 0x20 & 0x1f);
        uVar1 = (uVar2 << 1) << (0x1f - (uVar4 - 0x20) & 0x1f) | uVar11;
      }
      if (uVar1 != 0) {
        uVar5 = uVar5 | 1;
      }
      if ((int)(uVar6 ^ param_2) < 0) {
        uVar3 = uVar3 - ((uVar12 < uVar5) + uVar8);
        uVar13 = uVar12 - uVar5;
        if (uVar3 == 0) {
          uVar13 = 0;
          iVar9 = uVar7 - 0x41e;
          uVar3 = uVar12 - uVar5;
        }
        uVar6 = count_leading_zeros(uVar3);
        uVar3 = (uVar13 >> 1) >> (0x1f - uVar6 & 0x1f) | uVar3 << (uVar6 & 0x1f);
        uVar13 = uVar13 << (uVar6 & 0x1f);
        iVar9 = (iVar9 - uVar6) + 0x3fe;
        if (iVar9 < 0x7fe) {
          if (uVar13 == 0 && uVar3 == 0) {
            uVar10 = 0;
            iVar9 = 0;
          }
          uVar6 = 0xb;
          if (iVar9 < 0) {
            uVar6 = 0xb - iVar9;
            iVar9 = 0;
            if (uVar6 < 0x41) {
              if (uVar6 == 0x40) {
                uVar6 = 0x3f;
                uVar3 = uVar3 & 1 | uVar3 >> 1;
              }
            }
            else {
              uVar6 = 1;
              uVar13 = 0;
              uVar3 = 0;
            }
          }
          uVar7 = uVar3;
          uVar12 = uVar13;
          uVar2 = 0;
          if (0x1f < uVar6) {
            uVar7 = 0;
            uVar6 = uVar6 - 0x20;
            uVar12 = uVar3;
            uVar2 = uVar13;
          }
          uVar13 = 0x20 - uVar6;
          uVar2 = (uint)(uVar2 << (uVar13 & 0x1f) != 0) |
                  uVar12 << (uVar13 & 0x1f) | uVar2 >> (uVar6 & 0x1f);
          uVar3 = -((int)uVar2 >> 0x1f);
          uStack_20 = (uVar12 >> (uVar6 & 0x1f) | uVar7 << (uVar13 & 0x1f)) + uVar3;
          uStack_2c = (uVar7 >> (uVar6 & 0x1f)) + iVar9 * 0x100000 + (uint)(uStack_20 < uVar3);
          uStack_20 = uStack_20 & ~(uint)(uVar2 == 0x80000000);
          if (uStack_2c >> 0x14 == 0) {
            uStack_2c = 0;
            uStack_20 = 0;
          }
          uStack_2c = uStack_2c | ((int)uVar10 >> 0x1f) << 0x1f;
        }
        else {
          uStack_2c = uVar10 | 0x7ff00000;
          uStack_20 = 0;
        }
        uStack_1c = uStack_2c;
      }
      else {
        uVar12 = uVar12 + uVar5;
        uVar8 = uVar3 + (uVar12 < uVar5) + uVar8;
        uVar3 = uVar8 >> 0x1f ^ 1;
        uVar6 = uVar12 << uVar3;
        uVar8 = uVar8 << uVar3;
        uVar13 = uVar12 >> 0x1f & uVar3;
        uVar7 = uVar8 | uVar13;
        iVar9 = (iVar9 - uVar3) + 0x3fe;
        if (iVar9 < 0x7fe) {
          if (uVar6 == 0 && uVar7 == 0) {
            uVar10 = 0;
            iVar9 = 0;
          }
          uVar3 = 0xb;
          if (iVar9 < 0) {
            uVar3 = 0xb - iVar9;
            iVar9 = 0;
            if (uVar3 < 0x41) {
              if (uVar3 == 0x40) {
                uVar3 = 0x3f;
                uVar7 = uVar8 & 1 | uVar13 | uVar8 >> 1;
              }
            }
            else {
              uVar3 = 1;
              uVar6 = 0;
              uVar7 = 0;
            }
          }
          uVar13 = uVar6;
          uVar12 = 0;
          uVar2 = uVar7;
          if (0x1f < uVar3) {
            uVar2 = 0;
            uVar3 = uVar3 - 0x20;
            uVar13 = uVar7;
            uVar12 = uVar6;
          }
          uVar6 = 0x20 - uVar3;
          uVar12 = (uint)(uVar12 << (uVar6 & 0x1f) != 0) |
                   uVar13 << (uVar6 & 0x1f) | uVar12 >> (uVar3 & 0x1f);
          uVar7 = -((int)uVar12 >> 0x1f);
          uStack_20 = (uVar13 >> (uVar3 & 0x1f) | uVar2 << (uVar6 & 0x1f)) + uVar7;
          uStack_24 = (uVar2 >> (uVar3 & 0x1f)) + iVar9 * 0x100000 + (uint)(uStack_20 < uVar7);
          uStack_20 = uStack_20 & ~(uint)(uVar12 == 0x80000000);
          if (uStack_24 >> 0x14 == 0) {
            uStack_24 = 0;
            uStack_20 = 0;
          }
          uStack_24 = uStack_24 | ((int)uVar10 >> 0x1f) << 0x1f;
        }
        else {
          uStack_24 = uVar10 | 0x7ff00000;
          uStack_20 = 0;
        }
        uStack_1c = uStack_24;
      }
    }
  }
  return CONCAT44(uStack_20,uStack_1c);
}


/* ---- disassembly ----
ram:000b9904  movhi -0x8000,r9,r9
*/
