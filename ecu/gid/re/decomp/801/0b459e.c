// FUN_ram_000b459e @ ram:000b459e  (2750 bytes)

void FUN_ram_000b459e(int param_1,int param_2,int param_3,int param_4)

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
    if (DAT_ram_01045dcd == '\0') {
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
        if (DAT_ram_01045dcd != '\0') {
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
        if (DAT_ram_01045dcd == '\0') {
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
        if (DAT_ram_01045dcd == '\0') {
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
        if (DAT_ram_01045dcd == '\0') {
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
ram:000b459e  addi -0x18,sp,sp
ram:000b45a2  st.w r29,0x10[sp]
ram:000b45a6  mov 0x1045dcd,r29
ram:000b45ac  mov r6,r10
ram:000b45ae  sar 0x1f,r10
ram:000b45b0  andi 0x1f,r10,r13
ram:000b45b4  add r6,r13
ram:000b45b6  mov r7,r15
ram:000b45b8  mul 0x1c,r15,r0
ram:000b45bc  mov r10,r12
ram:000b45be  shr 0x1b,r12
ram:000b45c0  st.w r28,0x14[sp]
ram:000b45c4  mov r9,r28
ram:000b45c6  mov r6,r9
ram:000b45c8  add r12,r9
ram:000b45ca  movea -0x20,r0,r12
ram:000b45ce  and r12,r13
ram:000b45d0  mov 0x3ff8304,r14
ram:000b45d6  add r14,r15
ram:000b45d8  sar 0x5,r9
ram:000b45da  shl 0x2,r9
ram:000b45dc  add r15,r9
ram:000b45de  mov r6,r15
ram:000b45e0  sub r13,r15
ram:000b45e2  addi 0x1,r8,r17
ram:000b45e6  mov r17,r11
ram:000b45e8  sar 0x1f,r11
ram:000b45ea  andi 0x1f,r11,r16
ram:000b45ee  add r17,r16
ram:000b45f0  and r12,r16
ram:000b45f2  sub r16,r17
ram:000b45f4  sar 0x5,r8
ram:000b45f6  sar 0x5,r6
ram:000b45f8  sub r7,r28
ram:000b45fa  addi 0x1,r28,r7
ram:000b45fe  cmp r6,r8
ram:000b4600  be 0x000b4606
ram:000b4602  jr 0x000b4796
ram:000b4606  LAB_ram_000b4606: mov -0x1,r14
ram:000b4608  shr r15,r14
ram:000b460c  movea 0x20,r0,r11
ram:000b4610  sub r17,r11
ram:000b4612  mov -0x1,r17
ram:000b4614  shl r11,r17
ram:000b4618  and r17,r14
ram:000b461a  st.w r14,0xc[sp]
ram:000b461e  ld.bu 0xf[sp],r14
ram:000b4622  mov r7,r15
ram:000b4624  ld.bu 0xe[sp],r13
ram:000b4628  ld.bu 0xd[sp],r12
ram:000b462c  ld.bu 0xc[sp],r11
ram:000b4630  ld.bu 0x0[r29],r10
ram:000b4634  st.b r13,0x9[sp]
ram:000b4638  st.b r14,0x8[sp]
ram:000b463c  st.b r11,0xb[sp]
ram:000b4640  st.b r12,0xa[sp]
ram:000b4644  cmp r0,r10
ram:000b4646  be 0x000b46ea
ram:000b4648  mov r7,r8
ram:000b464a  shr 0x3,r8
ram:000b464c  be 0x000b46c6
ram:000b464e  LAB_ram_000b464e: ld.w 0x0[r9],r15
ram:000b4652  ld.w 0x8[sp],r14
ram:000b4656  ld.w 0x1c[r9],r13
ram:000b465a  or r14,r15
ram:000b465c  st.w r15,0x0[r9]
ram:000b4660  ld.w 0x8[sp],r12
ram:000b4664  ld.w 0x38[r9],r11
ram:000b4668  or r12,r13
ram:000b466a  st.w r13,0x1c[r9]
ram:000b466e  ld.w 0x8[sp],r10
ram:000b4672  ld.w 0x54[r9],r17
ram:000b4676  or r10,r11
ram:000b4678  st.w r11,0x38[r9]
ram:000b467c  ld.w 0x8[sp],r16
ram:000b4680  ld.w 0x70[r9],r15
ram:000b4684  or r16,r17
ram:000b4686  st.w r17,0x54[r9]
ram:000b468a  ld.w 0x8[sp],r14
ram:000b468e  ld.w 0x8c[r9],r13
ram:000b4692  or r14,r15
ram:000b4694  st.w r15,0x70[r9]
ram:000b4698  ld.w 0x8[sp],r12
ram:000b469c  ld.w 0xa8[r9],r11
ram:000b46a0  or r12,r13
ram:000b46a2  st.w r13,0x8c[r9]
ram:000b46a6  ld.w 0x8[sp],r10
ram:000b46aa  ld.w 0xc4[r9],r17
ram:000b46ae  or r10,r11
ram:000b46b0  st.w r11,0xa8[r9]
ram:000b46b4  ld.w 0x8[sp],r16
ram:000b46b8  or r16,r17
ram:000b46ba  st.w r17,0xc4[r9]
ram:000b46be  addi 0xe0,r9,r9
ram:000b46c2  add -0x1,r8
ram:000b46c4  bne 0x000b464e
ram:000b46c6  LAB_ram_000b46c6: andi 0x7,r7,r8
ram:000b46ca  bne 0x000b46d0
ram:000b46cc  jr 0x000b504e
ram:000b46d0  LAB_ram_000b46d0: ld.w 0x8[sp],r14
ram:000b46d4  ld.w 0x0[r9],r15
ram:000b46d8  or r14,r15
ram:000b46da  st.w r15,0x0[r9]
ram:000b46de  addi 0x1c,r9,r9
ram:000b46e2  add -0x1,r8
ram:000b46e4  bne 0x000b46d0
ram:000b46e6  jr 0x000b504e
ram:000b46ea  LAB_ram_000b46ea: ld.w 0x8[sp],r12
ram:000b46ee  mov r7,r8
ram:000b46f0  not r12,r13
ram:000b46f2  st.w r13,0x8[sp]
ram:000b46f6  shr 0x3,r8
ram:000b46f8  be 0x000b4772
ram:000b46fa  LAB_ram_000b46fa: ld.w 0x0[r9],r17
ram:000b46fe  ld.w 0x8[sp],r16
ram:000b4702  ld.w 0x1c[r9],r15
ram:000b4706  and r16,r17
ram:000b4708  st.w r17,0x0[r9]
ram:000b470c  ld.w 0x8[sp],r14
ram:000b4710  ld.w 0x38[r9],r13
ram:000b4714  and r14,r15
ram:000b4716  st.w r15,0x1c[r9]
ram:000b471a  ld.w 0x8[sp],r12
ram:000b471e  ld.w 0x54[r9],r11
ram:000b4722  and r12,r13
ram:000b4724  st.w r13,0x38[r9]
ram:000b4728  ld.w 0x8[sp],r10
ram:000b472c  ld.w 0x70[r9],r17
ram:000b4730  and r10,r11
ram:000b4732  st.w r11,0x54[r9]
ram:000b4736  ld.w 0x8[sp],r16
ram:000b473a  ld.w 0x8c[r9],r15
ram:000b473e  and r16,r17
ram:000b4740  st.w r17,0x70[r9]
ram:000b4744  ld.w 0x8[sp],r14
ram:000b4748  ld.w 0xa8[r9],r13
ram:000b474c  and r14,r15
ram:000b474e  st.w r15,0x8c[r9]
ram:000b4752  ld.w 0x8[sp],r12
ram:000b4756  ld.w 0xc4[r9],r11
ram:000b475a  and r12,r13
ram:000b475c  st.w r13,0xa8[r9]
ram:000b4760  ld.w 0x8[sp],r10
ram:000b4764  and r10,r11
ram:000b4766  st.w r11,0xc4[r9]
ram:000b476a  addi 0xe0,r9,r9
ram:000b476e  add -0x1,r8
ram:000b4770  bne 0x000b46fa
ram:000b4772  LAB_ram_000b4772: andi 0x7,r7,r8
ram:000b4776  bne 0x000b477c
ram:000b4778  jr 0x000b504e
ram:000b477c  LAB_ram_000b477c: ld.w 0x8[sp],r16
ram:000b4780  ld.w 0x0[r9],r17
ram:000b4784  and r16,r17
ram:000b4786  st.w r17,0x0[r9]
ram:000b478a  addi 0x1c,r9,r9
ram:000b478e  add -0x1,r8
ram:000b4790  bne 0x000b477c
ram:000b4792  jr 0x000b504e
ram:000b4796  LAB_ram_000b4796: sub r6,r8
ram:000b4798  cmp r0,r17
ram:000b479a  setfne r14
ram:000b479e  sub r14,r8
ram:000b47a0  cmp r0,r15
ram:000b47a2  setfne r12
ram:000b47a6  sub r12,r8
ram:000b47a8  add 0x1,r8
ram:000b47aa  cmp r0,r15
ram:000b47ac  bne 0x000b47b2
ram:000b47ae  jr 0x000b4d50
ram:000b47b2  LAB_ram_000b47b2: mov -0x1,r10
ram:000b47b4  shr r15,r10
ram:000b47b8  st.w r10,0x0[sp]
ram:000b47bc  ld.bu 0x3[sp],r16
ram:000b47c0  ld.bu 0x2[sp],r15
ram:000b47c4  ld.bu 0x1[sp],r14
ram:000b47c8  st.b r10,0x7[sp]
ram:000b47cc  st.b r16,0x4[sp]
ram:000b47d0  st.b r15,0x5[sp]
ram:000b47d4  st.b r14,0x6[sp]
ram:000b47d8  mov r7,r13
ram:000b47da  cmp r0,r17
ram:000b47dc  bne 0x000b47e2
ram:000b47de  jr 0x000b4aec
ram:000b47e2  LAB_ram_000b47e2: movea 0x20,r0,r12
ram:000b47e6  sub r17,r12
ram:000b47e8  mov -0x1,r10
ram:000b47ea  shl r12,r10
ram:000b47ee  st.w r10,0x8[sp]
ram:000b47f2  ld.bu 0xb[sp],r15
ram:000b47f6  ld.bu 0xa[sp],r14
ram:000b47fa  mov r13,r6
ram:000b47fc  ld.bu 0x9[sp],r13
ram:000b4800  st.b r15,0xc[sp]
ram:000b4804  ld.bu 0x0[r29],r11
ram:000b4808  st.b r10,0xf[sp]
ram:000b480c  st.b r13,0xe[sp]
ram:000b4810  st.b r14,0xd[sp]
ram:000b4814  cmp r0,r11
ram:000b4816  bne 0x000b481c
ram:000b4818  jr 0x000b4980
ram:000b481c  LAB_ram_000b481c: mov r6,r7
ram:000b481e  mov r7,r17
ram:000b4820  shr 0x1,r17
ram:000b4822  be 0x000b4902
ram:000b4824  LAB_ram_000b4824: ld.w 0x0[r9],r16
ram:000b4828  ld.w 0x4[sp],r15
ram:000b482c  addi 0x4,r9,r14
ram:000b4830  or r15,r16
ram:000b4832  st.w r16,0x0[r9]
ram:000b4836  cmp r0,r8
ram:000b4838  cmovle r0,r8,r12
ram:000b483c  mov r12,r15
ram:000b483e  shr 0x3,r15
ram:000b4840  mov r15,r10
ram:000b4842  be 0x000b486e
ram:000b4844  mov -0x1,r11
ram:000b4846  LAB_ram_000b4846: st.w r11,0x0[r14]
ram:000b484a  st.w r11,0x4[r14]
ram:000b484e  st.w r11,0x8[r14]
ram:000b4852  st.w r11,0xc[r14]
ram:000b4856  st.w r11,0x10[r14]
ram:000b485a  st.w r11,0x14[r14]
ram:000b485e  st.w r11,0x18[r14]
ram:000b4862  st.w r11,0x1c[r14]
ram:000b4866  addi 0x20,r14,r14
ram:000b486a  add -0x1,r10
ram:000b486c  bne 0x000b4846
ram:000b486e  LAB_ram_000b486e: andi 0x7,r12,r10
ram:000b4872  be 0x000b4880
ram:000b4874  mov -0x1,r11
ram:000b4876  LAB_ram_000b4876: st.w r11,0x0[r14]
ram:000b487a  add 0x4,r14
ram:000b487c  add -0x1,r10
ram:000b487e  bne 0x000b4876
ram:000b4880  LAB_ram_000b4880: ld.w 0xc[sp],r12
ram:000b4884  ld.w 0x0[r14],r13
ram:000b4888  or r12,r13
ram:000b488a  st.w r13,0x0[r14]
ram:000b488e  ld.w 0x4[sp],r10
ram:000b4892  ld.w 0x1c[r9],r11
ram:000b4896  or r10,r11
ram:000b4898  st.w r11,0x1c[r9]
ram:000b489c  addi 0x1c,r9,r9
ram:000b48a0  addi 0x4,r9,r14
ram:000b48a4  cmp r0,r8
ram:000b48a6  cmovle r0,r8,r12
ram:000b48aa  mov r15,r10
ram:000b48ac  cmp r0,r10
ram:000b48ae  be 0x000b48da
ram:000b48b0  mov -0x1,r11
ram:000b48b2  LAB_ram_000b48b2: st.w r11,0x0[r14]
ram:000b48b6  st.w r11,0x4[r14]
ram:000b48ba  st.w r11,0x8[r14]
ram:000b48be  st.w r11,0xc[r14]
ram:000b48c2  st.w r11,0x10[r14]
ram:000b48c6  st.w r11,0x14[r14]
ram:000b48ca  st.w r11,0x18[r14]
ram:000b48ce  st.w r11,0x1c[r14]
ram:000b48d2  addi 0x20,r14,r14
ram:000b48d6  add -0x1,r10
ram:000b48d8  bne 0x000b48b2
ram:000b48da  LAB_ram_000b48da: andi 0x7,r12,r10
ram:000b48de  be 0x000b48ec
ram:000b48e0  mov -0x1,r11
ram:000b48e2  LAB_ram_000b48e2: st.w r11,0x0[r14]
ram:000b48e6  add 0x4,r14
ram:000b48e8  add -0x1,r10
ram:000b48ea  bne 0x000b48e2
ram:000b48ec  LAB_ram_000b48ec: ld.w 0x0[r14],r16
ram:000b48f0  ld.w 0xc[sp],r15
ram:000b48f4  addi 0x1c,r9,r9
ram:000b48f8  or r15,r16
ram:000b48fa  st.w r16,0x0[r14]
ram:000b48fe  add -0x1,r17
ram:000b4900  bne 0x000b4824
ram:000b4902  LAB_ram_000b4902: andi 0x1,r7,r17
ram:000b4906  bne 0x000b490c
ram:000b4908  jr 0x000b504e
ram:000b490c  LAB_ram_000b490c: ld.w 0x4[sp],r13
ram:000b4910  ld.w 0x0[r9],r14
ram:000b4914  or r13,r14
ram:000b4916  st.w r14,0x0[r9]
ram:000b491a  addi 0x4,r9,r14
ram:000b491e  cmp r0,r8
ram:000b4920  cmovle r0,r8,r12
ram:000b4924  mov r12,r10
ram:000b4926  shr 0x3,r10
ram:000b4928  be 0x000b4954
ram:000b492a  mov -0x1,r11
ram:000b492c  LAB_ram_000b492c: st.w r11,0x0[r14]
ram:000b4930  st.w r11,0x4[r14]
ram:000b4934  st.w r11,0x8[r14]
ram:000b4938  st.w r11,0xc[r14]
ram:000b493c  st.w r11,0x10[r14]
ram:000b4940  st.w r11,0x14[r14]
ram:000b4944  st.w r11,0x18[r14]
ram:000b4948  st.w r11,0x1c[r14]
ram:000b494c  addi 0x20,r14,r14
ram:000b4950  add -0x1,r10
ram:000b4952  bne 0x000b492c
ram:000b4954  LAB_ram_000b4954: andi 0x7,r12,r10
ram:000b4958  be 0x000b4966
ram:000b495a  mov -0x1,r11
ram:000b495c  LAB_ram_000b495c: st.w r11,0x0[r14]
ram:000b4960  add 0x4,r14
ram:000b4962  add -0x1,r10
ram:000b4964  bne 0x000b495c
ram:000b4966  LAB_ram_000b4966: ld.w 0x0[r14],r11
ram:000b496a  ld.w 0xc[sp],r10
ram:000b496e  addi 0x1c,r9,r9
ram:000b4972  or r10,r11
ram:000b4974  st.w r11,0x0[r14]
ram:000b4978  add -0x1,r17
ram:000b497a  bne 0x000b490c
ram:000b497c  jr 0x000b504e
ram:000b4980  LAB_ram_000b4980: ld.w 0x4[sp],r16
ram:000b4984  ld.w 0xc[sp],r14
ram:000b4988  mov r6,r29
ram:000b498a  mov r29,r7
ram:000b498c  not r16,r17
ram:000b498e  st.w r17,0x4[sp]
ram:000b4992  not r14,r15
ram:000b4994  st.w r15,0xc[sp]
ram:000b4998  shr 0x1,r7
ram:000b499a  be 0x000b4a72
ram:000b499c  LAB_ram_000b499c: ld.w 0x0[r9],r11
ram:000b49a0  ld.w 0x4[sp],r10
ram:000b49a4  addi 0x4,r9,r12
ram:000b49a8  and r10,r11
ram:000b49aa  st.w r11,0x0[r9]
ram:000b49ae  cmp r0,r8
ram:000b49b0  cmovle r0,r8,r11
ram:000b49b4  mov r11,r17
ram:000b49b6  shr 0x3,r17
ram:000b49b8  mov r17,r10
ram:000b49ba  be 0x000b49e4
ram:000b49bc  LAB_ram_000b49bc: st.w r0,0x0[r12]
ram:000b49c0  st.w r0,0x4[r12]
ram:000b49c4  st.w r0,0x8[r12]
ram:000b49c8  st.w r0,0xc[r12]
ram:000b49cc  st.w r0,0x10[r12]
ram:000b49d0  st.w r0,0x14[r12]
ram:000b49d4  st.w r0,0x18[r12]
ram:000b49d8  st.w r0,0x1c[r12]
ram:000b49dc  addi 0x20,r12,r12
ram:000b49e0  add -0x1,r10
ram:000b49e2  bne 0x000b49bc
ram:000b49e4  LAB_ram_000b49e4: andi 0x7,r11,r10
ram:000b49e8  be 0x000b49f4
ram:000b49ea  LAB_ram_000b49ea: st.w r0,0x0[r12]
ram:000b49ee  add 0x4,r12
ram:000b49f0  add -0x1,r10
ram:000b49f2  bne 0x000b49ea
ram:000b49f4  LAB_ram_000b49f4: ld.w 0x0[r12],r16
ram:000b49f8  ld.w 0xc[sp],r15
ram:000b49fc  and r15,r16
ram:000b49fe  st.w r16,0x0[r12]
ram:000b4a02  ld.w 0x1c[r9],r14
ram:000b4a06  ld.w 0x4[sp],r13
ram:000b4a0a  mov r17,r10
ram:000b4a0c  and r13,r14
ram:000b4a0e  st.w r14,0x1c[r9]
ram:000b4a12  addi 0x1c,r9,r9
ram:000b4a16  addi 0x4,r9,r12
ram:000b4a1a  cmp r0,r8
ram:000b4a1c  cmovle r0,r8,r11
ram:000b4a20  cmp r0,r10
ram:000b4a22  be 0x000b4a4c
ram:000b4a24  LAB_ram_000b4a24: st.w r0,0x0[r12]
ram:000b4a28  st.w r0,0x4[r12]
ram:000b4a2c  st.w r0,0x8[r12]
ram:000b4a30  st.w r0,0xc[r12]
ram:000b4a34  st.w r0,0x10[r12]
ram:000b4a38  st.w r0,0x14[r12]
ram:000b4a3c  st.w r0,0x18[r12]
ram:000b4a40  st.w r0,0x1c[r12]
ram:000b4a44  addi 0x20,r12,r12
ram:000b4a48  add -0x1,r10
ram:000b4a4a  bne 0x000b4a24
ram:000b4a4c  LAB_ram_000b4a4c: andi 0x7,r11,r10
ram:000b4a50  be 0x000b4a5c
ram:000b4a52  LAB_ram_000b4a52: st.w r0,0x0[r12]
ram:000b4a56  add 0x4,r12
ram:000b4a58  add -0x1,r10
ram:000b4a5a  bne 0x000b4a52
ram:000b4a5c  LAB_ram_000b4a5c: ld.w 0x0[r12],r11
ram:000b4a60  ld.w 0xc[sp],r10
ram:000b4a64  addi 0x1c,r9,r9
ram:000b4a68  and r10,r11
ram:000b4a6a  st.w r11,0x0[r12]
ram:000b4a6e  add -0x1,r7
ram:000b4a70  bne 0x000b499c
ram:000b4a72  LAB_ram_000b4a72: andi 0x1,r29,r7
ram:000b4a76  bne 0x000b4a7c
ram:000b4a78  jr 0x000b504e
ram:000b4a7c  LAB_ram_000b4a7c: ld.w 0x0[r9],r17
ram:000b4a80  ld.w 0x4[sp],r16
ram:000b4a84  addi 0x4,r9,r12
ram:000b4a88  and r16,r17
ram:000b4a8a  st.w r17,0x0[r9]
ram:000b4a8e  cmp r0,r8
ram:000b4a90  cmovle r0,r8,r11
ram:000b4a94  mov r11,r10
ram:000b4a96  shr 0x3,r10
ram:000b4a98  be 0x000b4ac2
ram:000b4a9a  LAB_ram_000b4a9a: st.w r0,0x0[r12]
ram:000b4a9e  st.w r0,0x4[r12]
ram:000b4aa2  st.w r0,0x8[r12]
ram:000b4aa6  st.w r0,0xc[r12]
ram:000b4aaa  st.w r0,0x10[r12]
ram:000b4aae  st.w r0,0x14[r12]
ram:000b4ab2  st.w r0,0x18[r12]
ram:000b4ab6  st.w r0,0x1c[r12]
ram:000b4aba  addi 0x20,r12,r12
ram:000b4abe  add -0x1,r10
ram:000b4ac0  bne 0x000b4a9a
ram:000b4ac2  LAB_ram_000b4ac2: andi 0x7,r11,r10
ram:000b4ac6  be 0x000b4ad2
ram:000b4ac8  LAB_ram_000b4ac8: st.w r0,0x0[r12]
ram:000b4acc  add 0x4,r12
ram:000b4ace  add -0x1,r10
ram:000b4ad0  bne 0x000b4ac8
ram:000b4ad2  LAB_ram_000b4ad2: ld.w 0x0[r12],r14
ram:000b4ad6  ld.w 0xc[sp],r13
ram:000b4ada  addi 0x1c,r9,r9
ram:000b4ade  and r13,r14
ram:000b4ae0  st.w r14,0x0[r12]
ram:000b4ae4  add -0x1,r7
ram:000b4ae6  bne 0x000b4a7c
ram:000b4ae8  jr 0x000b504e
ram:000b4aec  LAB_ram_000b4aec: ld.bu 0x0[r29],r11
ram:000b4af0  cmp r0,r11
ram:000b4af2  bne 0x000b4af8
ram:000b4af4  jr 0x000b4c26
ram:000b4af8  LAB_ram_000b4af8: mov r13,r7
ram:000b4afa  mov r7,r16
ram:000b4afc  shr 0x1,r16
ram:000b4afe  be 0x000b4bba
ram:000b4b00  LAB_ram_000b4b00: ld.w 0x4[sp],r17
ram:000b4b04  ld.w 0x0[r9],r10
ram:000b4b08  or r17,r10
ram:000b4b0a  st.w r10,0x0[r9]
ram:000b4b0e  addi 0x4,r9,r10
ram:000b4b12  cmp r0,r8
ram:000b4b14  cmovle r0,r8,r13
ram:000b4b18  mov r13,r17
ram:000b4b1a  shr 0x3,r17
ram:000b4b1c  mov r17,r11
ram:000b4b1e  be 0x000b4b4a
ram:000b4b20  mov -0x1,r12
ram:000b4b22  LAB_ram_000b4b22: st.w r12,0x0[r10]
ram:000b4b26  st.w r12,0x4[r10]
ram:000b4b2a  st.w r12,0x8[r10]
ram:000b4b2e  st.w r12,0xc[r10]
ram:000b4b32  st.w r12,0x10[r10]
ram:000b4b36  st.w r12,0x14[r10]
ram:000b4b3a  st.w r12,0x18[r10]
ram:000b4b3e  st.w r12,0x1c[r10]
ram:000b4b42  addi 0x20,r10,r10
ram:000b4b46  add -0x1,r11
ram:000b4b48  bne 0x000b4b22
ram:000b4b4a  LAB_ram_000b4b4a: andi 0x7,r13,r11
ram:000b4b4e  be 0x000b4b5c
ram:000b4b50  mov -0x1,r12
ram:000b4b52  LAB_ram_000b4b52: st.w r12,0x0[r10]
ram:000b4b56  add 0x4,r10
ram:000b4b58  add -0x1,r11
ram:000b4b5a  bne 0x000b4b52
ram:000b4b5c  LAB_ram_000b4b5c: ld.w 0x0[r9],r15
ram:000b4b60  ld.w 0x4[sp],r14
ram:000b4b64  addi 0x4,r9,r10
ram:000b4b68  mov r17,r11
ram:000b4b6a  or r14,r15
ram:000b4b6c  st.w r15,0x0[r9]
ram:000b4b70  cmp r0,r8
ram:000b4b72  cmovle r0,r8,r13
ram:000b4b76  cmp r0,r11
ram:000b4b78  be 0x000b4ba4
ram:000b4b7a  mov -0x1,r12
ram:000b4b7c  LAB_ram_000b4b7c: st.w r12,0x0[r10]
ram:000b4b80  st.w r12,0x4[r10]
ram:000b4b84  st.w r12,0x8[r10]
ram:000b4b88  st.w r12,0xc[r10]
ram:000b4b8c  st.w r12,0x10[r10]
ram:000b4b90  st.w r12,0x14[r10]
ram:000b4b94  st.w r12,0x18[r10]
ram:000b4b98  st.w r12,0x1c[r10]
ram:000b4b9c  addi 0x20,r10,r10
ram:000b4ba0  add -0x1,r11
ram:000b4ba2  bne 0x000b4b7c
ram:000b4ba4  LAB_ram_000b4ba4: andi 0x7,r13,r11
ram:000b4ba8  be 0x000b4bb6
ram:000b4baa  mov -0x1,r12
ram:000b4bac  LAB_ram_000b4bac: st.w r12,0x0[r10]
ram:000b4bb0  add 0x4,r10
ram:000b4bb2  add -0x1,r11
ram:000b4bb4  bne 0x000b4bac
ram:000b4bb6  LAB_ram_000b4bb6: add -0x1,r16
ram:000b4bb8  bne 0x000b4b00
ram:000b4bba  LAB_ram_000b4bba: andi 0x1,r7,r16
ram:000b4bbe  bne 0x000b4bc4
ram:000b4bc0  jr 0x000b504e
ram:000b4bc4  LAB_ram_000b4bc4: ld.w 0x0[r9],r12
ram:000b4bc8  ld.w 0x4[sp],r11
ram:000b4bcc  addi 0x4,r9,r10
ram:000b4bd0  or r11,r12
ram:000b4bd2  st.w r12,0x0[r9]
ram:000b4bd6  cmp r0,r8
ram:000b4bd8  cmovle r0,r8,r13
ram:000b4bdc  mov r13,r11
ram:000b4bde  shr 0x3,r11
ram:000b4be0  be 0x000b4c0c
ram:000b4be2  mov -0x1,r12
ram:000b4be4  LAB_ram_000b4be4: st.w r12,0x0[r10]
ram:000b4be8  st.w r12,0x4[r10]
ram:000b4bec  st.w r12,0x8[r10]
ram:000b4bf0  st.w r12,0xc[r10]
ram:000b4bf4  st.w r12,0x10[r10]
ram:000b4bf8  st.w r12,0x14[r10]
ram:000b4bfc  st.w r12,0x18[r10]
ram:000b4c00  st.w r12,0x1c[r10]
ram:000b4c04  addi 0x20,r10,r10
ram:000b4c08  add -0x1,r11
ram:000b4c0a  bne 0x000b4be4
ram:000b4c0c  LAB_ram_000b4c0c: andi 0x7,r13,r11
ram:000b4c10  be 0x000b4c1e
ram:000b4c12  mov -0x1,r12
ram:000b4c14  LAB_ram_000b4c14: st.w r12,0x0[r10]
ram:000b4c18  add 0x4,r10
ram:000b4c1a  add -0x1,r11
ram:000b4c1c  bne 0x000b4c14
ram:000b4c1e  LAB_ram_000b4c1e: add -0x1,r16
ram:000b4c20  bne 0x000b4bc4
ram:000b4c22  jr 0x000b504e
ram:000b4c26  LAB_ram_000b4c26: ld.w 0x4[sp],r16
ram:000b4c2a  mov r13,r7
ram:000b4c2c  not r16,r17
ram:000b4c2e  st.w r17,0x4[sp]
ram:000b4c32  shr 0x1,r13
ram:000b4c34  be 0x000b4ce8
ram:000b4c36  LAB_ram_000b4c36: ld.w 0x0[r9],r15
ram:000b4c3a  ld.w 0x4[sp],r14
ram:000b4c3e  addi 0x4,r9,r10
ram:000b4c42  and r14,r15
ram:000b4c44  st.w r15,0x0[r9]
ram:000b4c48  cmp r0,r8
ram:000b4c4a  cmovle r0,r8,r12
ram:000b4c4e  mov r12,r14
ram:000b4c50  shr 0x3,r14
ram:000b4c52  mov r14,r11
ram:000b4c54  be 0x000b4c7e
ram:000b4c56  LAB_ram_000b4c56: st.w r0,0x0[r10]
ram:000b4c5a  st.w r0,0x4[r10]
ram:000b4c5e  st.w r0,0x8[r10]
ram:000b4c62  st.w r0,0xc[r10]
ram:000b4c66  st.w r0,0x10[r10]
ram:000b4c6a  st.w r0,0x14[r10]
ram:000b4c6e  st.w r0,0x18[r10]
ram:000b4c72  st.w r0,0x1c[r10]
ram:000b4c76  addi 0x20,r10,r10
ram:000b4c7a  add -0x1,r11
ram:000b4c7c  bne 0x000b4c56
ram:000b4c7e  LAB_ram_000b4c7e: andi 0x7,r12,r11
ram:000b4c82  be 0x000b4c8e
ram:000b4c84  LAB_ram_000b4c84: st.w r0,0x0[r10]
ram:000b4c88  add 0x4,r10
ram:000b4c8a  add -0x1,r11
ram:000b4c8c  bne 0x000b4c84
ram:000b4c8e  LAB_ram_000b4c8e: ld.w 0x0[r9],r12
ram:000b4c92  ld.w 0x4[sp],r11
ram:000b4c96  addi 0x4,r9,r10
ram:000b4c9a  and r11,r12
ram:000b4c9c  st.w r12,0x0[r9]
ram:000b4ca0  cmp r0,r8
ram:000b4ca2  cmovle r0,r8,r12
ram:000b4ca6  mov r14,r11
ram:000b4ca8  cmp r0,r11
ram:000b4caa  be 0x000b4cd4
ram:000b4cac  LAB_ram_000b4cac: st.w r0,0x0[r10]
ram:000b4cb0  st.w r0,0x4[r10]
ram:000b4cb4  st.w r0,0x8[r10]
ram:000b4cb8  st.w r0,0xc[r10]
ram:000b4cbc  st.w r0,0x10[r10]
ram:000b4cc0  st.w r0,0x14[r10]
ram:000b4cc4  st.w r0,0x18[r10]
ram:000b4cc8  st.w r0,0x1c[r10]
ram:000b4ccc  addi 0x20,r10,r10
ram:000b4cd0  add -0x1,r11
ram:000b4cd2  bne 0x000b4cac
ram:000b4cd4  LAB_ram_000b4cd4: andi 0x7,r12,r11
ram:000b4cd8  be 0x000b4ce4
ram:000b4cda  LAB_ram_000b4cda: st.w r0,0x0[r10]
ram:000b4cde  add 0x4,r10
ram:000b4ce0  add -0x1,r11
ram:000b4ce2  bne 0x000b4cda
ram:000b4ce4  LAB_ram_000b4ce4: add -0x1,r13
ram:000b4ce6  bne 0x000b4c36
ram:000b4ce8  LAB_ram_000b4ce8: andi 0x1,r7,r13
ram:000b4cec  bne 0x000b4cf2
ram:000b4cee  jr 0x000b504e
ram:000b4cf2  LAB_ram_000b4cf2: ld.w 0x0[r9],r17
ram:000b4cf6  ld.w 0x4[sp],r16
ram:000b4cfa  addi 0x4,r9,r10
ram:000b4cfe  and r16,r17
ram:000b4d00  st.w r17,0x0[r9]
ram:000b4d04  cmp r0,r8
ram:000b4d06  cmovle r0,r8,r12
ram:000b4d0a  mov r12,r11
ram:000b4d0c  shr 0x3,r11
ram:000b4d0e  be 0x000b4d38
ram:000b4d10  LAB_ram_000b4d10: st.w r0,0x0[r10]
ram:000b4d14  st.w r0,0x4[r10]
ram:000b4d18  st.w r0,0x8[r10]
ram:000b4d1c  st.w r0,0xc[r10]
ram:000b4d20  st.w r0,0x10[r10]
ram:000b4d24  st.w r0,0x14[r10]
ram:000b4d28  st.w r0,0x18[r10]
ram:000b4d2c  st.w r0,0x1c[r10]
ram:000b4d30  addi 0x20,r10,r10
ram:000b4d34  add -0x1,r11
ram:000b4d36  bne 0x000b4d10
ram:000b4d38  LAB_ram_000b4d38: andi 0x7,r12,r11
ram:000b4d3c  be 0x000b4d48
ram:000b4d3e  LAB_ram_000b4d3e: st.w r0,0x0[r10]
ram:000b4d42  add 0x4,r10
ram:000b4d44  add -0x1,r11
ram:000b4d46  bne 0x000b4d3e
ram:000b4d48  LAB_ram_000b4d48: add -0x1,r13
ram:000b4d4a  bne 0x000b4cf2
ram:000b4d4c  jr 0x000b504e
ram:000b4d50  LAB_ram_000b4d50: cmp r0,r17
ram:000b4d52  bne 0x000b4d58
ram:000b4d54  jr 0x000b4ff0
ram:000b4d58  LAB_ram_000b4d58: movea 0x20,r0,r14
ram:000b4d5c  sub r17,r14
ram:000b4d5e  mov -0x1,r12
ram:000b4d60  shl r14,r12
ram:000b4d64  st.w r12,0x8[sp]
ram:000b4d68  ld.bu 0xb[sp],r17
ram:000b4d6c  mov r7,r10
ram:000b4d6e  ld.bu 0xa[sp],r16
ram:000b4d72  ld.bu 0x9[sp],r15
ram:000b4d76  st.b r17,0xc[sp]
ram:000b4d7a  ld.bu 0x0[r29],r13
ram:000b4d7e  st.b r16,0xd[sp]
ram:000b4d82  st.b r15,0xe[sp]
ram:000b4d86  st.b r12,0xf[sp]
ram:000b4d8a  cmp r0,r13
ram:000b4d8c  bne 0x000b4d92
ram:000b4d8e  jr 0x000b4ec4
ram:000b4d92  LAB_ram_000b4d92: mov r7,r15
ram:000b4d94  shr 0x1,r15
ram:000b4d96  be 0x000b4e56
ram:000b4d98  LAB_ram_000b4d98: mov r9,r12
ram:000b4d9a  cmp r0,r8
ram:000b4d9c  cmovle r0,r8,r13
ram:000b4da0  mov r13,r14
ram:000b4da2  shr 0x3,r14
ram:000b4da4  mov r14,r10
ram:000b4da6  be 0x000b4dd2
ram:000b4da8  mov -0x1,r11
ram:000b4daa  LAB_ram_000b4daa: st.w r11,0x0[r12]
ram:000b4dae  st.w r11,0x4[r12]
ram:000b4db2  st.w r11,0x8[r12]
ram:000b4db6  st.w r11,0xc[r12]
ram:000b4dba  st.w r11,0x10[r12]
ram:000b4dbe  st.w r11,0x14[r12]
ram:000b4dc2  st.w r11,0x18[r12]
ram:000b4dc6  st.w r11,0x1c[r12]
ram:000b4dca  addi 0x20,r12,r12
ram:000b4dce  add -0x1,r10
ram:000b4dd0  bne 0x000b4daa
ram:000b4dd2  LAB_ram_000b4dd2: andi 0x7,r13,r10
ram:000b4dd6  be 0x000b4de4
ram:000b4dd8  mov -0x1,r11
ram:000b4dda  LAB_ram_000b4dda: st.w r11,0x0[r12]
ram:000b4dde  add 0x4,r12
ram:000b4de0  add -0x1,r10
ram:000b4de2  bne 0x000b4dda
ram:000b4de4  LAB_ram_000b4de4: ld.w 0x0[r12],r17
ram:000b4de8  ld.w 0xc[sp],r16
ram:000b4dec  addi 0x1c,r9,r9
ram:000b4df0  mov r14,r10
ram:000b4df2  or r16,r17
ram:000b4df4  st.w r17,0x0[r12]
ram:000b4df8  mov r9,r12
ram:000b4dfa  cmp r0,r8
ram:000b4dfc  cmovle r0,r8,r13
ram:000b4e00  cmp r0,r10
ram:000b4e02  be 0x000b4e2e
ram:000b4e04  mov -0x1,r11
ram:000b4e06  LAB_ram_000b4e06: st.w r11,0x0[r12]
ram:000b4e0a  st.w r11,0x4[r12]
ram:000b4e0e  st.w r11,0x8[r12]
ram:000b4e12  st.w r11,0xc[r12]
ram:000b4e16  st.w r11,0x10[r12]
ram:000b4e1a  st.w r11,0x14[r12]
ram:000b4e1e  st.w r11,0x18[r12]
ram:000b4e22  st.w r11,0x1c[r12]
ram:000b4e26  addi 0x20,r12,r12
ram:000b4e2a  add -0x1,r10
ram:000b4e2c  bne 0x000b4e06
ram:000b4e2e  LAB_ram_000b4e2e: andi 0x7,r13,r10
ram:000b4e32  be 0x000b4e40
ram:000b4e34  mov -0x1,r11
ram:000b4e36  LAB_ram_000b4e36: st.w r11,0x0[r12]
ram:000b4e3a  add 0x4,r12
ram:000b4e3c  add -0x1,r10
ram:000b4e3e  bne 0x000b4e36
ram:000b4e40  LAB_ram_000b4e40: ld.w 0x0[r12],r14
ram:000b4e44  ld.w 0xc[sp],r13
ram:000b4e48  addi 0x1c,r9,r9
ram:000b4e4c  or r13,r14
ram:000b4e4e  st.w r14,0x0[r12]
ram:000b4e52  add -0x1,r15
ram:000b4e54  bne 0x000b4d98
ram:000b4e56  LAB_ram_000b4e56: andi 0x1,r7,r15
ram:000b4e5a  bne 0x000b4e60
ram:000b4e5c  jr 0x000b504e
ram:000b4e60  LAB_ram_000b4e60: mov r9,r12
ram:000b4e62  cmp r0,r8
ram:000b4e64  cmovle r0,r8,r13
ram:000b4e68  mov r13,r10
ram:000b4e6a  shr 0x3,r10
ram:000b4e6c  be 0x000b4e98
ram:000b4e6e  mov -0x1,r11
ram:000b4e70  LAB_ram_000b4e70: st.w r11,0x0[r12]
ram:000b4e74  st.w r11,0x4[r12]
ram:000b4e78  st.w r11,0x8[r12]
ram:000b4e7c  st.w r11,0xc[r12]
ram:000b4e80  st.w r11,0x10[r12]
ram:000b4e84  st.w r11,0x14[r12]
ram:000b4e88  st.w r11,0x18[r12]
ram:000b4e8c  st.w r11,0x1c[r12]
ram:000b4e90  addi 0x20,r12,r12
ram:000b4e94  add -0x1,r10
ram:000b4e96  bne 0x000b4e70
ram:000b4e98  LAB_ram_000b4e98: andi 0x7,r13,r10
ram:000b4e9c  be 0x000b4eaa
ram:000b4e9e  mov -0x1,r11
ram:000b4ea0  LAB_ram_000b4ea0: st.w r11,0x0[r12]
ram:000b4ea4  add 0x4,r12
ram:000b4ea6  add -0x1,r10
ram:000b4ea8  bne 0x000b4ea0
ram:000b4eaa  LAB_ram_000b4eaa: ld.w 0x0[r12],r11
ram:000b4eae  ld.w 0xc[sp],r10
ram:000b4eb2  addi 0x1c,r9,r9
ram:000b4eb6  or r10,r11
ram:000b4eb8  st.w r11,0x0[r12]
ram:000b4ebc  add -0x1,r15
ram:000b4ebe  bne 0x000b4e60
ram:000b4ec0  jr 0x000b504e
ram:000b4ec4  LAB_ram_000b4ec4: ld.w 0xc[sp],r16
ram:000b4ec8  mov r10,r14
ram:000b4eca  mov r14,r7
ram:000b4ecc  not r16,r17
ram:000b4ece  st.w r17,0xc[sp]
ram:000b4ed2  shr 0x1,r7
ram:000b4ed4  be 0x000b4f8c
ram:000b4ed6  LAB_ram_000b4ed6: mov r9,r10
ram:000b4ed8  cmp r0,r8
ram:000b4eda  cmovle r0,r8,r12
ram:000b4ede  mov r12,r13
ram:000b4ee0  shr 0x3,r13
ram:000b4ee2  mov r13,r11
ram:000b4ee4  be 0x000b4f0e
ram:000b4ee6  LAB_ram_000b4ee6: st.w r0,0x0[r10]
ram:000b4eea  st.w r0,0x4[r10]
ram:000b4eee  st.w r0,0x8[r10]
ram:000b4ef2  st.w r0,0xc[r10]
ram:000b4ef6  st.w r0,0x10[r10]
ram:000b4efa  st.w r0,0x14[r10]
ram:000b4efe  st.w r0,0x18[r10]
ram:000b4f02  st.w r0,0x1c[r10]
ram:000b4f06  addi 0x20,r10,r10
ram:000b4f0a  add -0x1,r11
ram:000b4f0c  bne 0x000b4ee6
ram:000b4f0e  LAB_ram_000b4f0e: andi 0x7,r12,r11
ram:000b4f12  be 0x000b4f1e
ram:000b4f14  LAB_ram_000b4f14: st.w r0,0x0[r10]
ram:000b4f18  add 0x4,r10
ram:000b4f1a  add -0x1,r11
ram:000b4f1c  bne 0x000b4f14
ram:000b4f1e  LAB_ram_000b4f1e: ld.w 0x0[r10],r12
ram:000b4f22  ld.w 0xc[sp],r11
ram:000b4f26  addi 0x1c,r9,r9
ram:000b4f2a  and r11,r12
ram:000b4f2c  st.w r12,0x0[r10]
ram:000b4f30  mov r9,r10
ram:000b4f32  cmp r0,r8
ram:000b4f34  cmovle r0,r8,r12
ram:000b4f38  mov r13,r11
ram:000b4f3a  cmp r0,r11
ram:000b4f3c  be 0x000b4f66
ram:000b4f3e  LAB_ram_000b4f3e: st.w r0,0x0[r10]
ram:000b4f42  st.w r0,0x4[r10]
ram:000b4f46  st.w r0,0x8[r10]
ram:000b4f4a  st.w r0,0xc[r10]
ram:000b4f4e  st.w r0,0x10[r10]
ram:000b4f52  st.w r0,0x14[r10]
ram:000b4f56  st.w r0,0x18[r10]
ram:000b4f5a  st.w r0,0x1c[r10]
ram:000b4f5e  addi 0x20,r10,r10
ram:000b4f62  add -0x1,r11
ram:000b4f64  bne 0x000b4f3e
ram:000b4f66  LAB_ram_000b4f66: andi 0x7,r12,r11
ram:000b4f6a  be 0x000b4f76
ram:000b4f6c  LAB_ram_000b4f6c: st.w r0,0x0[r10]
ram:000b4f70  add 0x4,r10
ram:000b4f72  add -0x1,r11
ram:000b4f74  bne 0x000b4f6c
ram:000b4f76  LAB_ram_000b4f76: ld.w 0x0[r10],r17
ram:000b4f7a  ld.w 0xc[sp],r16
ram:000b4f7e  addi 0x1c,r9,r9
ram:000b4f82  and r16,r17
ram:000b4f84  st.w r17,0x0[r10]
ram:000b4f88  add -0x1,r7
ram:000b4f8a  bne 0x000b4ed6
ram:000b4f8c  LAB_ram_000b4f8c: andi 0x1,r14,r7
ram:000b4f90  be 0x000b504e
ram:000b4f92  LAB_ram_000b4f92: mov r9,r10
ram:000b4f94  cmp r0,r8
ram:000b4f96  cmovle r0,r8,r12
ram:000b4f9a  mov r12,r11
ram:000b4f9c  shr 0x3,r11
ram:000b4f9e  be 0x000b4fc8
ram:000b4fa0  LAB_ram_000b4fa0: st.w r0,0x0[r10]
ram:000b4fa4  st.w r0,0x4[r10]
ram:000b4fa8  st.w r0,0x8[r10]
ram:000b4fac  st.w r0,0xc[r10]
ram:000b4fb0  st.w r0,0x10[r10]
ram:000b4fb4  st.w r0,0x14[r10]
ram:000b4fb8  st.w r0,0x18[r10]
ram:000b4fbc  st.w r0,0x1c[r10]
ram:000b4fc0  addi 0x20,r10,r10
ram:000b4fc4  add -0x1,r11
ram:000b4fc6  bne 0x000b4fa0
ram:000b4fc8  LAB_ram_000b4fc8: andi 0x7,r12,r11
ram:000b4fcc  be 0x000b4fd8
ram:000b4fce  LAB_ram_000b4fce: st.w r0,0x0[r10]
ram:000b4fd2  add 0x4,r10
ram:000b4fd4  add -0x1,r11
ram:000b4fd6  bne 0x000b4fce
ram:000b4fd8  LAB_ram_000b4fd8: ld.w 0x0[r10],r14
ram:000b4fdc  ld.w 0xc[sp],r13
ram:000b4fe0  addi 0x1c,r9,r9
ram:000b4fe4  and r13,r14
ram:000b4fe6  st.w r14,0x0[r10]
ram:000b4fea  add -0x1,r7
ram:000b4fec  bne 0x000b4f92
ram:000b4fee  br 0x000b504e
ram:000b4ff0  LAB_ram_000b4ff0: ld.bu 0x0[r29],r11
ram:000b4ff4  mov 0x0,r12
ram:000b4ff6  cmp r0,r11
ram:000b4ff8  be 0x000b504a
ram:000b4ffa  mov -0x1,r12
ram:000b4ffc  br 0x000b504a
ram:000b4ffe  LAB_ram_000b4ffe: mov r9,r10
ram:000b5000  cmp r0,r8
ram:000b5002  cmovle r0,r8,r13
ram:000b5006  mov r13,r11
ram:000b5008  shr 0x3,r11
ram:000b500a  be 0x000b5034
ram:000b500c  LAB_ram_000b500c: st.w r12,0x0[r10]
ram:000b5010  st.w r12,0x4[r10]
ram:000b5014  st.w r12,0x8[r10]
ram:000b5018  st.w r12,0xc[r10]
ram:000b501c  st.w r12,0x10[r10]
ram:000b5020  st.w r12,0x14[r10]
ram:000b5024  st.w r12,0x18[r10]
ram:000b5028  st.w r12,0x1c[r10]
ram:000b502c  addi 0x20,r10,r10
ram:000b5030  add -0x1,r11
ram:000b5032  bne 0x000b500c
ram:000b5034  LAB_ram_000b5034: andi 0x7,r13,r11
ram:000b5038  be 0x000b5044
ram:000b503a  LAB_ram_000b503a: st.w r12,0x0[r10]
ram:000b503e  add 0x4,r10
ram:000b5040  add -0x1,r11
ram:000b5042  bne 0x000b503a
ram:000b5044  LAB_ram_000b5044: addi 0x1c,r9,r9
ram:000b5048  add -0x1,r7
ram:000b504a  LAB_ram_000b504a: cmp r0,r7
ram:000b504c  bne 0x000b4ffe
ram:000b504e  LAB_ram_000b504e: ld.w 0x14[sp],r28
ram:000b5052  ld.w 0x10[sp],r29
ram:000b5056  addi 0x18,sp,sp
ram:000b505a  jmp [lp]
*/
