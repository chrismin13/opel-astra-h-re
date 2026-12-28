// float_sub @ ram:000b9ed4  (4 bytes)

/* Soft float */

uint float_sub(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  uVar3 = param_2 + 0x80000000;
  bVar10 = param_1 << 1 < (uint)(param_2 << 1);
  uVar1 = param_1;
  uVar9 = uVar3;
  if (bVar10) {
    uVar1 = uVar3;
    uVar9 = param_1;
  }
  if ((uVar9 & 0x7fffffff) == 0) {
    if ((uVar1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
  }
  else {
    uVar7 = (uVar1 & 0x7fffffff) >> 0x17;
    uVar8 = (uVar1 & 0xffffff) << 7 | 0x40000000;
    uVar6 = (uVar9 & 0x7fffffff) >> 0x17;
    uVar4 = (uVar9 & 0xffffff) << 7 | 0x40000000;
    if ((uVar7 == 0xff) || (uVar6 == 0xff)) {
      uVar9 = 0x40000000;
      uVar7 = param_1;
      if (bVar10) {
        uVar9 = param_1;
        uVar7 = uVar3;
        uVar3 = param_1;
      }
      uVar1 = uVar7;
      if ((((uVar8 == 0) && (uVar6 == 0xff)) && (uVar1 = uVar3, uVar4 == 0)) &&
         (uVar1 = uVar7, uVar9 != 0)) {
        uVar1 = 0x7f800200;
      }
    }
    else {
      uVar3 = uVar1 & 0x80000000;
      uVar6 = uVar7 - uVar6;
      uVar5 = 0;
      if ((int)uVar6 < 0x20) {
        uVar5 = uVar4 >> (uVar6 & 0x1f);
        uVar4 = (uVar4 << 1) << ((uVar6 ^ 0x1f) & 0x1f);
      }
      if (uVar4 != 0) {
        uVar5 = uVar5 | 1;
      }
      if ((int)(uVar9 ^ uVar1) < 0) {
        uVar1 = count_leading_zeros(uVar8 - uVar5);
        uVar9 = uVar8 - uVar5 << (uVar1 & 0x1f);
        iVar2 = uVar7 - uVar1;
        if (uVar9 == 0) {
          iVar2 = 0;
          uVar3 = 0;
        }
        uVar1 = (uVar9 >> 8) - ((int)(uVar9 << 0x18) >> 0x1f) &
                ~(uint)(uVar9 << 0x18 == -0x80000000);
        uVar9 = uVar1 + iVar2 * 0x800000;
        if ((int)(iVar2 * 0x800000 + uVar1) < 0) {
          uVar9 = 0;
        }
        uVar1 = uVar9 | uVar3;
      }
      else {
        uVar1 = uVar8 + uVar5 >> 0x1f ^ 1;
        uVar9 = uVar8 + uVar5 << uVar1;
        iVar2 = uVar9 << 0x18;
        uVar1 = ((uVar9 >> 8) - (iVar2 >> 0x1f) & ~(uint)(iVar2 == -0x80000000)) +
                (uVar7 - uVar1) * 0x800000;
        if (0xfe < uVar1 >> 0x17) {
          uVar1 = 0x7f800000;
        }
        uVar1 = uVar1 ^ uVar3;
      }
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b9ed4  movhi -0x8000,r7,r7
*/
