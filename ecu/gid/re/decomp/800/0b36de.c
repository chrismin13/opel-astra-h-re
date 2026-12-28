// FUN_ram_000b36de @ ram:000b36de  (2750 bytes)

void FUN_ram_000b36de(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 uStack_14;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  
  puVar3 = (uint *)(&DAT_ram_03ff8304 +
                   ((int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1b)) >> 5) * 4 + param_2 * 0x1c);
  uVar9 = param_1 - ((param_1 >> 0x1f & 0x1fU) + param_1 & 0xffffffe0);
  iVar10 = param_3 + 1;
  iVar10 = iVar10 - ((iVar10 >> 0x1f & 0x1fU) + iVar10 & 0xffffffe0);
  uVar1 = (param_4 - param_2) + 1;
  if (param_3 >> 5 == param_1 >> 5) {
    uVar9 = 0xffffffffU >> (uVar9 & 0x1f) & -1 << (0x20U - iVar10 & 0x1f);
    uStack_c._3_1_ = (undefined1)(uVar9 >> 0x18);
    uStack_c._1_1_ = (undefined1)(uVar9 >> 8);
    uStack_c._0_1_ = (undefined1)uVar9;
    uVar9 = CONCAT13((undefined1)uStack_c,
                     CONCAT12(uStack_c._1_1_,(short)CONCAT21((short)(uVar9 >> 0x10),uStack_c._3_1_))
                    );
    if (DAT_ram_010454a0._1_1_ == '\0') {
      uVar9 = ~uVar9;
      uVar7 = uVar1 >> 3;
      if (uVar7 != 0) {
        do {
          *puVar3 = *puVar3 & uVar9;
          puVar3[7] = puVar3[7] & uVar9;
          puVar3[0xe] = puVar3[0xe] & uVar9;
          puVar3[0x15] = puVar3[0x15] & uVar9;
          puVar3[0x1c] = puVar3[0x1c] & uVar9;
          puVar3[0x23] = puVar3[0x23] & uVar9;
          puVar3[0x2a] = puVar3[0x2a] & uVar9;
          puVar3[0x31] = puVar3[0x31] & uVar9;
          puVar3 = puVar3 + 0x38;
          bVar11 = uVar7 != 1;
          uVar7 = uVar7 - 1;
        } while (bVar11);
      }
      uVar1 = uVar1 & 7;
      if (uVar1 != 0) {
        do {
          *puVar3 = *puVar3 & uVar9;
          puVar3 = puVar3 + 7;
          bVar11 = uVar1 != 1;
          uVar1 = uVar1 - 1;
        } while (bVar11);
      }
    }
    else {
      uVar7 = uVar1 >> 3;
      if (uVar7 != 0) {
        do {
          *puVar3 = *puVar3 | uVar9;
          puVar3[7] = puVar3[7] | uVar9;
          puVar3[0xe] = puVar3[0xe] | uVar9;
          puVar3[0x15] = puVar3[0x15] | uVar9;
          puVar3[0x1c] = puVar3[0x1c] | uVar9;
          puVar3[0x23] = puVar3[0x23] | uVar9;
          puVar3[0x2a] = puVar3[0x2a] | uVar9;
          puVar3[0x31] = puVar3[0x31] | uVar9;
          puVar3 = puVar3 + 0x38;
          bVar11 = uVar7 != 1;
          uVar7 = uVar7 - 1;
        } while (bVar11);
      }
      uVar1 = uVar1 & 7;
      if (uVar1 != 0) {
        do {
          *puVar3 = *puVar3 | uVar9;
          puVar3 = puVar3 + 7;
          bVar11 = uVar1 != 1;
          uVar1 = uVar1 - 1;
        } while (bVar11);
      }
    }
  }
  else {
    iVar2 = ((((param_3 >> 5) - (param_1 >> 5)) - (uint)(iVar10 != 0)) - (uint)(uVar9 != 0)) + 1;
    if (uVar9 == 0) {
      if (iVar10 == 0) {
        uVar9 = 0;
        if (DAT_ram_010454a0._1_1_ != '\0') {
          uVar9 = 0xffffffff;
        }
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          uVar7 = iVar2 * (uint)(0 < iVar2);
          uVar6 = uVar7 >> 3;
          puVar4 = puVar3;
          if (uVar6 != 0) {
            do {
              *puVar4 = uVar9;
              puVar4[1] = uVar9;
              puVar4[2] = uVar9;
              puVar4[3] = uVar9;
              puVar4[4] = uVar9;
              puVar4[5] = uVar9;
              puVar4[6] = uVar9;
              puVar4[7] = uVar9;
              puVar4 = puVar4 + 8;
              bVar11 = uVar6 != 1;
              uVar6 = uVar6 - 1;
            } while (bVar11);
          }
          uVar7 = uVar7 & 7;
          if (uVar7 != 0) {
            do {
              *puVar4 = uVar9;
              puVar4 = puVar4 + 1;
              bVar11 = uVar7 != 1;
              uVar7 = uVar7 - 1;
            } while (bVar11);
          }
          puVar3 = puVar3 + 7;
        }
      }
      else {
        iVar10 = -1 << (0x20U - iVar10 & 0x1f);
        uStack_d = (undefined1)((uint)iVar10 >> 0x18);
        uStack_e = (undefined1)((uint)iVar10 >> 0x10);
        uStack_f = (undefined1)((uint)iVar10 >> 8);
        uStack_c._0_2_ = CONCAT11(uStack_e,uStack_d);
        uStack_c = CONCAT13((char)iVar10,CONCAT12(uStack_f,(undefined2)uStack_c));
        if (DAT_ram_010454a0._1_1_ == '\0') {
          uStack_c = ~uStack_c;
          uVar9 = uVar1 >> 1;
          if (uVar9 != 0) {
            do {
              uVar7 = iVar2 * (uint)(0 < iVar2);
              uVar8 = uVar7 >> 3;
              puVar4 = puVar3;
              uVar6 = uVar8;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  puVar4[6] = 0;
                  puVar4[7] = 0;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar6 != 1;
                  uVar6 = uVar6 - 1;
                } while (bVar11);
              }
              uVar7 = uVar7 & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              puVar5 = puVar3 + 7;
              *puVar4 = *puVar4 & uStack_c;
              if (uVar8 != 0) {
                do {
                  *puVar5 = 0;
                  puVar5[1] = 0;
                  puVar5[2] = 0;
                  puVar5[3] = 0;
                  puVar5[4] = 0;
                  puVar5[5] = 0;
                  puVar5[6] = 0;
                  puVar5[7] = 0;
                  puVar5 = puVar5 + 8;
                  bVar11 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar11);
              }
              uVar7 = iVar2 * (uint)(0 < iVar2) & 7;
              if (uVar7 != 0) {
                do {
                  *puVar5 = 0;
                  puVar5 = puVar5 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              puVar3 = puVar3 + 0xe;
              *puVar5 = *puVar5 & uStack_c;
              bVar11 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar11);
          }
          uVar1 = uVar1 & 1;
          if (uVar1 != 0) {
            do {
              uVar9 = iVar2 * (uint)(0 < iVar2);
              uVar7 = uVar9 >> 3;
              puVar4 = puVar3;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  puVar4[6] = 0;
                  puVar4[7] = 0;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar11);
              }
              puVar3 = puVar3 + 7;
              *puVar4 = *puVar4 & uStack_c;
              bVar11 = uVar1 != 1;
              uVar1 = uVar1 - 1;
            } while (bVar11);
          }
        }
        else {
          uVar9 = uVar1 >> 1;
          if (uVar9 != 0) {
            do {
              uVar7 = iVar2 * (uint)(0 < iVar2);
              uVar8 = uVar7 >> 3;
              uVar6 = uVar8;
              puVar4 = puVar3;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4[1] = 0xffffffff;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  puVar4[4] = 0xffffffff;
                  puVar4[5] = 0xffffffff;
                  puVar4[6] = 0xffffffff;
                  puVar4[7] = 0xffffffff;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar6 != 1;
                  uVar6 = uVar6 - 1;
                } while (bVar11);
              }
              uVar7 = uVar7 & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              puVar5 = puVar3 + 7;
              *puVar4 = *puVar4 | uStack_c;
              if (uVar8 != 0) {
                do {
                  *puVar5 = 0xffffffff;
                  puVar5[1] = 0xffffffff;
                  puVar5[2] = 0xffffffff;
                  puVar5[3] = 0xffffffff;
                  puVar5[4] = 0xffffffff;
                  puVar5[5] = 0xffffffff;
                  puVar5[6] = 0xffffffff;
                  puVar5[7] = 0xffffffff;
                  puVar5 = puVar5 + 8;
                  bVar11 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar11);
              }
              uVar7 = iVar2 * (uint)(0 < iVar2) & 7;
              if (uVar7 != 0) {
                do {
                  *puVar5 = 0xffffffff;
                  puVar5 = puVar5 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              puVar3 = puVar3 + 0xe;
              *puVar5 = *puVar5 | uStack_c;
              bVar11 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar11);
          }
          uVar1 = uVar1 & 1;
          if (uVar1 != 0) {
            do {
              uVar9 = iVar2 * (uint)(0 < iVar2);
              uVar7 = uVar9 >> 3;
              puVar4 = puVar3;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4[1] = 0xffffffff;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  puVar4[4] = 0xffffffff;
                  puVar4[5] = 0xffffffff;
                  puVar4[6] = 0xffffffff;
                  puVar4[7] = 0xffffffff;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar11);
              }
              puVar3 = puVar3 + 7;
              *puVar4 = *puVar4 | uStack_c;
              bVar11 = uVar1 != 1;
              uVar1 = uVar1 - 1;
            } while (bVar11);
          }
        }
      }
    }
    else {
      uVar9 = 0xffffffff >> (uVar9 & 0x1f);
      uStack_15 = (undefined1)(uVar9 >> 0x18);
      uStack_16 = (undefined1)(uVar9 >> 0x10);
      uStack_17 = (undefined1)(uVar9 >> 8);
      uStack_14._3_1_ = (undefined1)uVar9;
      uStack_14._0_3_ = CONCAT12(uStack_17,CONCAT11(uStack_16,uStack_15));
      if (iVar10 == 0) {
        if (DAT_ram_010454a0._1_1_ == '\0') {
          uStack_14 = ~uStack_14;
          uVar9 = uVar1 >> 1;
          if (uVar9 != 0) {
            do {
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 & uStack_14;
              uVar7 = iVar2 * (uint)(0 < iVar2);
              uVar8 = uVar7 >> 3;
              uVar6 = uVar8;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  puVar4[6] = 0;
                  puVar4[7] = 0;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar6 != 1;
                  uVar6 = uVar6 - 1;
                } while (bVar11);
              }
              uVar7 = uVar7 & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 & uStack_14;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  puVar4[6] = 0;
                  puVar4[7] = 0;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar11);
              }
              uVar7 = iVar2 * (uint)(0 < iVar2) & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              bVar11 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar11);
          }
          uVar1 = uVar1 & 1;
          if (uVar1 != 0) {
            do {
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 & uStack_14;
              uVar9 = iVar2 * (uint)(0 < iVar2);
              uVar7 = uVar9 >> 3;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  puVar4[6] = 0;
                  puVar4[7] = 0;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar11);
              }
              bVar11 = uVar1 != 1;
              uVar1 = uVar1 - 1;
            } while (bVar11);
          }
        }
        else {
          uVar9 = uVar1 >> 1;
          if (uVar9 != 0) {
            do {
              *puVar3 = *puVar3 | uStack_14;
              puVar4 = puVar3 + 1;
              uVar7 = iVar2 * (uint)(0 < iVar2);
              uVar8 = uVar7 >> 3;
              uVar6 = uVar8;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4[1] = 0xffffffff;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  puVar4[4] = 0xffffffff;
                  puVar4[5] = 0xffffffff;
                  puVar4[6] = 0xffffffff;
                  puVar4[7] = 0xffffffff;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar6 != 1;
                  uVar6 = uVar6 - 1;
                } while (bVar11);
              }
              uVar7 = uVar7 & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 | uStack_14;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4[1] = 0xffffffff;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  puVar4[4] = 0xffffffff;
                  puVar4[5] = 0xffffffff;
                  puVar4[6] = 0xffffffff;
                  puVar4[7] = 0xffffffff;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar11);
              }
              uVar7 = iVar2 * (uint)(0 < iVar2) & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              bVar11 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar11);
          }
          uVar1 = uVar1 & 1;
          if (uVar1 != 0) {
            do {
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 | uStack_14;
              uVar9 = iVar2 * (uint)(0 < iVar2);
              uVar7 = uVar9 >> 3;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4[1] = 0xffffffff;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  puVar4[4] = 0xffffffff;
                  puVar4[5] = 0xffffffff;
                  puVar4[6] = 0xffffffff;
                  puVar4[7] = 0xffffffff;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar11);
              }
              bVar11 = uVar1 != 1;
              uVar1 = uVar1 - 1;
            } while (bVar11);
          }
        }
      }
      else {
        iVar10 = -1 << (0x20U - iVar10 & 0x1f);
        uStack_d = (undefined1)((uint)iVar10 >> 0x18);
        uStack_e = (undefined1)((uint)iVar10 >> 0x10);
        uStack_f = (undefined1)((uint)iVar10 >> 8);
        uStack_c._0_2_ = CONCAT11(uStack_e,uStack_d);
        uStack_c = CONCAT22(CONCAT11((char)iVar10,uStack_f),(undefined2)uStack_c);
        if (DAT_ram_010454a0._1_1_ == '\0') {
          uStack_14 = ~uStack_14;
          uStack_c = ~uStack_c;
          uVar9 = uVar1 >> 1;
          if (uVar9 != 0) {
            do {
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 & uStack_14;
              uVar7 = iVar2 * (uint)(0 < iVar2);
              uVar8 = uVar7 >> 3;
              uVar6 = uVar8;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  puVar4[6] = 0;
                  puVar4[7] = 0;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar6 != 1;
                  uVar6 = uVar6 - 1;
                } while (bVar11);
              }
              uVar7 = uVar7 & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              *puVar4 = *puVar4 & uStack_c;
              puVar3[7] = puVar3[7] & uStack_14;
              puVar4 = puVar3 + 8;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  puVar4[6] = 0;
                  puVar4[7] = 0;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar11);
              }
              uVar7 = iVar2 * (uint)(0 < iVar2) & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              puVar3 = puVar3 + 0xe;
              *puVar4 = *puVar4 & uStack_c;
              bVar11 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar11);
          }
          uVar1 = uVar1 & 1;
          if (uVar1 != 0) {
            do {
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 & uStack_14;
              uVar9 = iVar2 * (uint)(0 < iVar2);
              uVar7 = uVar9 >> 3;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  puVar4[6] = 0;
                  puVar4[7] = 0;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar11);
              }
              puVar3 = puVar3 + 7;
              *puVar4 = *puVar4 & uStack_c;
              bVar11 = uVar1 != 1;
              uVar1 = uVar1 - 1;
            } while (bVar11);
          }
        }
        else {
          uVar9 = uVar1 >> 1;
          if (uVar9 != 0) {
            do {
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 | uStack_14;
              uVar7 = iVar2 * (uint)(0 < iVar2);
              uVar8 = uVar7 >> 3;
              uVar6 = uVar8;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4[1] = 0xffffffff;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  puVar4[4] = 0xffffffff;
                  puVar4[5] = 0xffffffff;
                  puVar4[6] = 0xffffffff;
                  puVar4[7] = 0xffffffff;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar6 != 1;
                  uVar6 = uVar6 - 1;
                } while (bVar11);
              }
              uVar7 = uVar7 & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              *puVar4 = *puVar4 | uStack_c;
              puVar3[7] = puVar3[7] | uStack_14;
              puVar4 = puVar3 + 8;
              if (uVar8 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4[1] = 0xffffffff;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  puVar4[4] = 0xffffffff;
                  puVar4[5] = 0xffffffff;
                  puVar4[6] = 0xffffffff;
                  puVar4[7] = 0xffffffff;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar11);
              }
              uVar7 = iVar2 * (uint)(0 < iVar2) & 7;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              puVar3 = puVar3 + 0xe;
              *puVar4 = *puVar4 | uStack_c;
              bVar11 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar11);
          }
          uVar1 = uVar1 & 1;
          if (uVar1 != 0) {
            do {
              *puVar3 = *puVar3 | uStack_14;
              puVar4 = puVar3 + 1;
              uVar9 = iVar2 * (uint)(0 < iVar2);
              uVar7 = uVar9 >> 3;
              if (uVar7 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4[1] = 0xffffffff;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  puVar4[4] = 0xffffffff;
                  puVar4[5] = 0xffffffff;
                  puVar4[6] = 0xffffffff;
                  puVar4[7] = 0xffffffff;
                  puVar4 = puVar4 + 8;
                  bVar11 = uVar7 != 1;
                  uVar7 = uVar7 - 1;
                } while (bVar11);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                do {
                  *puVar4 = 0xffffffff;
                  puVar4 = puVar4 + 1;
                  bVar11 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar11);
              }
              puVar3 = puVar3 + 7;
              *puVar4 = *puVar4 | uStack_c;
              bVar11 = uVar1 != 1;
              uVar1 = uVar1 - 1;
            } while (bVar11);
          }
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b36de  addi -0x18,sp,sp
ram:000b36e2  st.w r29,0x10[sp]
ram:000b36e6  mov 0x10454a1,r29
ram:000b36ec  mov r6,r10
ram:000b36ee  sar 0x1f,r10
ram:000b36f0  andi 0x1f,r10,r13
ram:000b36f4  add r6,r13
ram:000b36f6  mov r7,r15
ram:000b36f8  mul 0x1c,r15,r0
ram:000b36fc  mov r10,r12
ram:000b36fe  shr 0x1b,r12
ram:000b3700  st.w r28,0x14[sp]
ram:000b3704  mov r9,r28
ram:000b3706  mov r6,r9
ram:000b3708  add r12,r9
ram:000b370a  movea -0x20,r0,r12
ram:000b370e  and r12,r13
ram:000b3710  mov 0x3ff8304,r14
ram:000b3716  add r14,r15
ram:000b3718  sar 0x5,r9
ram:000b371a  shl 0x2,r9
ram:000b371c  add r15,r9
ram:000b371e  mov r6,r15
ram:000b3720  sub r13,r15
ram:000b3722  addi 0x1,r8,r17
ram:000b3726  mov r17,r11
ram:000b3728  sar 0x1f,r11
ram:000b372a  andi 0x1f,r11,r16
ram:000b372e  add r17,r16
ram:000b3730  and r12,r16
ram:000b3732  sub r16,r17
ram:000b3734  sar 0x5,r8
ram:000b3736  sar 0x5,r6
ram:000b3738  sub r7,r28
ram:000b373a  addi 0x1,r28,r7
ram:000b373e  cmp r6,r8
ram:000b3740  be 0x000b3746
ram:000b3742  jr 0x000b38d6
ram:000b3746  LAB_ram_000b3746: mov -0x1,r14
ram:000b3748  shr r15,r14
ram:000b374c  movea 0x20,r0,r11
ram:000b3750  sub r17,r11
ram:000b3752  mov -0x1,r17
ram:000b3754  shl r11,r17
ram:000b3758  and r17,r14
ram:000b375a  st.w r14,0xc[sp]
ram:000b375e  ld.bu 0xf[sp],r14
ram:000b3762  mov r7,r15
ram:000b3764  ld.bu 0xe[sp],r13
ram:000b3768  ld.bu 0xd[sp],r12
ram:000b376c  ld.bu 0xc[sp],r11
ram:000b3770  ld.bu 0x0[r29],r10
ram:000b3774  st.b r13,0x9[sp]
ram:000b3778  st.b r14,0x8[sp]
ram:000b377c  st.b r11,0xb[sp]
ram:000b3780  st.b r12,0xa[sp]
ram:000b3784  cmp r0,r10
ram:000b3786  be 0x000b382a
ram:000b3788  mov r7,r8
ram:000b378a  shr 0x3,r8
ram:000b378c  be 0x000b3806
ram:000b378e  LAB_ram_000b378e: ld.w 0x0[r9],r15
ram:000b3792  ld.w 0x8[sp],r14
ram:000b3796  ld.w 0x1c[r9],r13
ram:000b379a  or r14,r15
ram:000b379c  st.w r15,0x0[r9]
ram:000b37a0  ld.w 0x8[sp],r12
ram:000b37a4  ld.w 0x38[r9],r11
ram:000b37a8  or r12,r13
ram:000b37aa  st.w r13,0x1c[r9]
ram:000b37ae  ld.w 0x8[sp],r10
ram:000b37b2  ld.w 0x54[r9],r17
ram:000b37b6  or r10,r11
ram:000b37b8  st.w r11,0x38[r9]
ram:000b37bc  ld.w 0x8[sp],r16
ram:000b37c0  ld.w 0x70[r9],r15
ram:000b37c4  or r16,r17
ram:000b37c6  st.w r17,0x54[r9]
ram:000b37ca  ld.w 0x8[sp],r14
ram:000b37ce  ld.w 0x8c[r9],r13
ram:000b37d2  or r14,r15
ram:000b37d4  st.w r15,0x70[r9]
ram:000b37d8  ld.w 0x8[sp],r12
ram:000b37dc  ld.w 0xa8[r9],r11
ram:000b37e0  or r12,r13
ram:000b37e2  st.w r13,0x8c[r9]
ram:000b37e6  ld.w 0x8[sp],r10
ram:000b37ea  ld.w 0xc4[r9],r17
ram:000b37ee  or r10,r11
ram:000b37f0  st.w r11,0xa8[r9]
ram:000b37f4  ld.w 0x8[sp],r16
ram:000b37f8  or r16,r17
ram:000b37fa  st.w r17,0xc4[r9]
ram:000b37fe  addi 0xe0,r9,r9
ram:000b3802  add -0x1,r8
ram:000b3804  bne 0x000b378e
ram:000b3806  LAB_ram_000b3806: andi 0x7,r7,r8
ram:000b380a  bne 0x000b3810
ram:000b380c  jr 0x000b418e
ram:000b3810  LAB_ram_000b3810: ld.w 0x8[sp],r14
ram:000b3814  ld.w 0x0[r9],r15
ram:000b3818  or r14,r15
ram:000b381a  st.w r15,0x0[r9]
ram:000b381e  addi 0x1c,r9,r9
ram:000b3822  add -0x1,r8
ram:000b3824  bne 0x000b3810
ram:000b3826  jr 0x000b418e
ram:000b382a  LAB_ram_000b382a: ld.w 0x8[sp],r12
ram:000b382e  mov r7,r8
ram:000b3830  not r12,r13
ram:000b3832  st.w r13,0x8[sp]
ram:000b3836  shr 0x3,r8
ram:000b3838  be 0x000b38b2
ram:000b383a  LAB_ram_000b383a: ld.w 0x0[r9],r17
ram:000b383e  ld.w 0x8[sp],r16
ram:000b3842  ld.w 0x1c[r9],r15
ram:000b3846  and r16,r17
ram:000b3848  st.w r17,0x0[r9]
ram:000b384c  ld.w 0x8[sp],r14
ram:000b3850  ld.w 0x38[r9],r13
ram:000b3854  and r14,r15
ram:000b3856  st.w r15,0x1c[r9]
ram:000b385a  ld.w 0x8[sp],r12
ram:000b385e  ld.w 0x54[r9],r11
ram:000b3862  and r12,r13
ram:000b3864  st.w r13,0x38[r9]
ram:000b3868  ld.w 0x8[sp],r10
ram:000b386c  ld.w 0x70[r9],r17
ram:000b3870  and r10,r11
ram:000b3872  st.w r11,0x54[r9]
ram:000b3876  ld.w 0x8[sp],r16
ram:000b387a  ld.w 0x8c[r9],r15
ram:000b387e  and r16,r17
ram:000b3880  st.w r17,0x70[r9]
ram:000b3884  ld.w 0x8[sp],r14
ram:000b3888  ld.w 0xa8[r9],r13
ram:000b388c  and r14,r15
ram:000b388e  st.w r15,0x8c[r9]
ram:000b3892  ld.w 0x8[sp],r12
ram:000b3896  ld.w 0xc4[r9],r11
ram:000b389a  and r12,r13
ram:000b389c  st.w r13,0xa8[r9]
ram:000b38a0  ld.w 0x8[sp],r10
ram:000b38a4  and r10,r11
ram:000b38a6  st.w r11,0xc4[r9]
ram:000b38aa  addi 0xe0,r9,r9
ram:000b38ae  add -0x1,r8
ram:000b38b0  bne 0x000b383a
ram:000b38b2  LAB_ram_000b38b2: andi 0x7,r7,r8
ram:000b38b6  bne 0x000b38bc
ram:000b38b8  jr 0x000b418e
ram:000b38bc  LAB_ram_000b38bc: ld.w 0x8[sp],r16
ram:000b38c0  ld.w 0x0[r9],r17
ram:000b38c4  and r16,r17
ram:000b38c6  st.w r17,0x0[r9]
ram:000b38ca  addi 0x1c,r9,r9
ram:000b38ce  add -0x1,r8
ram:000b38d0  bne 0x000b38bc
ram:000b38d2  jr 0x000b418e
ram:000b38d6  LAB_ram_000b38d6: sub r6,r8
ram:000b38d8  cmp r0,r17
ram:000b38da  setfne r14
ram:000b38de  sub r14,r8
ram:000b38e0  cmp r0,r15
ram:000b38e2  setfne r12
ram:000b38e6  sub r12,r8
ram:000b38e8  add 0x1,r8
ram:000b38ea  cmp r0,r15
ram:000b38ec  bne 0x000b38f2
ram:000b38ee  jr 0x000b3e90
ram:000b38f2  LAB_ram_000b38f2: mov -0x1,r10
ram:000b38f4  shr r15,r10
ram:000b38f8  st.w r10,0x0[sp]
ram:000b38fc  ld.bu 0x3[sp],r16
ram:000b3900  ld.bu 0x2[sp],r15
ram:000b3904  ld.bu 0x1[sp],r14
ram:000b3908  st.b r10,0x7[sp]
ram:000b390c  st.b r16,0x4[sp]
ram:000b3910  st.b r15,0x5[sp]
ram:000b3914  st.b r14,0x6[sp]
ram:000b3918  mov r7,r13
ram:000b391a  cmp r0,r17
ram:000b391c  bne 0x000b3922
ram:000b391e  jr 0x000b3c2c
ram:000b3922  LAB_ram_000b3922: movea 0x20,r0,r12
ram:000b3926  sub r17,r12
ram:000b3928  mov -0x1,r10
ram:000b392a  shl r12,r10
ram:000b392e  st.w r10,0x8[sp]
ram:000b3932  ld.bu 0xb[sp],r15
ram:000b3936  ld.bu 0xa[sp],r14
ram:000b393a  mov r13,r6
ram:000b393c  ld.bu 0x9[sp],r13
ram:000b3940  st.b r15,0xc[sp]
ram:000b3944  ld.bu 0x0[r29],r11
ram:000b3948  st.b r10,0xf[sp]
ram:000b394c  st.b r13,0xe[sp]
ram:000b3950  st.b r14,0xd[sp]
ram:000b3954  cmp r0,r11
ram:000b3956  bne 0x000b395c
ram:000b3958  jr 0x000b3ac0
ram:000b395c  LAB_ram_000b395c: mov r6,r7
ram:000b395e  mov r7,r17
ram:000b3960  shr 0x1,r17
ram:000b3962  be 0x000b3a42
ram:000b3964  LAB_ram_000b3964: ld.w 0x0[r9],r16
ram:000b3968  ld.w 0x4[sp],r15
ram:000b396c  addi 0x4,r9,r14
ram:000b3970  or r15,r16
ram:000b3972  st.w r16,0x0[r9]
ram:000b3976  cmp r0,r8
ram:000b3978  cmovle r0,r8,r12
ram:000b397c  mov r12,r15
ram:000b397e  shr 0x3,r15
ram:000b3980  mov r15,r10
ram:000b3982  be 0x000b39ae
ram:000b3984  mov -0x1,r11
ram:000b3986  LAB_ram_000b3986: st.w r11,0x0[r14]
ram:000b398a  st.w r11,0x4[r14]
ram:000b398e  st.w r11,0x8[r14]
ram:000b3992  st.w r11,0xc[r14]
ram:000b3996  st.w r11,0x10[r14]
ram:000b399a  st.w r11,0x14[r14]
ram:000b399e  st.w r11,0x18[r14]
ram:000b39a2  st.w r11,0x1c[r14]
ram:000b39a6  addi 0x20,r14,r14
ram:000b39aa  add -0x1,r10
ram:000b39ac  bne 0x000b3986
ram:000b39ae  LAB_ram_000b39ae: andi 0x7,r12,r10
ram:000b39b2  be 0x000b39c0
ram:000b39b4  mov -0x1,r11
ram:000b39b6  LAB_ram_000b39b6: st.w r11,0x0[r14]
ram:000b39ba  add 0x4,r14
ram:000b39bc  add -0x1,r10
ram:000b39be  bne 0x000b39b6
ram:000b39c0  LAB_ram_000b39c0: ld.w 0xc[sp],r12
ram:000b39c4  ld.w 0x0[r14],r13
ram:000b39c8  or r12,r13
ram:000b39ca  st.w r13,0x0[r14]
ram:000b39ce  ld.w 0x4[sp],r10
ram:000b39d2  ld.w 0x1c[r9],r11
ram:000b39d6  or r10,r11
ram:000b39d8  st.w r11,0x1c[r9]
ram:000b39dc  addi 0x1c,r9,r9
ram:000b39e0  addi 0x4,r9,r14
ram:000b39e4  cmp r0,r8
ram:000b39e6  cmovle r0,r8,r12
ram:000b39ea  mov r15,r10
ram:000b39ec  cmp r0,r10
ram:000b39ee  be 0x000b3a1a
ram:000b39f0  mov -0x1,r11
ram:000b39f2  LAB_ram_000b39f2: st.w r11,0x0[r14]
ram:000b39f6  st.w r11,0x4[r14]
ram:000b39fa  st.w r11,0x8[r14]
ram:000b39fe  st.w r11,0xc[r14]
ram:000b3a02  st.w r11,0x10[r14]
ram:000b3a06  st.w r11,0x14[r14]
ram:000b3a0a  st.w r11,0x18[r14]
ram:000b3a0e  st.w r11,0x1c[r14]
ram:000b3a12  addi 0x20,r14,r14
ram:000b3a16  add -0x1,r10
ram:000b3a18  bne 0x000b39f2
ram:000b3a1a  LAB_ram_000b3a1a: andi 0x7,r12,r10
ram:000b3a1e  be 0x000b3a2c
ram:000b3a20  mov -0x1,r11
ram:000b3a22  LAB_ram_000b3a22: st.w r11,0x0[r14]
ram:000b3a26  add 0x4,r14
ram:000b3a28  add -0x1,r10
ram:000b3a2a  bne 0x000b3a22
ram:000b3a2c  LAB_ram_000b3a2c: ld.w 0x0[r14],r16
ram:000b3a30  ld.w 0xc[sp],r15
ram:000b3a34  addi 0x1c,r9,r9
ram:000b3a38  or r15,r16
ram:000b3a3a  st.w r16,0x0[r14]
ram:000b3a3e  add -0x1,r17
ram:000b3a40  bne 0x000b3964
ram:000b3a42  LAB_ram_000b3a42: andi 0x1,r7,r17
ram:000b3a46  bne 0x000b3a4c
ram:000b3a48  jr 0x000b418e
ram:000b3a4c  LAB_ram_000b3a4c: ld.w 0x4[sp],r13
ram:000b3a50  ld.w 0x0[r9],r14
ram:000b3a54  or r13,r14
ram:000b3a56  st.w r14,0x0[r9]
ram:000b3a5a  addi 0x4,r9,r14
ram:000b3a5e  cmp r0,r8
ram:000b3a60  cmovle r0,r8,r12
ram:000b3a64  mov r12,r10
ram:000b3a66  shr 0x3,r10
ram:000b3a68  be 0x000b3a94
ram:000b3a6a  mov -0x1,r11
ram:000b3a6c  LAB_ram_000b3a6c: st.w r11,0x0[r14]
ram:000b3a70  st.w r11,0x4[r14]
ram:000b3a74  st.w r11,0x8[r14]
ram:000b3a78  st.w r11,0xc[r14]
ram:000b3a7c  st.w r11,0x10[r14]
ram:000b3a80  st.w r11,0x14[r14]
ram:000b3a84  st.w r11,0x18[r14]
ram:000b3a88  st.w r11,0x1c[r14]
ram:000b3a8c  addi 0x20,r14,r14
ram:000b3a90  add -0x1,r10
ram:000b3a92  bne 0x000b3a6c
ram:000b3a94  LAB_ram_000b3a94: andi 0x7,r12,r10
ram:000b3a98  be 0x000b3aa6
ram:000b3a9a  mov -0x1,r11
ram:000b3a9c  LAB_ram_000b3a9c: st.w r11,0x0[r14]
ram:000b3aa0  add 0x4,r14
ram:000b3aa2  add -0x1,r10
ram:000b3aa4  bne 0x000b3a9c
ram:000b3aa6  LAB_ram_000b3aa6: ld.w 0x0[r14],r11
ram:000b3aaa  ld.w 0xc[sp],r10
ram:000b3aae  addi 0x1c,r9,r9
ram:000b3ab2  or r10,r11
ram:000b3ab4  st.w r11,0x0[r14]
ram:000b3ab8  add -0x1,r17
ram:000b3aba  bne 0x000b3a4c
ram:000b3abc  jr 0x000b418e
ram:000b3ac0  LAB_ram_000b3ac0: ld.w 0x4[sp],r16
ram:000b3ac4  ld.w 0xc[sp],r14
ram:000b3ac8  mov r6,r29
ram:000b3aca  mov r29,r7
ram:000b3acc  not r16,r17
ram:000b3ace  st.w r17,0x4[sp]
ram:000b3ad2  not r14,r15
ram:000b3ad4  st.w r15,0xc[sp]
ram:000b3ad8  shr 0x1,r7
ram:000b3ada  be 0x000b3bb2
ram:000b3adc  LAB_ram_000b3adc: ld.w 0x0[r9],r11
ram:000b3ae0  ld.w 0x4[sp],r10
ram:000b3ae4  addi 0x4,r9,r12
ram:000b3ae8  and r10,r11
ram:000b3aea  st.w r11,0x0[r9]
ram:000b3aee  cmp r0,r8
ram:000b3af0  cmovle r0,r8,r11
ram:000b3af4  mov r11,r17
ram:000b3af6  shr 0x3,r17
ram:000b3af8  mov r17,r10
ram:000b3afa  be 0x000b3b24
ram:000b3afc  LAB_ram_000b3afc: st.w r0,0x0[r12]
ram:000b3b00  st.w r0,0x4[r12]
ram:000b3b04  st.w r0,0x8[r12]
ram:000b3b08  st.w r0,0xc[r12]
ram:000b3b0c  st.w r0,0x10[r12]
ram:000b3b10  st.w r0,0x14[r12]
ram:000b3b14  st.w r0,0x18[r12]
ram:000b3b18  st.w r0,0x1c[r12]
ram:000b3b1c  addi 0x20,r12,r12
ram:000b3b20  add -0x1,r10
ram:000b3b22  bne 0x000b3afc
ram:000b3b24  LAB_ram_000b3b24: andi 0x7,r11,r10
ram:000b3b28  be 0x000b3b34
ram:000b3b2a  LAB_ram_000b3b2a: st.w r0,0x0[r12]
ram:000b3b2e  add 0x4,r12
ram:000b3b30  add -0x1,r10
ram:000b3b32  bne 0x000b3b2a
ram:000b3b34  LAB_ram_000b3b34: ld.w 0x0[r12],r16
ram:000b3b38  ld.w 0xc[sp],r15
ram:000b3b3c  and r15,r16
ram:000b3b3e  st.w r16,0x0[r12]
ram:000b3b42  ld.w 0x1c[r9],r14
ram:000b3b46  ld.w 0x4[sp],r13
ram:000b3b4a  mov r17,r10
ram:000b3b4c  and r13,r14
ram:000b3b4e  st.w r14,0x1c[r9]
ram:000b3b52  addi 0x1c,r9,r9
ram:000b3b56  addi 0x4,r9,r12
ram:000b3b5a  cmp r0,r8
ram:000b3b5c  cmovle r0,r8,r11
ram:000b3b60  cmp r0,r10
ram:000b3b62  be 0x000b3b8c
ram:000b3b64  LAB_ram_000b3b64: st.w r0,0x0[r12]
ram:000b3b68  st.w r0,0x4[r12]
ram:000b3b6c  st.w r0,0x8[r12]
ram:000b3b70  st.w r0,0xc[r12]
ram:000b3b74  st.w r0,0x10[r12]
ram:000b3b78  st.w r0,0x14[r12]
ram:000b3b7c  st.w r0,0x18[r12]
ram:000b3b80  st.w r0,0x1c[r12]
ram:000b3b84  addi 0x20,r12,r12
ram:000b3b88  add -0x1,r10
ram:000b3b8a  bne 0x000b3b64
ram:000b3b8c  LAB_ram_000b3b8c: andi 0x7,r11,r10
ram:000b3b90  be 0x000b3b9c
ram:000b3b92  LAB_ram_000b3b92: st.w r0,0x0[r12]
ram:000b3b96  add 0x4,r12
ram:000b3b98  add -0x1,r10
ram:000b3b9a  bne 0x000b3b92
ram:000b3b9c  LAB_ram_000b3b9c: ld.w 0x0[r12],r11
ram:000b3ba0  ld.w 0xc[sp],r10
ram:000b3ba4  addi 0x1c,r9,r9
ram:000b3ba8  and r10,r11
ram:000b3baa  st.w r11,0x0[r12]
ram:000b3bae  add -0x1,r7
ram:000b3bb0  bne 0x000b3adc
ram:000b3bb2  LAB_ram_000b3bb2: andi 0x1,r29,r7
ram:000b3bb6  bne 0x000b3bbc
ram:000b3bb8  jr 0x000b418e
ram:000b3bbc  LAB_ram_000b3bbc: ld.w 0x0[r9],r17
ram:000b3bc0  ld.w 0x4[sp],r16
ram:000b3bc4  addi 0x4,r9,r12
ram:000b3bc8  and r16,r17
ram:000b3bca  st.w r17,0x0[r9]
ram:000b3bce  cmp r0,r8
ram:000b3bd0  cmovle r0,r8,r11
ram:000b3bd4  mov r11,r10
ram:000b3bd6  shr 0x3,r10
ram:000b3bd8  be 0x000b3c02
ram:000b3bda  LAB_ram_000b3bda: st.w r0,0x0[r12]
ram:000b3bde  st.w r0,0x4[r12]
ram:000b3be2  st.w r0,0x8[r12]
ram:000b3be6  st.w r0,0xc[r12]
ram:000b3bea  st.w r0,0x10[r12]
ram:000b3bee  st.w r0,0x14[r12]
ram:000b3bf2  st.w r0,0x18[r12]
ram:000b3bf6  st.w r0,0x1c[r12]
ram:000b3bfa  addi 0x20,r12,r12
ram:000b3bfe  add -0x1,r10
ram:000b3c00  bne 0x000b3bda
ram:000b3c02  LAB_ram_000b3c02: andi 0x7,r11,r10
ram:000b3c06  be 0x000b3c12
ram:000b3c08  LAB_ram_000b3c08: st.w r0,0x0[r12]
ram:000b3c0c  add 0x4,r12
ram:000b3c0e  add -0x1,r10
ram:000b3c10  bne 0x000b3c08
ram:000b3c12  LAB_ram_000b3c12: ld.w 0x0[r12],r14
ram:000b3c16  ld.w 0xc[sp],r13
ram:000b3c1a  addi 0x1c,r9,r9
ram:000b3c1e  and r13,r14
ram:000b3c20  st.w r14,0x0[r12]
ram:000b3c24  add -0x1,r7
ram:000b3c26  bne 0x000b3bbc
ram:000b3c28  jr 0x000b418e
ram:000b3c2c  LAB_ram_000b3c2c: ld.bu 0x0[r29],r11
ram:000b3c30  cmp r0,r11
ram:000b3c32  bne 0x000b3c38
ram:000b3c34  jr 0x000b3d66
ram:000b3c38  LAB_ram_000b3c38: mov r13,r7
ram:000b3c3a  mov r7,r16
ram:000b3c3c  shr 0x1,r16
ram:000b3c3e  be 0x000b3cfa
ram:000b3c40  LAB_ram_000b3c40: ld.w 0x4[sp],r17
ram:000b3c44  ld.w 0x0[r9],r10
ram:000b3c48  or r17,r10
ram:000b3c4a  st.w r10,0x0[r9]
ram:000b3c4e  addi 0x4,r9,r10
ram:000b3c52  cmp r0,r8
ram:000b3c54  cmovle r0,r8,r13
ram:000b3c58  mov r13,r17
ram:000b3c5a  shr 0x3,r17
ram:000b3c5c  mov r17,r11
ram:000b3c5e  be 0x000b3c8a
ram:000b3c60  mov -0x1,r12
ram:000b3c62  LAB_ram_000b3c62: st.w r12,0x0[r10]
ram:000b3c66  st.w r12,0x4[r10]
ram:000b3c6a  st.w r12,0x8[r10]
ram:000b3c6e  st.w r12,0xc[r10]
ram:000b3c72  st.w r12,0x10[r10]
ram:000b3c76  st.w r12,0x14[r10]
ram:000b3c7a  st.w r12,0x18[r10]
ram:000b3c7e  st.w r12,0x1c[r10]
ram:000b3c82  addi 0x20,r10,r10
ram:000b3c86  add -0x1,r11
ram:000b3c88  bne 0x000b3c62
ram:000b3c8a  LAB_ram_000b3c8a: andi 0x7,r13,r11
ram:000b3c8e  be 0x000b3c9c
ram:000b3c90  mov -0x1,r12
ram:000b3c92  LAB_ram_000b3c92: st.w r12,0x0[r10]
ram:000b3c96  add 0x4,r10
ram:000b3c98  add -0x1,r11
ram:000b3c9a  bne 0x000b3c92
ram:000b3c9c  LAB_ram_000b3c9c: ld.w 0x0[r9],r15
ram:000b3ca0  ld.w 0x4[sp],r14
ram:000b3ca4  addi 0x4,r9,r10
ram:000b3ca8  mov r17,r11
ram:000b3caa  or r14,r15
ram:000b3cac  st.w r15,0x0[r9]
ram:000b3cb0  cmp r0,r8
ram:000b3cb2  cmovle r0,r8,r13
ram:000b3cb6  cmp r0,r11
ram:000b3cb8  be 0x000b3ce4
ram:000b3cba  mov -0x1,r12
ram:000b3cbc  LAB_ram_000b3cbc: st.w r12,0x0[r10]
ram:000b3cc0  st.w r12,0x4[r10]
ram:000b3cc4  st.w r12,0x8[r10]
ram:000b3cc8  st.w r12,0xc[r10]
ram:000b3ccc  st.w r12,0x10[r10]
ram:000b3cd0  st.w r12,0x14[r10]
ram:000b3cd4  st.w r12,0x18[r10]
ram:000b3cd8  st.w r12,0x1c[r10]
ram:000b3cdc  addi 0x20,r10,r10
ram:000b3ce0  add -0x1,r11
ram:000b3ce2  bne 0x000b3cbc
ram:000b3ce4  LAB_ram_000b3ce4: andi 0x7,r13,r11
ram:000b3ce8  be 0x000b3cf6
ram:000b3cea  mov -0x1,r12
ram:000b3cec  LAB_ram_000b3cec: st.w r12,0x0[r10]
ram:000b3cf0  add 0x4,r10
ram:000b3cf2  add -0x1,r11
ram:000b3cf4  bne 0x000b3cec
ram:000b3cf6  LAB_ram_000b3cf6: add -0x1,r16
ram:000b3cf8  bne 0x000b3c40
ram:000b3cfa  LAB_ram_000b3cfa: andi 0x1,r7,r16
ram:000b3cfe  bne 0x000b3d04
ram:000b3d00  jr 0x000b418e
ram:000b3d04  LAB_ram_000b3d04: ld.w 0x0[r9],r12
ram:000b3d08  ld.w 0x4[sp],r11
ram:000b3d0c  addi 0x4,r9,r10
ram:000b3d10  or r11,r12
ram:000b3d12  st.w r12,0x0[r9]
ram:000b3d16  cmp r0,r8
ram:000b3d18  cmovle r0,r8,r13
ram:000b3d1c  mov r13,r11
ram:000b3d1e  shr 0x3,r11
ram:000b3d20  be 0x000b3d4c
ram:000b3d22  mov -0x1,r12
ram:000b3d24  LAB_ram_000b3d24: st.w r12,0x0[r10]
ram:000b3d28  st.w r12,0x4[r10]
ram:000b3d2c  st.w r12,0x8[r10]
ram:000b3d30  st.w r12,0xc[r10]
ram:000b3d34  st.w r12,0x10[r10]
ram:000b3d38  st.w r12,0x14[r10]
ram:000b3d3c  st.w r12,0x18[r10]
ram:000b3d40  st.w r12,0x1c[r10]
ram:000b3d44  addi 0x20,r10,r10
ram:000b3d48  add -0x1,r11
ram:000b3d4a  bne 0x000b3d24
ram:000b3d4c  LAB_ram_000b3d4c: andi 0x7,r13,r11
ram:000b3d50  be 0x000b3d5e
ram:000b3d52  mov -0x1,r12
ram:000b3d54  LAB_ram_000b3d54: st.w r12,0x0[r10]
ram:000b3d58  add 0x4,r10
ram:000b3d5a  add -0x1,r11
ram:000b3d5c  bne 0x000b3d54
ram:000b3d5e  LAB_ram_000b3d5e: add -0x1,r16
ram:000b3d60  bne 0x000b3d04
ram:000b3d62  jr 0x000b418e
ram:000b3d66  LAB_ram_000b3d66: ld.w 0x4[sp],r16
ram:000b3d6a  mov r13,r7
ram:000b3d6c  not r16,r17
ram:000b3d6e  st.w r17,0x4[sp]
ram:000b3d72  shr 0x1,r13
ram:000b3d74  be 0x000b3e28
ram:000b3d76  LAB_ram_000b3d76: ld.w 0x0[r9],r15
ram:000b3d7a  ld.w 0x4[sp],r14
ram:000b3d7e  addi 0x4,r9,r10
ram:000b3d82  and r14,r15
ram:000b3d84  st.w r15,0x0[r9]
ram:000b3d88  cmp r0,r8
ram:000b3d8a  cmovle r0,r8,r12
ram:000b3d8e  mov r12,r14
ram:000b3d90  shr 0x3,r14
ram:000b3d92  mov r14,r11
ram:000b3d94  be 0x000b3dbe
ram:000b3d96  LAB_ram_000b3d96: st.w r0,0x0[r10]
ram:000b3d9a  st.w r0,0x4[r10]
ram:000b3d9e  st.w r0,0x8[r10]
ram:000b3da2  st.w r0,0xc[r10]
ram:000b3da6  st.w r0,0x10[r10]
ram:000b3daa  st.w r0,0x14[r10]
ram:000b3dae  st.w r0,0x18[r10]
ram:000b3db2  st.w r0,0x1c[r10]
ram:000b3db6  addi 0x20,r10,r10
ram:000b3dba  add -0x1,r11
ram:000b3dbc  bne 0x000b3d96
ram:000b3dbe  LAB_ram_000b3dbe: andi 0x7,r12,r11
ram:000b3dc2  be 0x000b3dce
ram:000b3dc4  LAB_ram_000b3dc4: st.w r0,0x0[r10]
ram:000b3dc8  add 0x4,r10
ram:000b3dca  add -0x1,r11
ram:000b3dcc  bne 0x000b3dc4
ram:000b3dce  LAB_ram_000b3dce: ld.w 0x0[r9],r12
ram:000b3dd2  ld.w 0x4[sp],r11
ram:000b3dd6  addi 0x4,r9,r10
ram:000b3dda  and r11,r12
ram:000b3ddc  st.w r12,0x0[r9]
ram:000b3de0  cmp r0,r8
ram:000b3de2  cmovle r0,r8,r12
ram:000b3de6  mov r14,r11
ram:000b3de8  cmp r0,r11
ram:000b3dea  be 0x000b3e14
ram:000b3dec  LAB_ram_000b3dec: st.w r0,0x0[r10]
ram:000b3df0  st.w r0,0x4[r10]
ram:000b3df4  st.w r0,0x8[r10]
ram:000b3df8  st.w r0,0xc[r10]
ram:000b3dfc  st.w r0,0x10[r10]
ram:000b3e00  st.w r0,0x14[r10]
ram:000b3e04  st.w r0,0x18[r10]
ram:000b3e08  st.w r0,0x1c[r10]
ram:000b3e0c  addi 0x20,r10,r10
ram:000b3e10  add -0x1,r11
ram:000b3e12  bne 0x000b3dec
ram:000b3e14  LAB_ram_000b3e14: andi 0x7,r12,r11
ram:000b3e18  be 0x000b3e24
ram:000b3e1a  LAB_ram_000b3e1a: st.w r0,0x0[r10]
ram:000b3e1e  add 0x4,r10
ram:000b3e20  add -0x1,r11
ram:000b3e22  bne 0x000b3e1a
ram:000b3e24  LAB_ram_000b3e24: add -0x1,r13
ram:000b3e26  bne 0x000b3d76
ram:000b3e28  LAB_ram_000b3e28: andi 0x1,r7,r13
ram:000b3e2c  bne 0x000b3e32
ram:000b3e2e  jr 0x000b418e
ram:000b3e32  LAB_ram_000b3e32: ld.w 0x0[r9],r17
ram:000b3e36  ld.w 0x4[sp],r16
ram:000b3e3a  addi 0x4,r9,r10
ram:000b3e3e  and r16,r17
ram:000b3e40  st.w r17,0x0[r9]
ram:000b3e44  cmp r0,r8
ram:000b3e46  cmovle r0,r8,r12
ram:000b3e4a  mov r12,r11
ram:000b3e4c  shr 0x3,r11
ram:000b3e4e  be 0x000b3e78
ram:000b3e50  LAB_ram_000b3e50: st.w r0,0x0[r10]
ram:000b3e54  st.w r0,0x4[r10]
ram:000b3e58  st.w r0,0x8[r10]
ram:000b3e5c  st.w r0,0xc[r10]
ram:000b3e60  st.w r0,0x10[r10]
ram:000b3e64  st.w r0,0x14[r10]
ram:000b3e68  st.w r0,0x18[r10]
ram:000b3e6c  st.w r0,0x1c[r10]
ram:000b3e70  addi 0x20,r10,r10
ram:000b3e74  add -0x1,r11
ram:000b3e76  bne 0x000b3e50
ram:000b3e78  LAB_ram_000b3e78: andi 0x7,r12,r11
ram:000b3e7c  be 0x000b3e88
ram:000b3e7e  LAB_ram_000b3e7e: st.w r0,0x0[r10]
ram:000b3e82  add 0x4,r10
ram:000b3e84  add -0x1,r11
ram:000b3e86  bne 0x000b3e7e
ram:000b3e88  LAB_ram_000b3e88: add -0x1,r13
ram:000b3e8a  bne 0x000b3e32
ram:000b3e8c  jr 0x000b418e
ram:000b3e90  LAB_ram_000b3e90: cmp r0,r17
ram:000b3e92  bne 0x000b3e98
ram:000b3e94  jr 0x000b4130
ram:000b3e98  LAB_ram_000b3e98: movea 0x20,r0,r14
ram:000b3e9c  sub r17,r14
ram:000b3e9e  mov -0x1,r12
ram:000b3ea0  shl r14,r12
ram:000b3ea4  st.w r12,0x8[sp]
ram:000b3ea8  ld.bu 0xb[sp],r17
ram:000b3eac  mov r7,r10
ram:000b3eae  ld.bu 0xa[sp],r16
ram:000b3eb2  ld.bu 0x9[sp],r15
ram:000b3eb6  st.b r17,0xc[sp]
ram:000b3eba  ld.bu 0x0[r29],r13
ram:000b3ebe  st.b r16,0xd[sp]
ram:000b3ec2  st.b r15,0xe[sp]
ram:000b3ec6  st.b r12,0xf[sp]
ram:000b3eca  cmp r0,r13
ram:000b3ecc  bne 0x000b3ed2
ram:000b3ece  jr 0x000b4004
ram:000b3ed2  LAB_ram_000b3ed2: mov r7,r15
ram:000b3ed4  shr 0x1,r15
ram:000b3ed6  be 0x000b3f96
ram:000b3ed8  LAB_ram_000b3ed8: mov r9,r12
ram:000b3eda  cmp r0,r8
ram:000b3edc  cmovle r0,r8,r13
ram:000b3ee0  mov r13,r14
ram:000b3ee2  shr 0x3,r14
ram:000b3ee4  mov r14,r10
ram:000b3ee6  be 0x000b3f12
ram:000b3ee8  mov -0x1,r11
ram:000b3eea  LAB_ram_000b3eea: st.w r11,0x0[r12]
ram:000b3eee  st.w r11,0x4[r12]
ram:000b3ef2  st.w r11,0x8[r12]
ram:000b3ef6  st.w r11,0xc[r12]
ram:000b3efa  st.w r11,0x10[r12]
ram:000b3efe  st.w r11,0x14[r12]
ram:000b3f02  st.w r11,0x18[r12]
ram:000b3f06  st.w r11,0x1c[r12]
ram:000b3f0a  addi 0x20,r12,r12
ram:000b3f0e  add -0x1,r10
ram:000b3f10  bne 0x000b3eea
ram:000b3f12  LAB_ram_000b3f12: andi 0x7,r13,r10
ram:000b3f16  be 0x000b3f24
ram:000b3f18  mov -0x1,r11
ram:000b3f1a  LAB_ram_000b3f1a: st.w r11,0x0[r12]
ram:000b3f1e  add 0x4,r12
ram:000b3f20  add -0x1,r10
ram:000b3f22  bne 0x000b3f1a
ram:000b3f24  LAB_ram_000b3f24: ld.w 0x0[r12],r17
ram:000b3f28  ld.w 0xc[sp],r16
ram:000b3f2c  addi 0x1c,r9,r9
ram:000b3f30  mov r14,r10
ram:000b3f32  or r16,r17
ram:000b3f34  st.w r17,0x0[r12]
ram:000b3f38  mov r9,r12
ram:000b3f3a  cmp r0,r8
ram:000b3f3c  cmovle r0,r8,r13
ram:000b3f40  cmp r0,r10
ram:000b3f42  be 0x000b3f6e
ram:000b3f44  mov -0x1,r11
ram:000b3f46  LAB_ram_000b3f46: st.w r11,0x0[r12]
ram:000b3f4a  st.w r11,0x4[r12]
ram:000b3f4e  st.w r11,0x8[r12]
ram:000b3f52  st.w r11,0xc[r12]
ram:000b3f56  st.w r11,0x10[r12]
ram:000b3f5a  st.w r11,0x14[r12]
ram:000b3f5e  st.w r11,0x18[r12]
ram:000b3f62  st.w r11,0x1c[r12]
ram:000b3f66  addi 0x20,r12,r12
ram:000b3f6a  add -0x1,r10
ram:000b3f6c  bne 0x000b3f46
ram:000b3f6e  LAB_ram_000b3f6e: andi 0x7,r13,r10
ram:000b3f72  be 0x000b3f80
ram:000b3f74  mov -0x1,r11
ram:000b3f76  LAB_ram_000b3f76: st.w r11,0x0[r12]
ram:000b3f7a  add 0x4,r12
ram:000b3f7c  add -0x1,r10
ram:000b3f7e  bne 0x000b3f76
ram:000b3f80  LAB_ram_000b3f80: ld.w 0x0[r12],r14
ram:000b3f84  ld.w 0xc[sp],r13
ram:000b3f88  addi 0x1c,r9,r9
ram:000b3f8c  or r13,r14
ram:000b3f8e  st.w r14,0x0[r12]
ram:000b3f92  add -0x1,r15
ram:000b3f94  bne 0x000b3ed8
ram:000b3f96  LAB_ram_000b3f96: andi 0x1,r7,r15
ram:000b3f9a  bne 0x000b3fa0
ram:000b3f9c  jr 0x000b418e
ram:000b3fa0  LAB_ram_000b3fa0: mov r9,r12
ram:000b3fa2  cmp r0,r8
ram:000b3fa4  cmovle r0,r8,r13
ram:000b3fa8  mov r13,r10
ram:000b3faa  shr 0x3,r10
ram:000b3fac  be 0x000b3fd8
ram:000b3fae  mov -0x1,r11
ram:000b3fb0  LAB_ram_000b3fb0: st.w r11,0x0[r12]
ram:000b3fb4  st.w r11,0x4[r12]
ram:000b3fb8  st.w r11,0x8[r12]
ram:000b3fbc  st.w r11,0xc[r12]
ram:000b3fc0  st.w r11,0x10[r12]
ram:000b3fc4  st.w r11,0x14[r12]
ram:000b3fc8  st.w r11,0x18[r12]
ram:000b3fcc  st.w r11,0x1c[r12]
ram:000b3fd0  addi 0x20,r12,r12
ram:000b3fd4  add -0x1,r10
ram:000b3fd6  bne 0x000b3fb0
ram:000b3fd8  LAB_ram_000b3fd8: andi 0x7,r13,r10
ram:000b3fdc  be 0x000b3fea
ram:000b3fde  mov -0x1,r11
ram:000b3fe0  LAB_ram_000b3fe0: st.w r11,0x0[r12]
ram:000b3fe4  add 0x4,r12
ram:000b3fe6  add -0x1,r10
ram:000b3fe8  bne 0x000b3fe0
ram:000b3fea  LAB_ram_000b3fea: ld.w 0x0[r12],r11
ram:000b3fee  ld.w 0xc[sp],r10
ram:000b3ff2  addi 0x1c,r9,r9
ram:000b3ff6  or r10,r11
ram:000b3ff8  st.w r11,0x0[r12]
ram:000b3ffc  add -0x1,r15
ram:000b3ffe  bne 0x000b3fa0
ram:000b4000  jr 0x000b418e
ram:000b4004  LAB_ram_000b4004: ld.w 0xc[sp],r16
ram:000b4008  mov r10,r14
ram:000b400a  mov r14,r7
ram:000b400c  not r16,r17
ram:000b400e  st.w r17,0xc[sp]
ram:000b4012  shr 0x1,r7
ram:000b4014  be 0x000b40cc
ram:000b4016  LAB_ram_000b4016: mov r9,r10
ram:000b4018  cmp r0,r8
ram:000b401a  cmovle r0,r8,r12
ram:000b401e  mov r12,r13
ram:000b4020  shr 0x3,r13
ram:000b4022  mov r13,r11
ram:000b4024  be 0x000b404e
ram:000b4026  LAB_ram_000b4026: st.w r0,0x0[r10]
ram:000b402a  st.w r0,0x4[r10]
ram:000b402e  st.w r0,0x8[r10]
ram:000b4032  st.w r0,0xc[r10]
ram:000b4036  st.w r0,0x10[r10]
ram:000b403a  st.w r0,0x14[r10]
ram:000b403e  st.w r0,0x18[r10]
ram:000b4042  st.w r0,0x1c[r10]
ram:000b4046  addi 0x20,r10,r10
ram:000b404a  add -0x1,r11
ram:000b404c  bne 0x000b4026
ram:000b404e  LAB_ram_000b404e: andi 0x7,r12,r11
ram:000b4052  be 0x000b405e
ram:000b4054  LAB_ram_000b4054: st.w r0,0x0[r10]
ram:000b4058  add 0x4,r10
ram:000b405a  add -0x1,r11
ram:000b405c  bne 0x000b4054
ram:000b405e  LAB_ram_000b405e: ld.w 0x0[r10],r12
ram:000b4062  ld.w 0xc[sp],r11
ram:000b4066  addi 0x1c,r9,r9
ram:000b406a  and r11,r12
ram:000b406c  st.w r12,0x0[r10]
ram:000b4070  mov r9,r10
ram:000b4072  cmp r0,r8
ram:000b4074  cmovle r0,r8,r12
ram:000b4078  mov r13,r11
ram:000b407a  cmp r0,r11
ram:000b407c  be 0x000b40a6
ram:000b407e  LAB_ram_000b407e: st.w r0,0x0[r10]
ram:000b4082  st.w r0,0x4[r10]
ram:000b4086  st.w r0,0x8[r10]
ram:000b408a  st.w r0,0xc[r10]
ram:000b408e  st.w r0,0x10[r10]
ram:000b4092  st.w r0,0x14[r10]
ram:000b4096  st.w r0,0x18[r10]
ram:000b409a  st.w r0,0x1c[r10]
ram:000b409e  addi 0x20,r10,r10
ram:000b40a2  add -0x1,r11
ram:000b40a4  bne 0x000b407e
ram:000b40a6  LAB_ram_000b40a6: andi 0x7,r12,r11
ram:000b40aa  be 0x000b40b6
ram:000b40ac  LAB_ram_000b40ac: st.w r0,0x0[r10]
ram:000b40b0  add 0x4,r10
ram:000b40b2  add -0x1,r11
ram:000b40b4  bne 0x000b40ac
ram:000b40b6  LAB_ram_000b40b6: ld.w 0x0[r10],r17
ram:000b40ba  ld.w 0xc[sp],r16
ram:000b40be  addi 0x1c,r9,r9
ram:000b40c2  and r16,r17
ram:000b40c4  st.w r17,0x0[r10]
ram:000b40c8  add -0x1,r7
ram:000b40ca  bne 0x000b4016
ram:000b40cc  LAB_ram_000b40cc: andi 0x1,r14,r7
ram:000b40d0  be 0x000b418e
ram:000b40d2  LAB_ram_000b40d2: mov r9,r10
ram:000b40d4  cmp r0,r8
ram:000b40d6  cmovle r0,r8,r12
ram:000b40da  mov r12,r11
ram:000b40dc  shr 0x3,r11
ram:000b40de  be 0x000b4108
ram:000b40e0  LAB_ram_000b40e0: st.w r0,0x0[r10]
ram:000b40e4  st.w r0,0x4[r10]
ram:000b40e8  st.w r0,0x8[r10]
ram:000b40ec  st.w r0,0xc[r10]
ram:000b40f0  st.w r0,0x10[r10]
ram:000b40f4  st.w r0,0x14[r10]
ram:000b40f8  st.w r0,0x18[r10]
ram:000b40fc  st.w r0,0x1c[r10]
ram:000b4100  addi 0x20,r10,r10
ram:000b4104  add -0x1,r11
ram:000b4106  bne 0x000b40e0
ram:000b4108  LAB_ram_000b4108: andi 0x7,r12,r11
ram:000b410c  be 0x000b4118
ram:000b410e  LAB_ram_000b410e: st.w r0,0x0[r10]
ram:000b4112  add 0x4,r10
ram:000b4114  add -0x1,r11
ram:000b4116  bne 0x000b410e
ram:000b4118  LAB_ram_000b4118: ld.w 0x0[r10],r14
ram:000b411c  ld.w 0xc[sp],r13
ram:000b4120  addi 0x1c,r9,r9
ram:000b4124  and r13,r14
ram:000b4126  st.w r14,0x0[r10]
ram:000b412a  add -0x1,r7
ram:000b412c  bne 0x000b40d2
ram:000b412e  br 0x000b418e
ram:000b4130  LAB_ram_000b4130: ld.bu 0x0[r29],r11
ram:000b4134  mov 0x0,r12
ram:000b4136  cmp r0,r11
ram:000b4138  be 0x000b418a
ram:000b413a  mov -0x1,r12
ram:000b413c  br 0x000b418a
ram:000b413e  LAB_ram_000b413e: mov r9,r10
ram:000b4140  cmp r0,r8
ram:000b4142  cmovle r0,r8,r13
ram:000b4146  mov r13,r11
ram:000b4148  shr 0x3,r11
ram:000b414a  be 0x000b4174
ram:000b414c  LAB_ram_000b414c: st.w r12,0x0[r10]
ram:000b4150  st.w r12,0x4[r10]
ram:000b4154  st.w r12,0x8[r10]
ram:000b4158  st.w r12,0xc[r10]
ram:000b415c  st.w r12,0x10[r10]
ram:000b4160  st.w r12,0x14[r10]
ram:000b4164  st.w r12,0x18[r10]
ram:000b4168  st.w r12,0x1c[r10]
ram:000b416c  addi 0x20,r10,r10
ram:000b4170  add -0x1,r11
ram:000b4172  bne 0x000b414c
ram:000b4174  LAB_ram_000b4174: andi 0x7,r13,r11
ram:000b4178  be 0x000b4184
ram:000b417a  LAB_ram_000b417a: st.w r12,0x0[r10]
ram:000b417e  add 0x4,r10
ram:000b4180  add -0x1,r11
ram:000b4182  bne 0x000b417a
ram:000b4184  LAB_ram_000b4184: addi 0x1c,r9,r9
ram:000b4188  add -0x1,r7
ram:000b418a  LAB_ram_000b418a: cmp r0,r7
ram:000b418c  bne 0x000b413e
ram:000b418e  LAB_ram_000b418e: ld.w 0x14[sp],r28
ram:000b4192  ld.w 0x10[sp],r29
ram:000b4196  addi 0x18,sp,sp
ram:000b419a  jmp [lp]
*/
