// FUN_ram_000af8fc @ ram:000af8fc  (19616 bytes)

void FUN_ram_000af8fc(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                     int param_6,byte *param_7,uint param_8,int param_9)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  
  uVar20 = param_1 - ((param_1 >> 0x1f & 7U) + param_1 & 0xfffffff8);
  uVar21 = uVar20 & 0xff;
  bVar6 = (byte)(0xff >> (uVar20 & 0x1f));
  bVar17 = ~bVar6;
  iVar10 = param_3 + param_8;
  uVar19 = iVar10 >> 0x1f;
  uVar18 = iVar10 - ((uVar19 & 7) + iVar10 & 0xfffffff8) & 0xff;
  uVar22 = 0xff << (8 - uVar18 & 0x1f);
  uVar23 = uVar22 & 0xff;
  iVar7 = param_1 - param_8;
  uVar8 = iVar7 - ((iVar7 >> 0x1f & 7U) + iVar7 & 0xfffffff8);
  uVar9 = uVar8 & 0xff;
  uVar13 = 8 - uVar9 & 0xff;
  pbVar15 = &DAT_ram_03ff8304 +
            ((int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1d)) >> 3) + param_2 * 0x1c;
  uVar8 = ~(0xff << (uVar8 & 0x1f)) & 0xff;
  if ((int)uVar21 < (int)param_8) {
    uVar13 = 0x100 - uVar9 & 0xff;
    uVar9 = (uVar13 - uVar21) + 8 & 0xff;
  }
  if (DAT_ram_010027f6 == '\0') {
    bVar5 = (byte)uVar22;
    if ((DAT_ram_01045dd8 & 2) == 0) {
      if (*(char *)(param_9 + 1) == '\0') {
        if (uVar9 == 0) {
          if (uVar23 == 0) {
            if (param_8 == 0) {
              for (; param_4 != 0; param_4 = param_4 - 1) {
                iVar7 = 0;
                uVar8 = param_6 * (uint)(0 < param_6);
                uVar9 = uVar8 >> 3;
                if (uVar9 != 0) {
                  iVar7 = uVar9 << 3;
                  pbVar12 = pbVar15;
                  pbVar14 = param_7;
                  do {
                    *pbVar12 = ~*pbVar14;
                    pbVar12[1] = ~pbVar14[1];
                    pbVar12[2] = ~pbVar14[2];
                    pbVar12[3] = ~pbVar14[3];
                    pbVar12[4] = ~pbVar14[4];
                    pbVar12[5] = ~pbVar14[5];
                    pbVar12[6] = ~pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = ~*pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                uVar8 = uVar8 & 7;
                if (uVar8 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7;
                  do {
                    bVar17 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = ~bVar17;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar8 != 1;
                    uVar8 = uVar8 - 1;
                  } while (bVar24);
                }
                pbVar15 = pbVar15 + 0x1c;
                param_7 = param_7 + param_6;
              }
            }
            else {
              bVar17 = (byte)(0xff >> (param_8 & 0x1f));
              uVar8 = param_4 >> 1;
              if (uVar8 != 0) {
                do {
                  bVar6 = *pbVar15;
                  *pbVar15 = bVar6 | bVar17;
                  iVar7 = 1;
                  *pbVar15 = ~(*param_7 & bVar17) & (bVar6 | bVar17);
                  uVar9 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                  uVar13 = uVar9 >> 3;
                  if (uVar13 != 0) {
                    pbVar14 = param_7 + 1;
                    pbVar12 = pbVar15 + 1;
                    iVar7 = uVar13 * 8 + 1;
                    do {
                      *pbVar12 = ~*pbVar14;
                      pbVar12[1] = ~pbVar14[1];
                      pbVar12[2] = ~pbVar14[2];
                      pbVar12[3] = ~pbVar14[3];
                      pbVar12[4] = ~pbVar14[4];
                      pbVar12[5] = ~pbVar14[5];
                      pbVar12[6] = ~pbVar14[6];
                      pbVar11 = pbVar14 + 7;
                      pbVar14 = pbVar14 + 8;
                      pbVar12[7] = ~*pbVar11;
                      pbVar12 = pbVar12 + 8;
                      bVar24 = uVar13 != 1;
                      uVar13 = uVar13 - 1;
                    } while (bVar24);
                  }
                  uVar9 = uVar9 & 7;
                  if (uVar9 != 0) {
                    pbVar12 = param_7 + iVar7;
                    pbVar14 = pbVar15 + iVar7;
                    do {
                      bVar6 = *pbVar12;
                      pbVar12 = pbVar12 + 1;
                      *pbVar14 = ~bVar6;
                      pbVar14 = pbVar14 + 1;
                      bVar24 = uVar9 != 1;
                      uVar9 = uVar9 - 1;
                    } while (bVar24);
                  }
                  bVar6 = pbVar15[0x1c];
                  param_7 = param_7 + param_6;
                  pbVar15[0x1c] = bVar6 | bVar17;
                  iVar7 = 1;
                  pbVar15[0x1c] = ~(*param_7 & bVar17) & (bVar6 | bVar17);
                  uVar9 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                  uVar13 = uVar9 >> 3;
                  if (uVar13 != 0) {
                    pbVar14 = param_7 + 1;
                    pbVar12 = pbVar15 + 0x1d;
                    iVar7 = uVar13 * 8 + 1;
                    do {
                      *pbVar12 = ~*pbVar14;
                      pbVar12[1] = ~pbVar14[1];
                      pbVar12[2] = ~pbVar14[2];
                      pbVar12[3] = ~pbVar14[3];
                      pbVar12[4] = ~pbVar14[4];
                      pbVar12[5] = ~pbVar14[5];
                      pbVar12[6] = ~pbVar14[6];
                      pbVar11 = pbVar14 + 7;
                      pbVar14 = pbVar14 + 8;
                      pbVar12[7] = ~*pbVar11;
                      pbVar12 = pbVar12 + 8;
                      bVar24 = uVar13 != 1;
                      uVar13 = uVar13 - 1;
                    } while (bVar24);
                  }
                  uVar9 = uVar9 & 7;
                  if (uVar9 != 0) {
                    pbVar12 = param_7 + iVar7;
                    pbVar14 = pbVar15 + iVar7 + 0x1c;
                    do {
                      bVar6 = *pbVar12;
                      pbVar12 = pbVar12 + 1;
                      *pbVar14 = ~bVar6;
                      pbVar14 = pbVar14 + 1;
                      bVar24 = uVar9 != 1;
                      uVar9 = uVar9 - 1;
                    } while (bVar24);
                  }
                  pbVar15 = pbVar15 + 0x38;
                  param_7 = param_7 + param_6;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              param_4 = param_4 & 1;
              if (param_4 != 0) {
                do {
                  bVar6 = *pbVar15;
                  *pbVar15 = bVar6 | bVar17;
                  iVar7 = 1;
                  *pbVar15 = ~(*param_7 & bVar17) & (bVar6 | bVar17);
                  uVar8 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                  uVar9 = uVar8 >> 3;
                  if (uVar9 != 0) {
                    pbVar14 = param_7 + 1;
                    pbVar12 = pbVar15 + 1;
                    iVar7 = uVar9 * 8 + 1;
                    do {
                      *pbVar12 = ~*pbVar14;
                      pbVar12[1] = ~pbVar14[1];
                      pbVar12[2] = ~pbVar14[2];
                      pbVar12[3] = ~pbVar14[3];
                      pbVar12[4] = ~pbVar14[4];
                      pbVar12[5] = ~pbVar14[5];
                      pbVar12[6] = ~pbVar14[6];
                      pbVar11 = pbVar14 + 7;
                      pbVar14 = pbVar14 + 8;
                      pbVar12[7] = ~*pbVar11;
                      pbVar12 = pbVar12 + 8;
                      bVar24 = uVar9 != 1;
                      uVar9 = uVar9 - 1;
                    } while (bVar24);
                  }
                  uVar8 = uVar8 & 7;
                  if (uVar8 != 0) {
                    pbVar12 = param_7 + iVar7;
                    pbVar14 = pbVar15 + iVar7;
                    do {
                      bVar6 = *pbVar12;
                      pbVar12 = pbVar12 + 1;
                      *pbVar14 = ~bVar6;
                      pbVar14 = pbVar14 + 1;
                      bVar24 = uVar8 != 1;
                      uVar8 = uVar8 - 1;
                    } while (bVar24);
                  }
                  pbVar15 = pbVar15 + 0x1c;
                  param_7 = param_7 + param_6;
                  bVar24 = param_4 != 1;
                  param_4 = param_4 - 1;
                } while (bVar24);
              }
            }
          }
          else if (param_8 == 0) {
            for (; param_4 != 0; param_4 = param_4 - 1) {
              iVar7 = 0;
              uVar8 = (param_6 + -1) * (uint)(0 < param_6 + -1);
              uVar9 = uVar8 >> 3;
              if (uVar9 != 0) {
                iVar7 = uVar9 << 3;
                pbVar12 = pbVar15;
                pbVar14 = param_7;
                do {
                  *pbVar12 = ~*pbVar14;
                  pbVar12[1] = ~pbVar14[1];
                  pbVar12[2] = ~pbVar14[2];
                  pbVar12[3] = ~pbVar14[3];
                  pbVar12[4] = ~pbVar14[4];
                  pbVar12[5] = ~pbVar14[5];
                  pbVar12[6] = ~pbVar14[6];
                  pbVar11 = pbVar14 + 7;
                  pbVar14 = pbVar14 + 8;
                  pbVar12[7] = ~*pbVar11;
                  pbVar12 = pbVar12 + 8;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              uVar8 = uVar8 & 7;
              if (uVar8 != 0) {
                pbVar12 = param_7 + iVar7;
                pbVar14 = pbVar15 + iVar7;
                iVar7 = iVar7 + uVar8;
                do {
                  bVar17 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  *pbVar14 = ~bVar17;
                  pbVar14 = pbVar14 + 1;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              pbVar12 = pbVar15 + iVar7;
              bVar17 = *pbVar12;
              pbVar14 = param_7 + iVar7;
              *pbVar12 = bVar17 | bVar5;
              pbVar15 = pbVar15 + 0x1c;
              param_7 = param_7 + param_6;
              *pbVar12 = ~(*pbVar14 & bVar5) & (bVar17 | bVar5);
            }
          }
          else if ((int)(param_3 + uVar21) < 8) {
            uVar8 = 0xff << (8U - param_3 & 0x1f) & 0xff;
            bVar17 = (byte)((int)uVar8 >> (uVar20 & 0x1f));
            uVar8 = (int)uVar8 >> (param_8 & 0x1f) & 0xff;
            uVar9 = param_4 >> 3;
            if (uVar9 != 0) {
              uVar13 = param_8 - uVar21;
              do {
                bVar5 = *pbVar15;
                bVar2 = pbVar15[0x1c];
                bVar3 = pbVar15[0x38];
                bVar4 = pbVar15[0x54];
                *pbVar15 = bVar5 | bVar17;
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x1c] = bVar2 | bVar17;
                *pbVar15 = ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar5 | bVar17)
                ;
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x38] = bVar3 | bVar17;
                pbVar15[0x1c] =
                     ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar2 | bVar17);
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x54] = bVar4 | bVar17;
                pbVar15[0x38] =
                     ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar3 | bVar17);
                pbVar12 = param_7 + param_6;
                bVar5 = pbVar15[0x70];
                bVar2 = pbVar15[0x8c];
                pbVar15[0x54] =
                     ~(byte)(((int)(char)*param_7 & uVar8) << (uVar13 & 0x1f)) & (bVar4 | bVar17);
                pbVar15[0x70] = bVar5 | bVar17;
                bVar6 = *pbVar12;
                pbVar12 = pbVar12 + param_6;
                pbVar15[0x8c] = bVar2 | bVar17;
                pbVar15[0x70] =
                     ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar5 | bVar17);
                pbVar14 = pbVar12 + param_6;
                bVar5 = pbVar15[0xa8];
                bVar3 = pbVar15[0xc4];
                pbVar15[0x8c] =
                     ~(byte)(((int)(char)*pbVar12 & uVar8) << (uVar13 & 0x1f)) & (bVar2 | bVar17);
                pbVar15[0xa8] = bVar5 | bVar17;
                bVar6 = *pbVar14;
                pbVar15[0xc4] = bVar3 | bVar17;
                pbVar15[0xa8] =
                     ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar5 | bVar17);
                param_7 = pbVar14 + param_6 + param_6;
                pbVar15[0xc4] =
                     ~(byte)(((int)(char)pbVar14[param_6] & uVar8) << (uVar13 & 0x1f)) &
                     (bVar3 | bVar17);
                pbVar15 = pbVar15 + 0xe0;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            param_4 = param_4 & 7;
            if (param_4 != 0) {
              do {
                bVar5 = *pbVar15;
                *pbVar15 = bVar5 | bVar17;
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                *pbVar15 = ~(byte)(((int)(char)bVar6 & uVar8) << (param_8 - uVar21 & 0x1f)) &
                           (bVar5 | bVar17);
                pbVar15 = pbVar15 + 0x1c;
                bVar24 = param_4 != 1;
                param_4 = param_4 - 1;
              } while (bVar24);
            }
          }
          else {
            bVar17 = (byte)(0xff >> (param_8 & 0x1f));
            uVar8 = param_4 >> 1;
            if (uVar8 != 0) {
              do {
                bVar6 = *pbVar15;
                *pbVar15 = bVar6 | bVar17;
                iVar7 = 1;
                *pbVar15 = ~(*param_7 & bVar17) & (bVar6 | bVar17);
                uVar9 = (param_6 + -2) * (uint)(0 < param_6 + -2);
                uVar13 = uVar9 >> 3;
                if (uVar13 != 0) {
                  pbVar14 = param_7 + 1;
                  pbVar12 = pbVar15 + 1;
                  iVar7 = uVar13 * 8 + 1;
                  do {
                    *pbVar12 = *pbVar14;
                    pbVar12[1] = pbVar14[1];
                    pbVar12[2] = pbVar14[2];
                    pbVar12[3] = pbVar14[3];
                    pbVar12[4] = pbVar14[4];
                    pbVar12[5] = pbVar14[5];
                    pbVar12[6] = pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = *pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar13 != 1;
                    uVar13 = uVar13 - 1;
                  } while (bVar24);
                }
                uVar9 = uVar9 & 7;
                if (uVar9 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7;
                  iVar7 = iVar7 + uVar9;
                  do {
                    bVar6 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = bVar6;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                pbVar12 = pbVar15 + iVar7;
                bVar6 = *pbVar12;
                *pbVar12 = bVar6 | bVar5;
                *pbVar12 = ~(param_7[iVar7] & bVar5) & (bVar6 | bVar5);
                bVar6 = pbVar15[0x1c];
                pbVar12 = param_7 + param_6;
                pbVar15[0x1c] = bVar6 | bVar17;
                iVar7 = 1;
                pbVar15[0x1c] = ~(*pbVar12 & bVar17) & (bVar6 | bVar17);
                uVar9 = (param_6 + -2) * (uint)(0 < param_6 + -2);
                uVar13 = uVar9 >> 3;
                if (uVar13 != 0) {
                  pbVar11 = pbVar12 + 1;
                  pbVar14 = pbVar15 + 0x1d;
                  iVar7 = uVar13 * 8 + 1;
                  do {
                    *pbVar14 = *pbVar11;
                    pbVar14[1] = pbVar11[1];
                    pbVar14[2] = pbVar11[2];
                    pbVar14[3] = pbVar11[3];
                    pbVar14[4] = pbVar11[4];
                    pbVar14[5] = pbVar11[5];
                    pbVar14[6] = pbVar11[6];
                    pbVar1 = pbVar11 + 7;
                    pbVar11 = pbVar11 + 8;
                    pbVar14[7] = *pbVar1;
                    pbVar14 = pbVar14 + 8;
                    bVar24 = uVar13 != 1;
                    uVar13 = uVar13 - 1;
                  } while (bVar24);
                }
                uVar9 = uVar9 & 7;
                if (uVar9 != 0) {
                  pbVar14 = pbVar12 + iVar7;
                  pbVar11 = pbVar15 + iVar7 + 0x1c;
                  iVar7 = iVar7 + uVar9;
                  do {
                    bVar6 = *pbVar14;
                    pbVar14 = pbVar14 + 1;
                    *pbVar11 = bVar6;
                    pbVar11 = pbVar11 + 1;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                pbVar14 = pbVar15 + iVar7 + 0x1c;
                bVar6 = *pbVar14;
                *pbVar14 = bVar6 | bVar5;
                pbVar15 = pbVar15 + 0x38;
                param_7 = pbVar12 + param_6;
                *pbVar14 = ~(pbVar12[iVar7] & bVar5) & (bVar6 | bVar5);
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            param_4 = param_4 & 1;
            if (param_4 != 0) {
              do {
                bVar6 = *pbVar15;
                *pbVar15 = bVar6 | bVar17;
                iVar7 = 1;
                *pbVar15 = ~(*param_7 & bVar17) & (bVar6 | bVar17);
                uVar8 = (param_6 + -2) * (uint)(0 < param_6 + -2);
                uVar9 = uVar8 >> 3;
                if (uVar9 != 0) {
                  pbVar14 = param_7 + 1;
                  pbVar12 = pbVar15 + 1;
                  iVar7 = uVar9 * 8 + 1;
                  do {
                    *pbVar12 = *pbVar14;
                    pbVar12[1] = pbVar14[1];
                    pbVar12[2] = pbVar14[2];
                    pbVar12[3] = pbVar14[3];
                    pbVar12[4] = pbVar14[4];
                    pbVar12[5] = pbVar14[5];
                    pbVar12[6] = pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = *pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                uVar8 = uVar8 & 7;
                if (uVar8 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7;
                  iVar7 = iVar7 + uVar8;
                  do {
                    bVar6 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = bVar6;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar8 != 1;
                    uVar8 = uVar8 - 1;
                  } while (bVar24);
                }
                pbVar12 = pbVar15 + iVar7;
                bVar6 = *pbVar12;
                pbVar14 = param_7 + iVar7;
                *pbVar12 = bVar6 | bVar5;
                pbVar15 = pbVar15 + 0x1c;
                param_7 = param_7 + param_6;
                *pbVar12 = ~(*pbVar14 & bVar5) & (bVar6 | bVar5);
                bVar24 = param_4 != 1;
                param_4 = param_4 - 1;
              } while (bVar24);
            }
          }
        }
        else if ((param_8 == 0) || ((int)param_8 <= (int)uVar21)) {
          if (uVar13 < uVar18) {
            iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
            for (; param_4 != 0; param_4 = param_4 - 1) {
              *pbVar15 = *pbVar15 | bVar6;
              iVar10 = 1;
              *pbVar15 = *pbVar15 & ~(bVar6 & (byte)((int)(uint)*param_7 >> (uVar9 & 0x1f)));
              uVar8 = iVar7 * (uint)(0 < iVar7);
              uVar19 = uVar8 >> 3;
              if (uVar19 != 0) {
                pbVar14 = pbVar15 + 1;
                iVar10 = uVar19 * 8 + 1;
                pbVar12 = param_7;
                do {
                  *pbVar14 = 0xff;
                  bVar5 = ~(byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                  *pbVar14 = bVar5;
                  bVar17 = *pbVar12;
                  pbVar14[1] = 0xff;
                  *pbVar14 = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  bVar5 = ~(byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f));
                  pbVar14[1] = bVar5;
                  bVar17 = pbVar12[1];
                  pbVar14[2] = 0xff;
                  pbVar14[1] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  bVar5 = ~(byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f));
                  pbVar14[2] = bVar5;
                  bVar17 = pbVar12[2];
                  pbVar14[3] = 0xff;
                  pbVar14[2] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  bVar5 = ~(byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f));
                  pbVar14[3] = bVar5;
                  bVar17 = pbVar12[3];
                  pbVar14[4] = 0xff;
                  pbVar14[3] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  bVar5 = ~(byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f));
                  pbVar14[4] = bVar5;
                  bVar17 = pbVar12[4];
                  pbVar14[5] = 0xff;
                  pbVar14[4] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  bVar5 = ~(byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f));
                  pbVar14[5] = bVar5;
                  bVar17 = pbVar12[5];
                  pbVar14[6] = 0xff;
                  pbVar14[5] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  bVar5 = ~(byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f));
                  pbVar14[6] = bVar5;
                  bVar17 = pbVar12[6];
                  pbVar14[7] = 0xff;
                  pbVar14[6] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  bVar17 = ~(byte)((int)(uint)pbVar12[8] >> (uVar9 & 0x1f));
                  pbVar14[7] = bVar17;
                  pbVar11 = pbVar12 + 7;
                  pbVar12 = pbVar12 + 8;
                  pbVar14[7] = ~(*pbVar11 << (uVar13 & 0x1f)) & bVar17;
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar19 != 1;
                  uVar19 = uVar19 - 1;
                } while (bVar24);
              }
              uVar8 = uVar8 & 7;
              if (uVar8 != 0) {
                pbVar14 = param_7 + iVar10 + -1;
                pbVar12 = pbVar15 + iVar10;
                iVar10 = iVar10 + uVar8;
                do {
                  *pbVar12 = 0xff;
                  bVar5 = ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                  *pbVar12 = bVar5;
                  bVar17 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar12 = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  pbVar12 = pbVar12 + 1;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              iVar16 = iVar10 + -1;
              pbVar15[iVar16] =
                   pbVar15[iVar16] & ~(byte)((int)(uint)param_7[iVar16] >> (uVar9 & 0x1f));
              pbVar14 = pbVar15 + iVar10;
              pbVar12 = param_7 + iVar16;
              pbVar15 = pbVar15 + 0x1c;
              *pbVar14 = *pbVar14 | ~(byte)(0xff >> (uVar18 - uVar13 & 0x1f));
              param_7 = param_7 + param_6;
              *pbVar14 = *pbVar14 & ~(byte)((uVar23 & (int)(char)*pbVar12) << (uVar13 & 0x1f));
            }
          }
          else {
            iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
            iVar10 = iVar7 + -1;
            if (iVar7 + -1 < 0) {
              uVar8 = 0xff << (8U - param_3 & 0x1f) & 0xff;
              bVar17 = (byte)((int)uVar8 >> (uVar20 & 0x1f));
              uVar8 = (int)uVar8 >> (param_8 & 0x1f) & 0xff;
              uVar9 = param_4 >> 3;
              if (uVar9 != 0) {
                uVar13 = uVar21 - param_8;
                do {
                  bVar5 = *pbVar15;
                  bVar2 = pbVar15[0x1c];
                  *pbVar15 = bVar5 | bVar17;
                  bVar6 = *param_7;
                  param_7 = param_7 + param_6;
                  pbVar15[0x1c] = bVar2 | bVar17;
                  *pbVar15 = (bVar5 | bVar17) &
                             ~(byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                  bVar5 = pbVar15[0x38];
                  pbVar15[0x1c] =
                       (bVar2 | bVar17) &
                       ~(byte)((int)((int)(char)*param_7 & uVar8) >> (uVar13 & 0x1f));
                  bVar2 = pbVar15[0x54];
                  param_7 = param_7 + param_6;
                  pbVar15[0x38] = bVar5 | bVar17;
                  bVar6 = *param_7;
                  param_7 = param_7 + param_6;
                  pbVar15[0x54] = bVar2 | bVar17;
                  pbVar15[0x38] =
                       (bVar5 | bVar17) &
                       ~(byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                  bVar5 = pbVar15[0x70];
                  pbVar12 = param_7 + param_6;
                  pbVar15[0x54] =
                       (bVar2 | bVar17) &
                       ~(byte)((int)((int)(char)*param_7 & uVar8) >> (uVar13 & 0x1f));
                  bVar2 = pbVar15[0x8c];
                  pbVar15[0x70] = bVar5 | bVar17;
                  bVar6 = *pbVar12;
                  pbVar12 = pbVar12 + param_6;
                  pbVar15[0x8c] = bVar2 | bVar17;
                  pbVar15[0x70] =
                       (bVar5 | bVar17) &
                       ~(byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                  bVar5 = pbVar15[0xa8];
                  bVar6 = *pbVar12;
                  pbVar12 = pbVar12 + param_6;
                  pbVar15[0xa8] = bVar5 | bVar17;
                  pbVar15[0x8c] =
                       (bVar2 | bVar17) &
                       ~(byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                  bVar6 = pbVar15[0xc4];
                  pbVar15[0xa8] =
                       (bVar5 | bVar17) &
                       ~(byte)((int)((int)(char)*pbVar12 & uVar8) >> (uVar13 & 0x1f));
                  pbVar15[0xc4] = bVar6 | bVar17;
                  param_7 = pbVar12 + param_6 + param_6;
                  pbVar15[0xc4] =
                       (bVar6 | bVar17) &
                       ~(byte)((int)((int)(char)pbVar12[param_6] & uVar8) >> (uVar13 & 0x1f));
                  pbVar15 = pbVar15 + 0xe0;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              param_4 = param_4 & 7;
              if (param_4 != 0) {
                do {
                  bVar5 = *pbVar15;
                  *pbVar15 = bVar5 | bVar17;
                  bVar6 = *param_7;
                  param_7 = param_7 + param_6;
                  *pbVar15 = (bVar5 | bVar17) &
                             ~(byte)((int)((int)(char)bVar6 & uVar8) >> (uVar21 - param_8 & 0x1f));
                  pbVar15 = pbVar15 + 0x1c;
                  bVar24 = param_4 != 1;
                  param_4 = param_4 - 1;
                } while (bVar24);
              }
            }
            else {
              for (; param_4 != 0; param_4 = param_4 - 1) {
                *pbVar15 = *pbVar15 | bVar6;
                iVar7 = 1;
                *pbVar15 = *pbVar15 & ~(bVar6 & (byte)((int)(uint)*param_7 >> (uVar9 & 0x1f)));
                uVar19 = iVar10 * (uint)(0 < iVar10);
                uVar20 = uVar19 >> 3;
                if (uVar20 != 0) {
                  pbVar14 = pbVar15 + 1;
                  iVar7 = uVar20 * 8 + 1;
                  pbVar12 = param_7;
                  do {
                    *pbVar14 = 0xff;
                    bVar5 = ~(byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                    *pbVar14 = bVar5;
                    bVar17 = *pbVar12;
                    pbVar14[1] = 0xff;
                    *pbVar14 = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                    bVar5 = ~(byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f));
                    pbVar14[1] = bVar5;
                    bVar17 = pbVar12[1];
                    pbVar14[2] = 0xff;
                    pbVar14[1] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                    bVar5 = ~(byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f));
                    pbVar14[2] = bVar5;
                    bVar17 = pbVar12[2];
                    pbVar14[3] = 0xff;
                    pbVar14[2] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                    bVar5 = ~(byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f));
                    pbVar14[3] = bVar5;
                    bVar17 = pbVar12[3];
                    pbVar14[4] = 0xff;
                    pbVar14[3] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                    bVar5 = ~(byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f));
                    pbVar14[4] = bVar5;
                    bVar17 = pbVar12[4];
                    pbVar14[5] = 0xff;
                    pbVar14[4] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                    bVar5 = ~(byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f));
                    pbVar14[5] = bVar5;
                    bVar17 = pbVar12[5];
                    pbVar14[6] = 0xff;
                    pbVar14[5] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                    bVar5 = ~(byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f));
                    pbVar14[6] = bVar5;
                    bVar17 = pbVar12[6];
                    pbVar14[7] = 0xff;
                    pbVar14[6] = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                    bVar17 = ~(byte)((int)(uint)pbVar12[8] >> (uVar9 & 0x1f));
                    pbVar14[7] = bVar17;
                    pbVar11 = pbVar12 + 7;
                    pbVar12 = pbVar12 + 8;
                    pbVar14[7] = ~(*pbVar11 << (uVar13 & 0x1f)) & bVar17;
                    pbVar14 = pbVar14 + 8;
                    bVar24 = uVar20 != 1;
                    uVar20 = uVar20 - 1;
                  } while (bVar24);
                }
                uVar19 = uVar19 & 7;
                if (uVar19 != 0) {
                  pbVar14 = param_7 + iVar7 + -1;
                  pbVar12 = pbVar15 + iVar7;
                  iVar7 = iVar7 + uVar19;
                  do {
                    *pbVar12 = 0xff;
                    bVar5 = ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                    *pbVar12 = bVar5;
                    bVar17 = *pbVar14;
                    pbVar14 = pbVar14 + 1;
                    *pbVar12 = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                    pbVar12 = pbVar12 + 1;
                    bVar24 = uVar19 != 1;
                    uVar19 = uVar19 - 1;
                  } while (bVar24);
                }
                pbVar12 = pbVar15 + iVar7;
                *pbVar12 = *pbVar12 | ~(byte)(0xff >> (uVar18 + uVar9 & 0x1f));
                pbVar14 = param_7 + iVar7;
                pbVar15 = pbVar15 + 0x1c;
                *pbVar12 = *pbVar12 &
                           ~(byte)(((int)(char)param_7[iVar7 + -1] & uVar8) << (uVar13 & 0x1f));
                param_7 = param_7 + param_6;
                *pbVar12 = *pbVar12 & ~(byte)((int)((int)(char)*pbVar14 & uVar23) >> (uVar9 & 0x1f))
                ;
              }
            }
          }
        }
        else {
          iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
          if (iVar7 + -1 < 0) {
            uVar8 = 0xff << (8U - param_3 & 0x1f) & 0xff;
            bVar17 = (byte)((int)uVar8 >> (uVar20 & 0x1f));
            uVar8 = (int)uVar8 >> (param_8 & 0x1f) & 0xff;
            uVar9 = param_4 >> 3;
            if (uVar9 != 0) {
              uVar13 = param_8 - uVar21;
              do {
                bVar5 = *pbVar15;
                bVar2 = pbVar15[0x1c];
                bVar3 = pbVar15[0x38];
                bVar4 = pbVar15[0x54];
                *pbVar15 = bVar5 | bVar17;
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x1c] = bVar2 | bVar17;
                *pbVar15 = ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar5 | bVar17)
                ;
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x38] = bVar3 | bVar17;
                pbVar15[0x1c] =
                     ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar2 | bVar17);
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x54] = bVar4 | bVar17;
                pbVar15[0x38] =
                     ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar3 | bVar17);
                pbVar12 = param_7 + param_6;
                bVar5 = pbVar15[0x70];
                bVar2 = pbVar15[0x8c];
                pbVar15[0x54] =
                     ~(byte)(((int)(char)*param_7 & uVar8) << (uVar13 & 0x1f)) & (bVar4 | bVar17);
                pbVar15[0x70] = bVar5 | bVar17;
                bVar6 = *pbVar12;
                pbVar12 = pbVar12 + param_6;
                pbVar15[0x8c] = bVar2 | bVar17;
                pbVar15[0x70] =
                     ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar5 | bVar17);
                pbVar14 = pbVar12 + param_6;
                bVar5 = pbVar15[0xa8];
                bVar3 = pbVar15[0xc4];
                pbVar15[0x8c] =
                     ~(byte)(((int)(char)*pbVar12 & uVar8) << (uVar13 & 0x1f)) & (bVar2 | bVar17);
                pbVar15[0xa8] = bVar5 | bVar17;
                bVar6 = *pbVar14;
                pbVar15[0xc4] = bVar3 | bVar17;
                pbVar15[0xa8] =
                     ~(byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f)) & (bVar5 | bVar17);
                param_7 = pbVar14 + param_6 + param_6;
                pbVar15[0xc4] =
                     ~(byte)(((int)(char)pbVar14[param_6] & uVar8) << (uVar13 & 0x1f)) &
                     (bVar3 | bVar17);
                pbVar15 = pbVar15 + 0xe0;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            param_4 = param_4 & 7;
            if (param_4 != 0) {
              do {
                bVar5 = *pbVar15;
                *pbVar15 = bVar5 | bVar17;
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                *pbVar15 = ~(byte)(((int)(char)bVar6 & uVar8) << (param_8 - uVar21 & 0x1f)) &
                           (bVar5 | bVar17);
                pbVar15 = pbVar15 + 0x1c;
                bVar24 = param_4 != 1;
                param_4 = param_4 - 1;
              } while (bVar24);
            }
          }
          else if (uVar9 < 9) {
            for (; param_4 != 0; param_4 = param_4 - 1) {
              *pbVar15 = *pbVar15 | bVar6;
              bVar17 = *pbVar15 & ~(bVar6 & *param_7 << (uVar13 & 0x1f));
              *pbVar15 = bVar17;
              iVar10 = 1;
              *pbVar15 = ~(byte)((int)(uint)param_7[1] >> (uVar9 & 0x1f)) & bVar17;
              uVar8 = (iVar7 + -1) * (uint)(0 < iVar7 + -1);
              uVar19 = uVar8 >> 3;
              if (uVar19 != 0) {
                pbVar12 = pbVar15 + 1;
                pbVar14 = param_7 + 1;
                iVar10 = uVar19 * 8 + 1;
                do {
                  *pbVar12 = 0xff;
                  bVar5 = ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                  *pbVar12 = bVar5;
                  bVar17 = *pbVar14;
                  pbVar12[1] = 0xff;
                  *pbVar12 = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[2] >> (uVar9 & 0x1f));
                  pbVar12[1] = bVar5;
                  bVar17 = pbVar14[1];
                  pbVar12[2] = 0xff;
                  pbVar12[1] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[3] >> (uVar9 & 0x1f));
                  pbVar12[2] = bVar5;
                  bVar17 = pbVar14[2];
                  pbVar12[3] = 0xff;
                  pbVar12[2] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[4] >> (uVar9 & 0x1f));
                  pbVar12[3] = bVar5;
                  bVar17 = pbVar14[3];
                  pbVar12[4] = 0xff;
                  pbVar12[3] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[5] >> (uVar9 & 0x1f));
                  pbVar12[4] = bVar5;
                  bVar17 = pbVar14[4];
                  pbVar12[5] = 0xff;
                  pbVar12[4] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[6] >> (uVar9 & 0x1f));
                  pbVar12[5] = bVar5;
                  bVar17 = pbVar14[5];
                  pbVar12[6] = 0xff;
                  pbVar12[5] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[7] >> (uVar9 & 0x1f));
                  pbVar12[6] = bVar5;
                  bVar17 = pbVar14[6];
                  pbVar12[7] = 0xff;
                  pbVar12[6] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar17 = ~(byte)((int)(uint)pbVar14[8] >> (uVar9 & 0x1f));
                  pbVar12[7] = bVar17;
                  pbVar11 = pbVar14 + 7;
                  pbVar14 = pbVar14 + 8;
                  pbVar12[7] = bVar17 & (byte)(~(uint)*pbVar11 << (uVar13 & 0x1f));
                  pbVar12 = pbVar12 + 8;
                  bVar24 = uVar19 != 1;
                  uVar19 = uVar19 - 1;
                } while (bVar24);
              }
              uVar8 = uVar8 & 7;
              if (uVar8 != 0) {
                pbVar14 = param_7 + iVar10;
                pbVar12 = pbVar15 + iVar10;
                iVar10 = iVar10 + uVar8;
                do {
                  *pbVar12 = 0xff;
                  bVar5 = ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                  *pbVar12 = bVar5;
                  bVar17 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar12 = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  pbVar12 = pbVar12 + 1;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              pbVar15[iVar10 + -1] =
                   pbVar15[iVar10 + -1] & ~(byte)((int)(uint)param_7[iVar10] >> (uVar9 & 0x1f));
              pbVar12 = pbVar15 + iVar10;
              pbVar14 = param_7 + iVar10;
              pbVar15 = pbVar15 + 0x1c;
              *pbVar12 = *pbVar12 | ~(byte)(0xff >> (uVar18 - uVar13 & 0x1f));
              param_7 = param_7 + param_6;
              *pbVar12 = *pbVar12 & ~(byte)(((int)(char)*pbVar14 & uVar23) << (uVar13 & 0x1f));
            }
          }
          else {
            uVar9 = 0x10 - uVar9;
            for (; param_4 != 0; param_4 = param_4 - 1) {
              *pbVar15 = *pbVar15 | bVar6;
              bVar17 = *pbVar15 & ~(bVar6 & *param_7 << (uVar13 & 0x1f));
              *pbVar15 = bVar17;
              iVar10 = 1;
              *pbVar15 = ~(byte)((int)(uint)param_7[1] >> (uVar9 & 0x1f)) & bVar17;
              uVar19 = (iVar7 + -2) * (uint)(0 < iVar7 + -2);
              uVar20 = uVar19 >> 3;
              if (uVar20 != 0) {
                pbVar12 = pbVar15 + 1;
                pbVar14 = param_7 + 1;
                iVar10 = uVar20 * 8 + 1;
                do {
                  *pbVar12 = 0xff;
                  bVar5 = ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                  *pbVar12 = bVar5;
                  bVar17 = *pbVar14;
                  pbVar12[1] = 0xff;
                  *pbVar12 = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[2] >> (uVar9 & 0x1f));
                  pbVar12[1] = bVar5;
                  bVar17 = pbVar14[1];
                  pbVar12[2] = 0xff;
                  pbVar12[1] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[3] >> (uVar9 & 0x1f));
                  pbVar12[2] = bVar5;
                  bVar17 = pbVar14[2];
                  pbVar12[3] = 0xff;
                  pbVar12[2] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[4] >> (uVar9 & 0x1f));
                  pbVar12[3] = bVar5;
                  bVar17 = pbVar14[3];
                  pbVar12[4] = 0xff;
                  pbVar12[3] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[5] >> (uVar9 & 0x1f));
                  pbVar12[4] = bVar5;
                  bVar17 = pbVar14[4];
                  pbVar12[5] = 0xff;
                  pbVar12[4] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[6] >> (uVar9 & 0x1f));
                  pbVar12[5] = bVar5;
                  bVar17 = pbVar14[5];
                  pbVar12[6] = 0xff;
                  pbVar12[5] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar5 = ~(byte)((int)(uint)pbVar14[7] >> (uVar9 & 0x1f));
                  pbVar12[6] = bVar5;
                  bVar17 = pbVar14[6];
                  pbVar12[7] = 0xff;
                  pbVar12[6] = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  bVar17 = ~(byte)((int)(uint)pbVar14[8] >> (uVar9 & 0x1f));
                  pbVar12[7] = bVar17;
                  pbVar11 = pbVar14 + 7;
                  pbVar14 = pbVar14 + 8;
                  pbVar12[7] = bVar17 & (byte)(~(uint)*pbVar11 << (uVar13 & 0x1f));
                  pbVar12 = pbVar12 + 8;
                  bVar24 = uVar20 != 1;
                  uVar20 = uVar20 - 1;
                } while (bVar24);
              }
              uVar19 = uVar19 & 7;
              if (uVar19 != 0) {
                pbVar14 = param_7 + iVar10;
                pbVar12 = pbVar15 + iVar10;
                iVar10 = iVar10 + uVar19;
                do {
                  *pbVar12 = 0xff;
                  bVar5 = ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                  *pbVar12 = bVar5;
                  bVar17 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar12 = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                  pbVar12 = pbVar12 + 1;
                  bVar24 = uVar19 != 1;
                  uVar19 = uVar19 - 1;
                } while (bVar24);
              }
              pbVar12 = pbVar15 + iVar10;
              bVar17 = *pbVar12 | ~(byte)(0xff >> (uVar18 + (uVar9 & 0xff) & 0x1f));
              *pbVar12 = bVar17;
              pbVar14 = param_7 + iVar10 + 1;
              pbVar15 = pbVar15 + 0x1c;
              bVar17 = bVar17 & (byte)(~((int)(char)param_7[iVar10] & uVar8) << (uVar13 & 0x1f));
              *pbVar12 = bVar17;
              param_7 = param_7 + param_6;
              *pbVar12 = ~(byte)((int)(uVar23 & (int)(char)*pbVar14) >> (uVar9 & 0x1f)) & bVar17;
            }
          }
        }
      }
      else if (uVar9 == 0) {
        if (uVar23 == 0) {
          if (param_8 == 0) {
            for (; param_4 != 0; param_4 = param_4 - 1) {
              iVar7 = 0;
              uVar8 = param_6 * (uint)(0 < param_6);
              uVar9 = uVar8 >> 3;
              if (uVar9 != 0) {
                iVar7 = uVar9 << 3;
                pbVar12 = pbVar15;
                pbVar14 = param_7;
                do {
                  *pbVar12 = *pbVar14;
                  pbVar12[1] = pbVar14[1];
                  pbVar12[2] = pbVar14[2];
                  pbVar12[3] = pbVar14[3];
                  pbVar12[4] = pbVar14[4];
                  pbVar12[5] = pbVar14[5];
                  pbVar12[6] = pbVar14[6];
                  pbVar11 = pbVar14 + 7;
                  pbVar14 = pbVar14 + 8;
                  pbVar12[7] = *pbVar11;
                  pbVar12 = pbVar12 + 8;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              uVar8 = uVar8 & 7;
              if (uVar8 != 0) {
                pbVar12 = param_7 + iVar7;
                pbVar14 = pbVar15 + iVar7;
                do {
                  bVar17 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  *pbVar14 = bVar17;
                  pbVar14 = pbVar14 + 1;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              pbVar15 = pbVar15 + 0x1c;
              param_7 = param_7 + param_6;
            }
          }
          else {
            bVar6 = (byte)(0xff >> (param_8 & 0x1f));
            bVar17 = ~bVar6;
            uVar8 = param_4 >> 1;
            if (uVar8 != 0) {
              do {
                bVar5 = *pbVar15;
                *pbVar15 = bVar5 & bVar17;
                iVar7 = 1;
                *pbVar15 = bVar5 & bVar17 | *param_7 & bVar6;
                uVar9 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                uVar13 = uVar9 >> 3;
                if (uVar13 != 0) {
                  pbVar14 = param_7 + 1;
                  pbVar12 = pbVar15 + 1;
                  iVar7 = uVar13 * 8 + 1;
                  do {
                    *pbVar12 = *pbVar14;
                    pbVar12[1] = pbVar14[1];
                    pbVar12[2] = pbVar14[2];
                    pbVar12[3] = pbVar14[3];
                    pbVar12[4] = pbVar14[4];
                    pbVar12[5] = pbVar14[5];
                    pbVar12[6] = pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = *pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar13 != 1;
                    uVar13 = uVar13 - 1;
                  } while (bVar24);
                }
                uVar9 = uVar9 & 7;
                if (uVar9 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7;
                  do {
                    bVar5 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = bVar5;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                bVar5 = pbVar15[0x1c];
                param_7 = param_7 + param_6;
                pbVar15[0x1c] = bVar5 & bVar17;
                iVar7 = 1;
                pbVar15[0x1c] = bVar5 & bVar17 | *param_7 & bVar6;
                uVar9 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                uVar13 = uVar9 >> 3;
                if (uVar13 != 0) {
                  pbVar14 = param_7 + 1;
                  pbVar12 = pbVar15 + 0x1d;
                  iVar7 = uVar13 * 8 + 1;
                  do {
                    *pbVar12 = *pbVar14;
                    pbVar12[1] = pbVar14[1];
                    pbVar12[2] = pbVar14[2];
                    pbVar12[3] = pbVar14[3];
                    pbVar12[4] = pbVar14[4];
                    pbVar12[5] = pbVar14[5];
                    pbVar12[6] = pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = *pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar13 != 1;
                    uVar13 = uVar13 - 1;
                  } while (bVar24);
                }
                uVar9 = uVar9 & 7;
                if (uVar9 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7 + 0x1c;
                  do {
                    bVar5 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = bVar5;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                pbVar15 = pbVar15 + 0x38;
                param_7 = param_7 + param_6;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            param_4 = param_4 & 1;
            if (param_4 != 0) {
              do {
                bVar5 = *pbVar15;
                *pbVar15 = bVar5 & bVar17;
                iVar7 = 1;
                *pbVar15 = bVar5 & bVar17 | *param_7 & bVar6;
                uVar8 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                uVar9 = uVar8 >> 3;
                if (uVar9 != 0) {
                  pbVar14 = param_7 + 1;
                  pbVar12 = pbVar15 + 1;
                  iVar7 = uVar9 * 8 + 1;
                  do {
                    *pbVar12 = *pbVar14;
                    pbVar12[1] = pbVar14[1];
                    pbVar12[2] = pbVar14[2];
                    pbVar12[3] = pbVar14[3];
                    pbVar12[4] = pbVar14[4];
                    pbVar12[5] = pbVar14[5];
                    pbVar12[6] = pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = *pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                uVar8 = uVar8 & 7;
                if (uVar8 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7;
                  do {
                    bVar5 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = bVar5;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar8 != 1;
                    uVar8 = uVar8 - 1;
                  } while (bVar24);
                }
                pbVar15 = pbVar15 + 0x1c;
                param_7 = param_7 + param_6;
                bVar24 = param_4 != 1;
                param_4 = param_4 - 1;
              } while (bVar24);
            }
          }
        }
        else if (param_8 == 0) {
          for (; param_4 != 0; param_4 = param_4 - 1) {
            iVar7 = 0;
            uVar8 = (param_6 + -1) * (uint)(0 < param_6 + -1);
            uVar9 = uVar8 >> 3;
            if (uVar9 != 0) {
              iVar7 = uVar9 << 3;
              pbVar12 = pbVar15;
              pbVar14 = param_7;
              do {
                *pbVar12 = *pbVar14;
                pbVar12[1] = pbVar14[1];
                pbVar12[2] = pbVar14[2];
                pbVar12[3] = pbVar14[3];
                pbVar12[4] = pbVar14[4];
                pbVar12[5] = pbVar14[5];
                pbVar12[6] = pbVar14[6];
                pbVar11 = pbVar14 + 7;
                pbVar14 = pbVar14 + 8;
                pbVar12[7] = *pbVar11;
                pbVar12 = pbVar12 + 8;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            uVar8 = uVar8 & 7;
            if (uVar8 != 0) {
              pbVar12 = param_7 + iVar7;
              pbVar14 = pbVar15 + iVar7;
              iVar7 = iVar7 + uVar8;
              do {
                bVar17 = *pbVar12;
                pbVar12 = pbVar12 + 1;
                *pbVar14 = bVar17;
                pbVar14 = pbVar14 + 1;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            pbVar12 = pbVar15 + iVar7;
            bVar17 = *pbVar12;
            pbVar14 = param_7 + iVar7;
            *pbVar12 = bVar17 & ~bVar5;
            pbVar15 = pbVar15 + 0x1c;
            param_7 = param_7 + param_6;
            *pbVar12 = bVar17 & ~bVar5 | bVar5 & *pbVar14;
          }
        }
        else if ((int)(param_3 + uVar21) < 8) {
          uVar8 = 0xff << (8U - param_3 & 0x1f) & 0xff;
          bVar17 = ~(byte)((int)uVar8 >> (uVar20 & 0x1f));
          uVar8 = (int)uVar8 >> (param_8 & 0x1f) & 0xff;
          uVar9 = param_4 >> 3;
          if (uVar9 != 0) {
            uVar13 = param_8 - uVar21;
            do {
              bVar5 = *pbVar15;
              bVar2 = pbVar15[0x1c];
              bVar3 = pbVar15[0x38];
              bVar4 = pbVar15[0x54];
              *pbVar15 = bVar5 & bVar17;
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              pbVar15[0x1c] = bVar2 & bVar17;
              *pbVar15 = bVar5 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f));
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              pbVar15[0x38] = bVar3 & bVar17;
              pbVar15[0x1c] = bVar2 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f))
              ;
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              pbVar15[0x54] = bVar4 & bVar17;
              pbVar15[0x38] = bVar3 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f))
              ;
              bVar6 = *param_7;
              bVar5 = pbVar15[0x70];
              bVar2 = pbVar15[0x8c];
              param_7 = param_7 + param_6;
              pbVar15[0x70] = bVar5 & bVar17;
              pbVar15[0x54] = bVar4 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f))
              ;
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              pbVar15[0x8c] = bVar2 & bVar17;
              pbVar15[0x70] = bVar5 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f))
              ;
              pbVar12 = param_7 + param_6;
              bVar6 = pbVar15[0xa8];
              pbVar15[0x8c] =
                   bVar2 & bVar17 | (byte)(((int)(char)*param_7 & uVar8) << (uVar13 & 0x1f));
              pbVar15[0xa8] = bVar6 & bVar17;
              bVar5 = pbVar15[0xc4];
              pbVar15[0xa8] =
                   bVar6 & bVar17 | (byte)(((int)(char)*pbVar12 & uVar8) << (uVar13 & 0x1f));
              pbVar15[0xc4] = bVar5 & bVar17;
              param_7 = pbVar12 + param_6 + param_6;
              pbVar15[0xc4] =
                   bVar5 & bVar17 | (byte)(((int)(char)pbVar12[param_6] & uVar8) << (uVar13 & 0x1f))
              ;
              pbVar15 = pbVar15 + 0xe0;
              bVar24 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar24);
          }
          param_4 = param_4 & 7;
          if (param_4 != 0) {
            do {
              bVar5 = *pbVar15;
              *pbVar15 = bVar5 & bVar17;
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              *pbVar15 = bVar5 & bVar17 |
                         (byte)(((int)(char)bVar6 & uVar8) << (param_8 - uVar21 & 0x1f));
              pbVar15 = pbVar15 + 0x1c;
              bVar24 = param_4 != 1;
              param_4 = param_4 - 1;
            } while (bVar24);
          }
        }
        else {
          bVar6 = (byte)(0xff >> (param_8 & 0x1f));
          bVar17 = ~bVar6;
          uVar8 = param_4 >> 1;
          if (uVar8 != 0) {
            do {
              bVar2 = *pbVar15;
              *pbVar15 = bVar2 & bVar17;
              iVar7 = 1;
              *pbVar15 = bVar2 & bVar17 | *param_7 & bVar6;
              uVar9 = (param_6 + -2) * (uint)(0 < param_6 + -2);
              uVar13 = uVar9 >> 3;
              if (uVar13 != 0) {
                pbVar14 = param_7 + 1;
                pbVar12 = pbVar15 + 1;
                iVar7 = uVar13 * 8 + 1;
                do {
                  *pbVar12 = *pbVar14;
                  pbVar12[1] = pbVar14[1];
                  pbVar12[2] = pbVar14[2];
                  pbVar12[3] = pbVar14[3];
                  pbVar12[4] = pbVar14[4];
                  pbVar12[5] = pbVar14[5];
                  pbVar12[6] = pbVar14[6];
                  pbVar11 = pbVar14 + 7;
                  pbVar14 = pbVar14 + 8;
                  pbVar12[7] = *pbVar11;
                  pbVar12 = pbVar12 + 8;
                  bVar24 = uVar13 != 1;
                  uVar13 = uVar13 - 1;
                } while (bVar24);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                pbVar12 = param_7 + iVar7;
                pbVar14 = pbVar15 + iVar7;
                iVar7 = iVar7 + uVar9;
                do {
                  bVar2 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  *pbVar14 = bVar2;
                  pbVar14 = pbVar14 + 1;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              pbVar12 = pbVar15 + iVar7;
              bVar2 = *pbVar12;
              *pbVar12 = bVar2 & ~bVar5;
              *pbVar12 = bVar2 & ~bVar5 | bVar5 & param_7[iVar7];
              bVar2 = pbVar15[0x1c];
              pbVar12 = param_7 + param_6;
              pbVar15[0x1c] = bVar2 & bVar17;
              iVar7 = 1;
              pbVar15[0x1c] = bVar2 & bVar17 | *pbVar12 & bVar6;
              uVar9 = (param_6 + -2) * (uint)(0 < param_6 + -2);
              uVar13 = uVar9 >> 3;
              if (uVar13 != 0) {
                pbVar11 = pbVar12 + 1;
                pbVar14 = pbVar15 + 0x1d;
                iVar7 = uVar13 * 8 + 1;
                do {
                  *pbVar14 = *pbVar11;
                  pbVar14[1] = pbVar11[1];
                  pbVar14[2] = pbVar11[2];
                  pbVar14[3] = pbVar11[3];
                  pbVar14[4] = pbVar11[4];
                  pbVar14[5] = pbVar11[5];
                  pbVar14[6] = pbVar11[6];
                  pbVar1 = pbVar11 + 7;
                  pbVar11 = pbVar11 + 8;
                  pbVar14[7] = *pbVar1;
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar13 != 1;
                  uVar13 = uVar13 - 1;
                } while (bVar24);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                pbVar14 = pbVar12 + iVar7;
                pbVar11 = pbVar15 + iVar7 + 0x1c;
                iVar7 = iVar7 + uVar9;
                do {
                  bVar2 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar11 = bVar2;
                  pbVar11 = pbVar11 + 1;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              pbVar14 = pbVar15 + iVar7 + 0x1c;
              bVar2 = *pbVar14;
              *pbVar14 = bVar2 & ~bVar5;
              pbVar15 = pbVar15 + 0x38;
              param_7 = pbVar12 + param_6;
              *pbVar14 = bVar2 & ~bVar5 | bVar5 & pbVar12[iVar7];
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          param_4 = param_4 & 1;
          if (param_4 != 0) {
            do {
              bVar2 = *pbVar15;
              *pbVar15 = bVar2 & bVar17;
              iVar7 = 1;
              *pbVar15 = bVar2 & bVar17 | *param_7 & bVar6;
              uVar8 = (param_6 + -2) * (uint)(0 < param_6 + -2);
              uVar9 = uVar8 >> 3;
              if (uVar9 != 0) {
                pbVar14 = param_7 + 1;
                pbVar12 = pbVar15 + 1;
                iVar7 = uVar9 * 8 + 1;
                do {
                  *pbVar12 = *pbVar14;
                  pbVar12[1] = pbVar14[1];
                  pbVar12[2] = pbVar14[2];
                  pbVar12[3] = pbVar14[3];
                  pbVar12[4] = pbVar14[4];
                  pbVar12[5] = pbVar14[5];
                  pbVar12[6] = pbVar14[6];
                  pbVar11 = pbVar14 + 7;
                  pbVar14 = pbVar14 + 8;
                  pbVar12[7] = *pbVar11;
                  pbVar12 = pbVar12 + 8;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              uVar8 = uVar8 & 7;
              if (uVar8 != 0) {
                pbVar12 = param_7 + iVar7;
                pbVar14 = pbVar15 + iVar7;
                iVar7 = iVar7 + uVar8;
                do {
                  bVar2 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  *pbVar14 = bVar2;
                  pbVar14 = pbVar14 + 1;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              pbVar12 = pbVar15 + iVar7;
              bVar2 = *pbVar12;
              pbVar14 = param_7 + iVar7;
              *pbVar12 = bVar2 & ~bVar5;
              pbVar15 = pbVar15 + 0x1c;
              param_7 = param_7 + param_6;
              *pbVar12 = bVar2 & ~bVar5 | bVar5 & *pbVar14;
              bVar24 = param_4 != 1;
              param_4 = param_4 - 1;
            } while (bVar24);
          }
        }
      }
      else if ((param_8 == 0) || ((int)param_8 <= (int)uVar21)) {
        if (uVar13 < uVar18) {
          iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
          for (; param_4 != 0; param_4 = param_4 - 1) {
            bVar5 = *pbVar15;
            *pbVar15 = bVar5 & bVar17;
            iVar10 = 1;
            *pbVar15 = bVar5 & bVar17 | bVar6 & (byte)((int)(uint)*param_7 >> (uVar9 & 0x1f));
            uVar8 = iVar7 * (uint)(0 < iVar7);
            uVar19 = uVar8 >> 3;
            if (uVar19 != 0) {
              pbVar14 = pbVar15 + 1;
              iVar10 = uVar19 * 8 + 1;
              pbVar12 = param_7;
              do {
                *pbVar14 = 0;
                bVar2 = (byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                *pbVar14 = bVar2;
                bVar5 = *pbVar12;
                pbVar14[1] = 0;
                *pbVar14 = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f));
                pbVar14[1] = bVar2;
                bVar5 = pbVar12[1];
                pbVar14[2] = 0;
                pbVar14[1] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f));
                pbVar14[2] = bVar2;
                bVar5 = pbVar12[2];
                pbVar14[3] = 0;
                pbVar14[2] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f));
                pbVar14[3] = bVar2;
                bVar5 = pbVar12[3];
                pbVar14[4] = 0;
                pbVar14[3] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f));
                pbVar14[4] = bVar2;
                bVar5 = pbVar12[4];
                pbVar14[5] = 0;
                pbVar14[4] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f));
                pbVar14[5] = bVar2;
                bVar5 = pbVar12[5];
                pbVar14[6] = 0;
                pbVar14[5] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f));
                pbVar14[6] = bVar2;
                bVar5 = pbVar12[6];
                pbVar14[7] = 0;
                pbVar14[6] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar5 = (byte)((int)(uint)pbVar12[8] >> (uVar9 & 0x1f));
                pbVar14[7] = bVar5;
                pbVar11 = pbVar12 + 7;
                pbVar12 = pbVar12 + 8;
                pbVar14[7] = bVar5 | *pbVar11 << (uVar13 & 0x1f);
                pbVar14 = pbVar14 + 8;
                bVar24 = uVar19 != 1;
                uVar19 = uVar19 - 1;
              } while (bVar24);
            }
            uVar8 = uVar8 & 7;
            if (uVar8 != 0) {
              pbVar14 = param_7 + iVar10 + -1;
              pbVar12 = pbVar15 + iVar10;
              iVar10 = iVar10 + uVar8;
              do {
                *pbVar12 = 0;
                bVar2 = (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar2;
                bVar5 = *pbVar14;
                pbVar14 = pbVar14 + 1;
                *pbVar12 = bVar2 | bVar5 << (uVar13 & 0x1f);
                pbVar12 = pbVar12 + 1;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            iVar16 = iVar10 + -1;
            pbVar14 = pbVar15 + iVar10;
            pbVar15[iVar16] = pbVar15[iVar16] | (byte)((int)(uint)param_7[iVar16] >> (uVar9 & 0x1f))
            ;
            pbVar12 = param_7 + iVar16;
            pbVar15 = pbVar15 + 0x1c;
            bVar5 = *pbVar14 & (byte)(0xff >> (uVar18 - uVar13 & 0x1f));
            *pbVar14 = bVar5;
            param_7 = param_7 + param_6;
            *pbVar14 = bVar5 | (byte)((uVar23 & (int)(char)*pbVar12) << (uVar13 & 0x1f));
          }
        }
        else {
          iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
          iVar10 = iVar7 + -1;
          if (iVar7 + -1 < 0) {
            uVar8 = 0xff << (8U - param_3 & 0x1f) & 0xff;
            bVar17 = ~(byte)((int)uVar8 >> (uVar20 & 0x1f));
            uVar8 = (int)uVar8 >> (param_8 & 0x1f) & 0xff;
            uVar9 = param_4 >> 3;
            if (uVar9 != 0) {
              uVar13 = uVar21 - param_8;
              do {
                bVar5 = *pbVar15;
                bVar2 = pbVar15[0x1c];
                bVar3 = pbVar15[0x38];
                bVar4 = pbVar15[0x54];
                *pbVar15 = bVar5 & bVar17;
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x1c] = bVar2 & bVar17;
                *pbVar15 = bVar5 & bVar17 |
                           (byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x38] = bVar3 & bVar17;
                pbVar15[0x1c] =
                     bVar2 & bVar17 | (byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                pbVar15[0x54] = bVar4 & bVar17;
                pbVar15[0x38] =
                     bVar3 & bVar17 | (byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                pbVar12 = param_7 + param_6;
                bVar5 = pbVar15[0x70];
                bVar2 = pbVar15[0x8c];
                pbVar15[0x54] =
                     bVar4 & bVar17 | (byte)((int)((int)(char)*param_7 & uVar8) >> (uVar13 & 0x1f));
                pbVar15[0x70] = bVar5 & bVar17;
                bVar6 = *pbVar12;
                pbVar12 = pbVar12 + param_6;
                pbVar15[0x8c] = bVar2 & bVar17;
                pbVar15[0x70] =
                     bVar5 & bVar17 | (byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                pbVar14 = pbVar12 + param_6;
                bVar5 = pbVar15[0xa8];
                bVar3 = pbVar15[0xc4];
                pbVar15[0x8c] =
                     bVar2 & bVar17 | (byte)((int)((int)(char)*pbVar12 & uVar8) >> (uVar13 & 0x1f));
                pbVar15[0xa8] = bVar5 & bVar17;
                bVar6 = *pbVar14;
                pbVar15[0xc4] = bVar3 & bVar17;
                pbVar15[0xa8] =
                     bVar5 & bVar17 | (byte)((int)((int)(char)bVar6 & uVar8) >> (uVar13 & 0x1f));
                param_7 = pbVar14 + param_6 + param_6;
                pbVar15[0xc4] =
                     bVar3 & bVar17 |
                     (byte)((int)((int)(char)pbVar14[param_6] & uVar8) >> (uVar13 & 0x1f));
                pbVar15 = pbVar15 + 0xe0;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            param_4 = param_4 & 7;
            if (param_4 != 0) {
              do {
                bVar5 = *pbVar15;
                *pbVar15 = bVar5 & bVar17;
                bVar6 = *param_7;
                param_7 = param_7 + param_6;
                *pbVar15 = bVar5 & bVar17 |
                           (byte)((int)((int)(char)bVar6 & uVar8) >> (uVar21 - param_8 & 0x1f));
                pbVar15 = pbVar15 + 0x1c;
                bVar24 = param_4 != 1;
                param_4 = param_4 - 1;
              } while (bVar24);
            }
          }
          else {
            for (; param_4 != 0; param_4 = param_4 - 1) {
              bVar5 = *pbVar15;
              *pbVar15 = bVar5 & bVar17;
              iVar7 = 1;
              *pbVar15 = bVar5 & bVar17 | bVar6 & (byte)((int)(uint)*param_7 >> (uVar9 & 0x1f));
              uVar19 = iVar10 * (uint)(0 < iVar10);
              uVar20 = uVar19 >> 3;
              if (uVar20 != 0) {
                pbVar14 = pbVar15 + 1;
                iVar7 = uVar20 * 8 + 1;
                pbVar12 = param_7;
                do {
                  *pbVar14 = 0;
                  bVar2 = (byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                  *pbVar14 = bVar2;
                  bVar5 = *pbVar12;
                  pbVar14[1] = 0;
                  *pbVar14 = bVar2 | bVar5 << (uVar13 & 0x1f);
                  bVar2 = (byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f));
                  pbVar14[1] = bVar2;
                  bVar5 = pbVar12[1];
                  pbVar14[2] = 0;
                  pbVar14[1] = bVar2 | bVar5 << (uVar13 & 0x1f);
                  bVar2 = (byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f));
                  pbVar14[2] = bVar2;
                  bVar5 = pbVar12[2];
                  pbVar14[3] = 0;
                  pbVar14[2] = bVar2 | bVar5 << (uVar13 & 0x1f);
                  bVar2 = (byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f));
                  pbVar14[3] = bVar2;
                  bVar5 = pbVar12[3];
                  pbVar14[4] = 0;
                  pbVar14[3] = bVar2 | bVar5 << (uVar13 & 0x1f);
                  bVar2 = (byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f));
                  pbVar14[4] = bVar2;
                  bVar5 = pbVar12[4];
                  pbVar14[5] = 0;
                  pbVar14[4] = bVar2 | bVar5 << (uVar13 & 0x1f);
                  bVar2 = (byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f));
                  pbVar14[5] = bVar2;
                  bVar5 = pbVar12[5];
                  pbVar14[6] = 0;
                  pbVar14[5] = bVar2 | bVar5 << (uVar13 & 0x1f);
                  bVar2 = (byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f));
                  pbVar14[6] = bVar2;
                  bVar5 = pbVar12[6];
                  pbVar14[7] = 0;
                  pbVar14[6] = bVar2 | bVar5 << (uVar13 & 0x1f);
                  bVar5 = (byte)((int)(uint)pbVar12[8] >> (uVar9 & 0x1f));
                  pbVar14[7] = bVar5;
                  pbVar11 = pbVar12 + 7;
                  pbVar12 = pbVar12 + 8;
                  pbVar14[7] = bVar5 | *pbVar11 << (uVar13 & 0x1f);
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar20 != 1;
                  uVar20 = uVar20 - 1;
                } while (bVar24);
              }
              uVar19 = uVar19 & 7;
              if (uVar19 != 0) {
                pbVar14 = param_7 + iVar7 + -1;
                pbVar12 = pbVar15 + iVar7;
                iVar7 = iVar7 + uVar19;
                do {
                  *pbVar12 = 0;
                  bVar2 = (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                  *pbVar12 = bVar2;
                  bVar5 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar12 = bVar2 | bVar5 << (uVar13 & 0x1f);
                  pbVar12 = pbVar12 + 1;
                  bVar24 = uVar19 != 1;
                  uVar19 = uVar19 - 1;
                } while (bVar24);
              }
              pbVar12 = pbVar15 + iVar7;
              *pbVar12 = *pbVar12 & (byte)(0xff >> (uVar18 + uVar9 & 0x1f));
              pbVar14 = param_7 + iVar7;
              bVar5 = *pbVar12 | (byte)(((int)(char)param_7[iVar7 + -1] & uVar8) << (uVar13 & 0x1f))
              ;
              *pbVar12 = bVar5;
              pbVar15 = pbVar15 + 0x1c;
              param_7 = param_7 + param_6;
              *pbVar12 = bVar5 | (byte)((int)((int)(char)*pbVar14 & uVar23) >> (uVar9 & 0x1f));
            }
          }
        }
      }
      else {
        iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
        if (iVar7 + -1 < 0) {
          uVar8 = 0xff << (8U - param_3 & 0x1f) & 0xff;
          bVar17 = ~(byte)((int)uVar8 >> (uVar20 & 0x1f));
          uVar8 = (int)uVar8 >> (param_8 & 0x1f) & 0xff;
          uVar9 = param_4 >> 3;
          if (uVar9 != 0) {
            uVar13 = param_8 - uVar21;
            do {
              bVar5 = *pbVar15;
              bVar2 = pbVar15[0x1c];
              bVar3 = pbVar15[0x38];
              bVar4 = pbVar15[0x54];
              *pbVar15 = bVar5 & bVar17;
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              pbVar15[0x1c] = bVar2 & bVar17;
              *pbVar15 = bVar5 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f));
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              pbVar15[0x38] = bVar3 & bVar17;
              pbVar15[0x1c] = bVar2 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f))
              ;
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              pbVar15[0x54] = bVar4 & bVar17;
              pbVar15[0x38] = bVar3 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f))
              ;
              bVar6 = *param_7;
              bVar5 = pbVar15[0x70];
              bVar2 = pbVar15[0x8c];
              param_7 = param_7 + param_6;
              pbVar15[0x70] = bVar5 & bVar17;
              pbVar15[0x54] = bVar4 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f))
              ;
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              pbVar15[0x8c] = bVar2 & bVar17;
              pbVar15[0x70] = bVar5 & bVar17 | (byte)(((int)(char)bVar6 & uVar8) << (uVar13 & 0x1f))
              ;
              pbVar12 = param_7 + param_6;
              bVar6 = pbVar15[0xa8];
              pbVar15[0x8c] =
                   bVar2 & bVar17 | (byte)(((int)(char)*param_7 & uVar8) << (uVar13 & 0x1f));
              pbVar15[0xa8] = bVar6 & bVar17;
              bVar5 = pbVar15[0xc4];
              pbVar15[0xa8] =
                   bVar6 & bVar17 | (byte)(((int)(char)*pbVar12 & uVar8) << (uVar13 & 0x1f));
              pbVar15[0xc4] = bVar5 & bVar17;
              param_7 = pbVar12 + param_6 + param_6;
              pbVar15[0xc4] =
                   bVar5 & bVar17 | (byte)(((int)(char)pbVar12[param_6] & uVar8) << (uVar13 & 0x1f))
              ;
              pbVar15 = pbVar15 + 0xe0;
              bVar24 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar24);
          }
          param_4 = param_4 & 7;
          if (param_4 != 0) {
            do {
              bVar5 = *pbVar15;
              *pbVar15 = bVar5 & bVar17;
              bVar6 = *param_7;
              param_7 = param_7 + param_6;
              *pbVar15 = bVar5 & bVar17 |
                         (byte)(((int)(char)bVar6 & uVar8) << (param_8 - uVar21 & 0x1f));
              pbVar15 = pbVar15 + 0x1c;
              bVar24 = param_4 != 1;
              param_4 = param_4 - 1;
            } while (bVar24);
          }
        }
        else if (uVar9 < 9) {
          for (; param_4 != 0; param_4 = param_4 - 1) {
            bVar5 = *pbVar15;
            *pbVar15 = bVar5 & bVar17;
            bVar5 = bVar5 & bVar17 | bVar6 & *param_7 << (uVar13 & 0x1f);
            *pbVar15 = bVar5;
            iVar10 = 1;
            *pbVar15 = bVar5 | (byte)((int)(uint)param_7[1] >> (uVar9 & 0x1f));
            uVar8 = (iVar7 + -1) * (uint)(0 < iVar7 + -1);
            uVar19 = uVar8 >> 3;
            if (uVar19 != 0) {
              pbVar12 = pbVar15 + 1;
              pbVar14 = param_7 + 1;
              iVar10 = uVar19 * 8 + 1;
              do {
                *pbVar12 = 0;
                bVar2 = (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar2;
                bVar5 = *pbVar14;
                pbVar12[1] = 0;
                *pbVar12 = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[2] >> (uVar9 & 0x1f));
                pbVar12[1] = bVar2;
                bVar5 = pbVar14[1];
                pbVar12[2] = 0;
                pbVar12[1] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[3] >> (uVar9 & 0x1f));
                pbVar12[2] = bVar2;
                bVar5 = pbVar14[2];
                pbVar12[3] = 0;
                pbVar12[2] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[4] >> (uVar9 & 0x1f));
                pbVar12[3] = bVar2;
                bVar5 = pbVar14[3];
                pbVar12[4] = 0;
                pbVar12[3] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[5] >> (uVar9 & 0x1f));
                pbVar12[4] = bVar2;
                bVar5 = pbVar14[4];
                pbVar12[5] = 0;
                pbVar12[4] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[6] >> (uVar9 & 0x1f));
                pbVar12[5] = bVar2;
                bVar5 = pbVar14[5];
                pbVar12[6] = 0;
                pbVar12[5] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[7] >> (uVar9 & 0x1f));
                pbVar12[6] = bVar2;
                bVar5 = pbVar14[6];
                pbVar12[7] = 0;
                pbVar12[6] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar5 = (byte)((int)(uint)pbVar14[8] >> (uVar9 & 0x1f));
                pbVar12[7] = bVar5;
                pbVar11 = pbVar14 + 7;
                pbVar14 = pbVar14 + 8;
                pbVar12[7] = bVar5 | *pbVar11 << (uVar13 & 0x1f);
                pbVar12 = pbVar12 + 8;
                bVar24 = uVar19 != 1;
                uVar19 = uVar19 - 1;
              } while (bVar24);
            }
            uVar8 = uVar8 & 7;
            if (uVar8 != 0) {
              pbVar14 = param_7 + iVar10;
              pbVar12 = pbVar15 + iVar10;
              iVar10 = iVar10 + uVar8;
              do {
                *pbVar12 = 0;
                bVar2 = (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar2;
                bVar5 = *pbVar14;
                pbVar14 = pbVar14 + 1;
                *pbVar12 = bVar2 | bVar5 << (uVar13 & 0x1f);
                pbVar12 = pbVar12 + 1;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            pbVar15[iVar10 + -1] =
                 pbVar15[iVar10 + -1] | (byte)((int)(uint)param_7[iVar10] >> (uVar9 & 0x1f));
            pbVar12 = pbVar15 + iVar10;
            pbVar14 = param_7 + iVar10;
            bVar5 = *pbVar12 & (byte)(0xff >> (uVar18 - uVar13 & 0x1f));
            *pbVar12 = bVar5;
            pbVar15 = pbVar15 + 0x1c;
            param_7 = param_7 + param_6;
            *pbVar12 = bVar5 | (byte)(((int)(char)*pbVar14 & uVar23) << (uVar13 & 0x1f));
          }
        }
        else {
          uVar9 = 0x10 - uVar9;
          for (; param_4 != 0; param_4 = param_4 - 1) {
            bVar5 = *pbVar15;
            *pbVar15 = bVar5 & bVar17;
            bVar5 = bVar5 & bVar17 | bVar6 & *param_7 << (uVar13 & 0x1f);
            *pbVar15 = bVar5;
            iVar10 = 1;
            *pbVar15 = bVar5 | (byte)((int)(uint)param_7[1] >> (uVar9 & 0x1f));
            uVar19 = (iVar7 + -2) * (uint)(0 < iVar7 + -2);
            uVar20 = uVar19 >> 3;
            if (uVar20 != 0) {
              pbVar12 = pbVar15 + 1;
              pbVar14 = param_7 + 1;
              iVar10 = uVar20 * 8 + 1;
              do {
                *pbVar12 = 0;
                bVar2 = (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar2;
                bVar5 = *pbVar14;
                pbVar12[1] = 0;
                *pbVar12 = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[2] >> (uVar9 & 0x1f));
                pbVar12[1] = bVar2;
                bVar5 = pbVar14[1];
                pbVar12[2] = 0;
                pbVar12[1] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[3] >> (uVar9 & 0x1f));
                pbVar12[2] = bVar2;
                bVar5 = pbVar14[2];
                pbVar12[3] = 0;
                pbVar12[2] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[4] >> (uVar9 & 0x1f));
                pbVar12[3] = bVar2;
                bVar5 = pbVar14[3];
                pbVar12[4] = 0;
                pbVar12[3] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[5] >> (uVar9 & 0x1f));
                pbVar12[4] = bVar2;
                bVar5 = pbVar14[4];
                pbVar12[5] = 0;
                pbVar12[4] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[6] >> (uVar9 & 0x1f));
                pbVar12[5] = bVar2;
                bVar5 = pbVar14[5];
                pbVar12[6] = 0;
                pbVar12[5] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar2 = (byte)((int)(uint)pbVar14[7] >> (uVar9 & 0x1f));
                pbVar12[6] = bVar2;
                bVar5 = pbVar14[6];
                pbVar12[7] = 0;
                pbVar12[6] = bVar2 | bVar5 << (uVar13 & 0x1f);
                bVar5 = (byte)((int)(uint)pbVar14[8] >> (uVar9 & 0x1f));
                pbVar12[7] = bVar5;
                pbVar11 = pbVar14 + 7;
                pbVar14 = pbVar14 + 8;
                pbVar12[7] = bVar5 | *pbVar11 << (uVar13 & 0x1f);
                pbVar12 = pbVar12 + 8;
                bVar24 = uVar20 != 1;
                uVar20 = uVar20 - 1;
              } while (bVar24);
            }
            uVar19 = uVar19 & 7;
            if (uVar19 != 0) {
              pbVar14 = param_7 + iVar10;
              pbVar12 = pbVar15 + iVar10;
              iVar10 = iVar10 + uVar19;
              do {
                *pbVar12 = 0;
                bVar2 = (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar2;
                bVar5 = *pbVar14;
                pbVar14 = pbVar14 + 1;
                *pbVar12 = bVar2 | bVar5 << (uVar13 & 0x1f);
                pbVar12 = pbVar12 + 1;
                bVar24 = uVar19 != 1;
                uVar19 = uVar19 - 1;
              } while (bVar24);
            }
            pbVar12 = pbVar15 + iVar10;
            bVar5 = *pbVar12 & (byte)(0xff >> (uVar18 + (uVar9 & 0xff) & 0x1f));
            *pbVar12 = bVar5;
            pbVar14 = param_7 + iVar10 + 1;
            pbVar15 = pbVar15 + 0x1c;
            *pbVar12 = bVar5 | (byte)(((int)(char)param_7[iVar10] & uVar8) << (uVar13 & 0x1f));
            param_7 = param_7 + param_6;
            *pbVar12 = *pbVar12 | (byte)((int)((int)(char)*pbVar14 & uVar23) >> (uVar9 & 0x1f));
          }
        }
      }
    }
    else if (*(char *)(param_9 + 1) == '\0') {
      if (uVar9 == 0) {
        if (uVar23 == 0) {
          if (param_8 == 0) {
            for (; param_4 != 0; param_4 = param_4 - 1) {
              iVar7 = 0;
              uVar8 = param_6 * (uint)(0 < param_6);
              uVar9 = uVar8 >> 3;
              if (uVar9 != 0) {
                iVar7 = uVar9 << 3;
                pbVar12 = pbVar15;
                pbVar14 = param_7;
                do {
                  *pbVar12 = ~*pbVar14;
                  pbVar12[1] = ~pbVar14[1];
                  pbVar12[2] = ~pbVar14[2];
                  pbVar12[3] = ~pbVar14[3];
                  pbVar12[4] = ~pbVar14[4];
                  pbVar12[5] = ~pbVar14[5];
                  pbVar12[6] = ~pbVar14[6];
                  pbVar11 = pbVar14 + 7;
                  pbVar14 = pbVar14 + 8;
                  pbVar12[7] = ~*pbVar11;
                  pbVar12 = pbVar12 + 8;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              uVar8 = uVar8 & 7;
              if (uVar8 != 0) {
                pbVar12 = param_7 + iVar7;
                pbVar14 = pbVar15 + iVar7;
                do {
                  bVar17 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  *pbVar14 = ~bVar17;
                  pbVar14 = pbVar14 + 1;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              pbVar15 = pbVar15 + 0x1c;
              param_7 = param_7 + param_6;
            }
          }
          else {
            bVar17 = (byte)(0xff >> (param_8 & 0x1f));
            uVar8 = param_4 >> 1;
            if (uVar8 != 0) {
              do {
                iVar7 = 1;
                *pbVar15 = *pbVar15 & ~(*param_7 & bVar17);
                uVar9 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                uVar13 = uVar9 >> 3;
                if (uVar13 != 0) {
                  pbVar14 = param_7 + 1;
                  pbVar12 = pbVar15 + 1;
                  iVar7 = uVar13 * 8 + 1;
                  do {
                    *pbVar12 = ~*pbVar14;
                    pbVar12[1] = ~pbVar14[1];
                    pbVar12[2] = ~pbVar14[2];
                    pbVar12[3] = ~pbVar14[3];
                    pbVar12[4] = ~pbVar14[4];
                    pbVar12[5] = ~pbVar14[5];
                    pbVar12[6] = ~pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = ~*pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar13 != 1;
                    uVar13 = uVar13 - 1;
                  } while (bVar24);
                }
                uVar9 = uVar9 & 7;
                if (uVar9 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7;
                  do {
                    bVar6 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = ~bVar6;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                param_7 = param_7 + param_6;
                iVar7 = 1;
                pbVar15[0x1c] = pbVar15[0x1c] & ~(*param_7 & bVar17);
                uVar9 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                uVar13 = uVar9 >> 3;
                if (uVar13 != 0) {
                  pbVar14 = param_7 + 1;
                  pbVar12 = pbVar15 + 0x1d;
                  iVar7 = uVar13 * 8 + 1;
                  do {
                    *pbVar12 = ~*pbVar14;
                    pbVar12[1] = ~pbVar14[1];
                    pbVar12[2] = ~pbVar14[2];
                    pbVar12[3] = ~pbVar14[3];
                    pbVar12[4] = ~pbVar14[4];
                    pbVar12[5] = ~pbVar14[5];
                    pbVar12[6] = ~pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = ~*pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar13 != 1;
                    uVar13 = uVar13 - 1;
                  } while (bVar24);
                }
                uVar9 = uVar9 & 7;
                if (uVar9 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7 + 0x1c;
                  do {
                    bVar6 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = ~bVar6;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                pbVar15 = pbVar15 + 0x38;
                param_7 = param_7 + param_6;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            param_4 = param_4 & 1;
            if (param_4 != 0) {
              do {
                iVar7 = 1;
                *pbVar15 = *pbVar15 & ~(*param_7 & bVar17);
                uVar8 = (param_6 + -1) * (uint)(0 < param_6 + -1);
                uVar9 = uVar8 >> 3;
                if (uVar9 != 0) {
                  pbVar14 = param_7 + 1;
                  pbVar12 = pbVar15 + 1;
                  iVar7 = uVar9 * 8 + 1;
                  do {
                    *pbVar12 = ~*pbVar14;
                    pbVar12[1] = ~pbVar14[1];
                    pbVar12[2] = ~pbVar14[2];
                    pbVar12[3] = ~pbVar14[3];
                    pbVar12[4] = ~pbVar14[4];
                    pbVar12[5] = ~pbVar14[5];
                    pbVar12[6] = ~pbVar14[6];
                    pbVar11 = pbVar14 + 7;
                    pbVar14 = pbVar14 + 8;
                    pbVar12[7] = ~*pbVar11;
                    pbVar12 = pbVar12 + 8;
                    bVar24 = uVar9 != 1;
                    uVar9 = uVar9 - 1;
                  } while (bVar24);
                }
                uVar8 = uVar8 & 7;
                if (uVar8 != 0) {
                  pbVar12 = param_7 + iVar7;
                  pbVar14 = pbVar15 + iVar7;
                  do {
                    bVar6 = *pbVar12;
                    pbVar12 = pbVar12 + 1;
                    *pbVar14 = ~bVar6;
                    pbVar14 = pbVar14 + 1;
                    bVar24 = uVar8 != 1;
                    uVar8 = uVar8 - 1;
                  } while (bVar24);
                }
                pbVar15 = pbVar15 + 0x1c;
                param_7 = param_7 + param_6;
                bVar24 = param_4 != 1;
                param_4 = param_4 - 1;
              } while (bVar24);
            }
          }
        }
        else if (param_8 == 0) {
          for (; param_4 != 0; param_4 = param_4 - 1) {
            iVar7 = 0;
            uVar8 = (param_6 + -1) * (uint)(0 < param_6 + -1);
            uVar9 = uVar8 >> 3;
            if (uVar9 != 0) {
              iVar7 = uVar9 << 3;
              pbVar12 = pbVar15;
              pbVar14 = param_7;
              do {
                *pbVar12 = ~*pbVar14;
                pbVar12[1] = ~pbVar14[1];
                pbVar12[2] = ~pbVar14[2];
                pbVar12[3] = ~pbVar14[3];
                pbVar12[4] = ~pbVar14[4];
                pbVar12[5] = ~pbVar14[5];
                pbVar12[6] = ~pbVar14[6];
                pbVar11 = pbVar14 + 7;
                pbVar14 = pbVar14 + 8;
                pbVar12[7] = ~*pbVar11;
                pbVar12 = pbVar12 + 8;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            uVar8 = uVar8 & 7;
            if (uVar8 != 0) {
              pbVar12 = param_7 + iVar7;
              pbVar14 = pbVar15 + iVar7;
              iVar7 = iVar7 + uVar8;
              do {
                bVar17 = *pbVar12;
                pbVar12 = pbVar12 + 1;
                *pbVar14 = ~bVar17;
                pbVar14 = pbVar14 + 1;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            pbVar12 = pbVar15 + iVar7;
            pbVar15 = pbVar15 + 0x1c;
            *pbVar12 = *pbVar12 & ~(param_7[iVar7] & bVar5);
            param_7 = param_7 + param_6;
          }
        }
        else if ((int)(param_3 + uVar21) < 8) {
          uVar9 = (int)(0xff << (8U - param_3 & 0x1f) & 0xffU) >> (param_8 & 0x1f) & 0xff;
          uVar8 = param_4 >> 3;
          if (uVar8 != 0) {
            uVar13 = param_8 - uVar21;
            do {
              pbVar12 = param_7 + param_6;
              *pbVar15 = *pbVar15 & ~(byte)(((int)(char)*param_7 & uVar9) << (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x1c] =
                   pbVar15[0x1c] & ~(byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f));
              pbVar12 = pbVar14 + param_6;
              pbVar15[0x38] =
                   pbVar15[0x38] & ~(byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x54] =
                   pbVar15[0x54] & ~(byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f));
              pbVar12 = pbVar14 + param_6;
              pbVar15[0x70] =
                   pbVar15[0x70] & ~(byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x8c] =
                   pbVar15[0x8c] & ~(byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f));
              pbVar15[0xa8] =
                   pbVar15[0xa8] & ~(byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f));
              param_7 = pbVar14 + param_6 + param_6;
              pbVar15[0xc4] =
                   pbVar15[0xc4] & ~(byte)((uVar9 & (int)(char)pbVar14[param_6]) << (uVar13 & 0x1f))
              ;
              pbVar15 = pbVar15 + 0xe0;
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          param_4 = param_4 & 7;
          if (param_4 != 0) {
            do {
              bVar17 = *param_7;
              param_7 = param_7 + param_6;
              *pbVar15 = *pbVar15 &
                         ~(byte)(((int)(char)bVar17 & uVar9) << (param_8 - uVar21 & 0x1f));
              pbVar15 = pbVar15 + 0x1c;
              bVar24 = param_4 != 1;
              param_4 = param_4 - 1;
            } while (bVar24);
          }
        }
        else {
          bVar17 = (byte)(0xff >> (param_8 & 0x1f));
          uVar8 = param_4 >> 1;
          if (uVar8 != 0) {
            do {
              iVar7 = 1;
              *pbVar15 = *pbVar15 & ~(*param_7 & bVar17);
              uVar9 = (param_6 + -2) * (uint)(0 < param_6 + -2);
              uVar13 = uVar9 >> 3;
              if (uVar13 != 0) {
                pbVar12 = param_7 + 1;
                pbVar14 = pbVar15 + 1;
                iVar7 = uVar13 * 8 + 1;
                do {
                  *pbVar14 = *pbVar12;
                  pbVar14[1] = pbVar12[1];
                  pbVar14[2] = pbVar12[2];
                  pbVar14[3] = pbVar12[3];
                  pbVar14[4] = pbVar12[4];
                  pbVar14[5] = pbVar12[5];
                  pbVar14[6] = pbVar12[6];
                  pbVar11 = pbVar12 + 7;
                  pbVar12 = pbVar12 + 8;
                  pbVar14[7] = *pbVar11;
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar13 != 1;
                  uVar13 = uVar13 - 1;
                } while (bVar24);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                pbVar12 = param_7 + iVar7;
                pbVar14 = pbVar15 + iVar7;
                iVar7 = iVar7 + uVar9;
                do {
                  bVar6 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  *pbVar14 = bVar6;
                  pbVar14 = pbVar14 + 1;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              pbVar12 = param_7 + param_6;
              pbVar15[iVar7] = pbVar15[iVar7] & ~(param_7[iVar7] & bVar5);
              iVar7 = 1;
              pbVar15[0x1c] = pbVar15[0x1c] & ~(*pbVar12 & bVar17);
              uVar9 = (param_6 + -2) * (uint)(0 < param_6 + -2);
              uVar13 = uVar9 >> 3;
              if (uVar13 != 0) {
                pbVar14 = pbVar12 + 1;
                pbVar11 = pbVar15 + 0x1d;
                iVar7 = uVar13 * 8 + 1;
                do {
                  *pbVar11 = *pbVar14;
                  pbVar11[1] = pbVar14[1];
                  pbVar11[2] = pbVar14[2];
                  pbVar11[3] = pbVar14[3];
                  pbVar11[4] = pbVar14[4];
                  pbVar11[5] = pbVar14[5];
                  pbVar11[6] = pbVar14[6];
                  pbVar1 = pbVar14 + 7;
                  pbVar14 = pbVar14 + 8;
                  pbVar11[7] = *pbVar1;
                  pbVar11 = pbVar11 + 8;
                  bVar24 = uVar13 != 1;
                  uVar13 = uVar13 - 1;
                } while (bVar24);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                pbVar14 = pbVar12 + iVar7;
                pbVar11 = pbVar15 + iVar7 + 0x1c;
                iVar7 = iVar7 + uVar9;
                do {
                  bVar6 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar11 = bVar6;
                  pbVar11 = pbVar11 + 1;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              pbVar14 = pbVar15 + iVar7 + 0x1c;
              pbVar15 = pbVar15 + 0x38;
              *pbVar14 = *pbVar14 & ~(pbVar12[iVar7] & bVar5);
              param_7 = pbVar12 + param_6;
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          param_4 = param_4 & 1;
          if (param_4 != 0) {
            do {
              iVar7 = 1;
              *pbVar15 = *pbVar15 & ~(*param_7 & bVar17);
              uVar8 = (param_6 + -2) * (uint)(0 < param_6 + -2);
              uVar9 = uVar8 >> 3;
              if (uVar9 != 0) {
                pbVar12 = param_7 + 1;
                pbVar14 = pbVar15 + 1;
                iVar7 = uVar9 * 8 + 1;
                do {
                  *pbVar14 = *pbVar12;
                  pbVar14[1] = pbVar12[1];
                  pbVar14[2] = pbVar12[2];
                  pbVar14[3] = pbVar12[3];
                  pbVar14[4] = pbVar12[4];
                  pbVar14[5] = pbVar12[5];
                  pbVar14[6] = pbVar12[6];
                  pbVar11 = pbVar12 + 7;
                  pbVar12 = pbVar12 + 8;
                  pbVar14[7] = *pbVar11;
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              uVar8 = uVar8 & 7;
              if (uVar8 != 0) {
                pbVar12 = param_7 + iVar7;
                pbVar14 = pbVar15 + iVar7;
                iVar7 = iVar7 + uVar8;
                do {
                  bVar6 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  *pbVar14 = bVar6;
                  pbVar14 = pbVar14 + 1;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              pbVar12 = pbVar15 + iVar7;
              pbVar15 = pbVar15 + 0x1c;
              *pbVar12 = *pbVar12 & ~(param_7[iVar7] & bVar5);
              param_7 = param_7 + param_6;
              bVar24 = param_4 != 1;
              param_4 = param_4 - 1;
            } while (bVar24);
          }
        }
      }
      else if ((param_8 == 0) || ((int)param_8 <= (int)uVar21)) {
        if (uVar13 < uVar18) {
          iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
          for (; param_4 != 0; param_4 = param_4 - 1) {
            iVar10 = 1;
            *pbVar15 = *pbVar15 & ~(bVar6 & (byte)((int)(uint)*param_7 >> (uVar9 & 0x1f)));
            uVar8 = iVar7 * (uint)(0 < iVar7);
            uVar18 = uVar8 >> 3;
            if (uVar18 != 0) {
              pbVar14 = pbVar15 + 1;
              iVar10 = uVar18 * 8 + 1;
              pbVar12 = param_7;
              do {
                bVar17 = *pbVar14 & ~(byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                *pbVar14 = bVar17;
                *pbVar14 = ~(*pbVar12 << (uVar13 & 0x1f)) & bVar17;
                bVar17 = pbVar14[1] & ~(byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f));
                pbVar14[1] = bVar17;
                pbVar14[1] = ~(pbVar12[1] << (uVar13 & 0x1f)) & bVar17;
                bVar17 = pbVar14[2] & ~(byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f));
                pbVar14[2] = bVar17;
                pbVar14[2] = ~(pbVar12[2] << (uVar13 & 0x1f)) & bVar17;
                bVar17 = pbVar14[3] & ~(byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f));
                pbVar14[3] = bVar17;
                pbVar14[3] = ~(pbVar12[3] << (uVar13 & 0x1f)) & bVar17;
                bVar17 = pbVar14[4] & ~(byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f));
                pbVar14[4] = bVar17;
                pbVar14[4] = ~(pbVar12[4] << (uVar13 & 0x1f)) & bVar17;
                bVar17 = pbVar14[5] & ~(byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f));
                pbVar14[5] = bVar17;
                pbVar14[5] = ~(pbVar12[5] << (uVar13 & 0x1f)) & bVar17;
                bVar17 = pbVar14[6] & ~(byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f));
                pbVar14[6] = bVar17;
                pbVar14[6] = ~(pbVar12[6] << (uVar13 & 0x1f)) & bVar17;
                bVar17 = pbVar14[7] & ~(byte)((int)(uint)pbVar12[8] >> (uVar9 & 0x1f));
                pbVar14[7] = bVar17;
                pbVar11 = pbVar12 + 7;
                pbVar12 = pbVar12 + 8;
                pbVar14[7] = ~(*pbVar11 << (uVar13 & 0x1f)) & bVar17;
                pbVar14 = pbVar14 + 8;
                bVar24 = uVar18 != 1;
                uVar18 = uVar18 - 1;
              } while (bVar24);
            }
            uVar8 = uVar8 & 7;
            if (uVar8 != 0) {
              pbVar14 = param_7 + iVar10 + -1;
              pbVar12 = pbVar15 + iVar10;
              iVar10 = iVar10 + uVar8;
              do {
                bVar5 = *pbVar12 & ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar5;
                bVar17 = *pbVar14;
                pbVar14 = pbVar14 + 1;
                *pbVar12 = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                pbVar12 = pbVar12 + 1;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            iVar16 = iVar10 + -1;
            pbVar12 = param_7 + iVar16;
            pbVar14 = pbVar15 + iVar10;
            pbVar15[iVar16] =
                 pbVar15[iVar16] & ~(byte)((int)(uint)param_7[iVar16] >> (uVar9 & 0x1f));
            pbVar15 = pbVar15 + 0x1c;
            param_7 = param_7 + param_6;
            *pbVar14 = *pbVar14 & ~(byte)(((int)(char)*pbVar12 & uVar23) << (uVar13 & 0x1f));
          }
        }
        else {
          iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
          iVar10 = iVar7 + -1;
          if (iVar7 + -1 < 0) {
            uVar9 = (int)(0xff << (8U - param_3 & 0x1f) & 0xffU) >> (param_8 & 0x1f) & 0xff;
            uVar8 = param_4 >> 3;
            if (uVar8 != 0) {
              uVar13 = uVar21 - param_8;
              do {
                pbVar12 = param_7 + param_6;
                *pbVar15 = *pbVar15 & ~(byte)((int)((int)(char)*param_7 & uVar9) >> (uVar13 & 0x1f))
                ;
                pbVar14 = pbVar12 + param_6;
                pbVar15[0x1c] =
                     pbVar15[0x1c] & ~(byte)((int)((int)(char)*pbVar12 & uVar9) >> (uVar13 & 0x1f));
                pbVar12 = pbVar14 + param_6;
                pbVar15[0x38] =
                     pbVar15[0x38] & ~(byte)((int)((int)(char)*pbVar14 & uVar9) >> (uVar13 & 0x1f));
                pbVar14 = pbVar12 + param_6;
                pbVar15[0x54] =
                     pbVar15[0x54] & ~(byte)((int)((int)(char)*pbVar12 & uVar9) >> (uVar13 & 0x1f));
                pbVar12 = pbVar14 + param_6;
                pbVar15[0x70] =
                     pbVar15[0x70] & ~(byte)((int)((int)(char)*pbVar14 & uVar9) >> (uVar13 & 0x1f));
                pbVar14 = pbVar12 + param_6;
                pbVar15[0x8c] =
                     pbVar15[0x8c] & ~(byte)((int)((int)(char)*pbVar12 & uVar9) >> (uVar13 & 0x1f));
                pbVar15[0xa8] =
                     pbVar15[0xa8] & ~(byte)((int)((int)(char)*pbVar14 & uVar9) >> (uVar13 & 0x1f));
                param_7 = pbVar14 + param_6 + param_6;
                pbVar15[0xc4] =
                     pbVar15[0xc4] &
                     ~(byte)((int)((int)(char)pbVar14[param_6] & uVar9) >> (uVar13 & 0x1f));
                pbVar15 = pbVar15 + 0xe0;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            param_4 = param_4 & 7;
            if (param_4 != 0) {
              do {
                bVar17 = *param_7;
                param_7 = param_7 + param_6;
                *pbVar15 = *pbVar15 &
                           ~(byte)((int)((int)(char)bVar17 & uVar9) >> (uVar21 - param_8 & 0x1f));
                pbVar15 = pbVar15 + 0x1c;
                bVar24 = param_4 != 1;
                param_4 = param_4 - 1;
              } while (bVar24);
            }
          }
          else {
            for (; param_4 != 0; param_4 = param_4 - 1) {
              iVar7 = 1;
              *pbVar15 = *pbVar15 & ~(bVar6 & (byte)((int)(uint)*param_7 >> (uVar9 & 0x1f)));
              uVar18 = iVar10 * (uint)(0 < iVar10);
              uVar19 = uVar18 >> 3;
              if (uVar19 != 0) {
                pbVar14 = pbVar15 + 1;
                iVar7 = uVar19 * 8 + 1;
                pbVar12 = param_7;
                do {
                  bVar17 = *pbVar14 & ~(byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                  *pbVar14 = bVar17;
                  *pbVar14 = ~(*pbVar12 << (uVar13 & 0x1f)) & bVar17;
                  bVar17 = pbVar14[1] & ~(byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f));
                  pbVar14[1] = bVar17;
                  pbVar14[1] = ~(pbVar12[1] << (uVar13 & 0x1f)) & bVar17;
                  bVar17 = pbVar14[2] & ~(byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f));
                  pbVar14[2] = bVar17;
                  pbVar14[2] = ~(pbVar12[2] << (uVar13 & 0x1f)) & bVar17;
                  bVar17 = pbVar14[3] & ~(byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f));
                  pbVar14[3] = bVar17;
                  pbVar14[3] = ~(pbVar12[3] << (uVar13 & 0x1f)) & bVar17;
                  bVar17 = pbVar14[4] & ~(byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f));
                  pbVar14[4] = bVar17;
                  pbVar14[4] = ~(pbVar12[4] << (uVar13 & 0x1f)) & bVar17;
                  bVar17 = pbVar14[5] & ~(byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f));
                  pbVar14[5] = bVar17;
                  pbVar14[5] = ~(pbVar12[5] << (uVar13 & 0x1f)) & bVar17;
                  bVar17 = pbVar14[6] & ~(byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f));
                  pbVar14[6] = bVar17;
                  pbVar14[6] = ~(pbVar12[6] << (uVar13 & 0x1f)) & bVar17;
                  bVar17 = pbVar14[7] & ~(byte)((int)(uint)pbVar12[8] >> (uVar9 & 0x1f));
                  pbVar14[7] = bVar17;
                  pbVar11 = pbVar12 + 7;
                  pbVar12 = pbVar12 + 8;
                  pbVar14[7] = ~(*pbVar11 << (uVar13 & 0x1f)) & bVar17;
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar19 != 1;
                  uVar19 = uVar19 - 1;
                } while (bVar24);
              }
              uVar18 = uVar18 & 7;
              if (uVar18 != 0) {
                pbVar14 = param_7 + iVar7 + -1;
                pbVar12 = pbVar15 + iVar7;
                iVar7 = iVar7 + uVar18;
                do {
                  bVar5 = *pbVar12 & ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                  *pbVar12 = bVar5;
                  bVar17 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar12 = ~(bVar17 << (uVar13 & 0x1f)) & bVar5;
                  pbVar12 = pbVar12 + 1;
                  bVar24 = uVar18 != 1;
                  uVar18 = uVar18 - 1;
                } while (bVar24);
              }
              pbVar14 = param_7 + iVar7;
              pbVar12 = pbVar15 + iVar7;
              *pbVar12 = *pbVar12 &
                         ~(byte)(((int)(char)param_7[iVar7 + -1] & uVar8) << (uVar13 & 0x1f));
              pbVar15 = pbVar15 + 0x1c;
              param_7 = param_7 + param_6;
              *pbVar12 = *pbVar12 & ~(byte)((int)((int)(char)*pbVar14 & uVar23) >> (uVar9 & 0x1f));
            }
          }
        }
      }
      else {
        iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
        if (iVar7 + -1 < 0) {
          uVar9 = (int)(0xff << (8U - param_3 & 0x1f) & 0xffU) >> (param_8 & 0x1f) & 0xff;
          uVar8 = param_4 >> 3;
          if (uVar8 != 0) {
            uVar13 = param_8 - uVar21;
            do {
              pbVar12 = param_7 + param_6;
              *pbVar15 = *pbVar15 & ~(byte)(((int)(char)*param_7 & uVar9) << (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x1c] =
                   pbVar15[0x1c] & ~(byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f));
              pbVar12 = pbVar14 + param_6;
              pbVar15[0x38] =
                   pbVar15[0x38] & ~(byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x54] =
                   pbVar15[0x54] & ~(byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f));
              pbVar12 = pbVar14 + param_6;
              pbVar15[0x70] =
                   pbVar15[0x70] & ~(byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x8c] =
                   pbVar15[0x8c] & ~(byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f));
              pbVar15[0xa8] =
                   pbVar15[0xa8] & ~(byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f));
              param_7 = pbVar14 + param_6 + param_6;
              pbVar15[0xc4] =
                   pbVar15[0xc4] & ~(byte)((uVar9 & (int)(char)pbVar14[param_6]) << (uVar13 & 0x1f))
              ;
              pbVar15 = pbVar15 + 0xe0;
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          param_4 = param_4 & 7;
          if (param_4 != 0) {
            do {
              bVar17 = *param_7;
              param_7 = param_7 + param_6;
              *pbVar15 = *pbVar15 &
                         ~(byte)(((int)(char)bVar17 & uVar9) << (param_8 - uVar21 & 0x1f));
              pbVar15 = pbVar15 + 0x1c;
              bVar24 = param_4 != 1;
              param_4 = param_4 - 1;
            } while (bVar24);
          }
        }
        else if (uVar9 < 9) {
          for (; param_4 != 0; param_4 = param_4 - 1) {
            bVar17 = *pbVar15 & ~(bVar6 & *param_7 << (uVar13 & 0x1f));
            *pbVar15 = bVar17;
            iVar10 = 1;
            *pbVar15 = ~(byte)((int)(uint)param_7[1] >> (uVar9 & 0x1f)) & bVar17;
            uVar8 = (iVar7 + -1) * (uint)(0 < iVar7 + -1);
            uVar18 = uVar8 >> 3;
            if (uVar18 != 0) {
              pbVar14 = param_7 + 1;
              pbVar12 = pbVar15 + 1;
              iVar10 = uVar18 * 8 + 1;
              do {
                bVar17 = *pbVar12 & ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar17;
                *pbVar12 = bVar17 & (byte)(~(uint)*pbVar14 << (uVar13 & 0x1f));
                bVar17 = pbVar12[1] & ~(byte)((int)(uint)pbVar14[2] >> (uVar9 & 0x1f));
                pbVar12[1] = bVar17;
                pbVar12[1] = bVar17 & (byte)(~(uint)pbVar14[1] << (uVar13 & 0x1f));
                bVar17 = pbVar12[2] & ~(byte)((int)(uint)pbVar14[3] >> (uVar9 & 0x1f));
                pbVar12[2] = bVar17;
                pbVar12[2] = bVar17 & (byte)(~(uint)pbVar14[2] << (uVar13 & 0x1f));
                bVar17 = pbVar12[3] & ~(byte)((int)(uint)pbVar14[4] >> (uVar9 & 0x1f));
                pbVar12[3] = bVar17;
                pbVar12[3] = bVar17 & (byte)(~(uint)pbVar14[3] << (uVar13 & 0x1f));
                bVar17 = pbVar12[4] & ~(byte)((int)(uint)pbVar14[5] >> (uVar9 & 0x1f));
                pbVar12[4] = bVar17;
                pbVar12[4] = bVar17 & (byte)(~(uint)pbVar14[4] << (uVar13 & 0x1f));
                bVar17 = pbVar12[5] & ~(byte)((int)(uint)pbVar14[6] >> (uVar9 & 0x1f));
                pbVar12[5] = bVar17;
                pbVar12[5] = bVar17 & (byte)(~(uint)pbVar14[5] << (uVar13 & 0x1f));
                bVar17 = pbVar12[6] & ~(byte)((int)(uint)pbVar14[7] >> (uVar9 & 0x1f));
                pbVar12[6] = bVar17;
                pbVar12[6] = bVar17 & (byte)(~(uint)pbVar14[6] << (uVar13 & 0x1f));
                bVar17 = pbVar12[7] & ~(byte)((int)(uint)pbVar14[8] >> (uVar9 & 0x1f));
                pbVar12[7] = bVar17;
                pbVar11 = pbVar14 + 7;
                pbVar14 = pbVar14 + 8;
                pbVar12[7] = bVar17 & (byte)(~(uint)*pbVar11 << (uVar13 & 0x1f));
                pbVar12 = pbVar12 + 8;
                bVar24 = uVar18 != 1;
                uVar18 = uVar18 - 1;
              } while (bVar24);
            }
            uVar8 = uVar8 & 7;
            if (uVar8 != 0) {
              pbVar12 = param_7 + iVar10;
              pbVar14 = pbVar15 + iVar10;
              iVar10 = iVar10 + uVar8;
              do {
                bVar5 = *pbVar14 & ~(byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                *pbVar14 = bVar5;
                bVar17 = *pbVar12;
                pbVar12 = pbVar12 + 1;
                *pbVar14 = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                pbVar14 = pbVar14 + 1;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            pbVar12 = param_7 + iVar10;
            pbVar14 = pbVar15 + iVar10;
            pbVar15[iVar10 + -1] =
                 pbVar15[iVar10 + -1] & ~(byte)((int)(uint)param_7[iVar10] >> (uVar9 & 0x1f));
            pbVar15 = pbVar15 + 0x1c;
            param_7 = param_7 + param_6;
            *pbVar14 = *pbVar14 & ~(byte)(((int)(char)*pbVar12 & uVar23) << (uVar13 & 0x1f));
          }
        }
        else {
          uVar9 = 0x10 - uVar9;
          for (; param_4 != 0; param_4 = param_4 - 1) {
            bVar17 = *pbVar15 & ~(bVar6 & *param_7 << (uVar13 & 0x1f));
            *pbVar15 = bVar17;
            iVar10 = 1;
            *pbVar15 = ~(byte)((int)(uint)param_7[1] >> (uVar9 & 0x1f)) & bVar17;
            uVar18 = (iVar7 + -2) * (uint)(0 < iVar7 + -2);
            uVar19 = uVar18 >> 3;
            if (uVar19 != 0) {
              pbVar14 = param_7 + 1;
              pbVar12 = pbVar15 + 1;
              iVar10 = uVar19 * 8 + 1;
              do {
                bVar17 = *pbVar12 & ~(byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar17;
                *pbVar12 = bVar17 & (byte)(~(uint)*pbVar14 << (uVar13 & 0x1f));
                bVar17 = pbVar12[1] & ~(byte)((int)(uint)pbVar14[2] >> (uVar9 & 0x1f));
                pbVar12[1] = bVar17;
                pbVar12[1] = bVar17 & (byte)(~(uint)pbVar14[1] << (uVar13 & 0x1f));
                bVar17 = pbVar12[2] & ~(byte)((int)(uint)pbVar14[3] >> (uVar9 & 0x1f));
                pbVar12[2] = bVar17;
                pbVar12[2] = bVar17 & (byte)(~(uint)pbVar14[2] << (uVar13 & 0x1f));
                bVar17 = pbVar12[3] & ~(byte)((int)(uint)pbVar14[4] >> (uVar9 & 0x1f));
                pbVar12[3] = bVar17;
                pbVar12[3] = bVar17 & (byte)(~(uint)pbVar14[3] << (uVar13 & 0x1f));
                bVar17 = pbVar12[4] & ~(byte)((int)(uint)pbVar14[5] >> (uVar9 & 0x1f));
                pbVar12[4] = bVar17;
                pbVar12[4] = bVar17 & (byte)(~(uint)pbVar14[4] << (uVar13 & 0x1f));
                bVar17 = pbVar12[5] & ~(byte)((int)(uint)pbVar14[6] >> (uVar9 & 0x1f));
                pbVar12[5] = bVar17;
                pbVar12[5] = bVar17 & (byte)(~(uint)pbVar14[5] << (uVar13 & 0x1f));
                bVar17 = pbVar12[6] & ~(byte)((int)(uint)pbVar14[7] >> (uVar9 & 0x1f));
                pbVar12[6] = bVar17;
                pbVar12[6] = bVar17 & (byte)(~(uint)pbVar14[6] << (uVar13 & 0x1f));
                bVar17 = pbVar12[7] & ~(byte)((int)(uint)pbVar14[8] >> (uVar9 & 0x1f));
                pbVar12[7] = bVar17;
                pbVar11 = pbVar14 + 7;
                pbVar14 = pbVar14 + 8;
                pbVar12[7] = bVar17 & (byte)(~(uint)*pbVar11 << (uVar13 & 0x1f));
                pbVar12 = pbVar12 + 8;
                bVar24 = uVar19 != 1;
                uVar19 = uVar19 - 1;
              } while (bVar24);
            }
            uVar18 = uVar18 & 7;
            if (uVar18 != 0) {
              pbVar12 = param_7 + iVar10;
              pbVar14 = pbVar15 + iVar10;
              iVar10 = iVar10 + uVar18;
              do {
                bVar5 = *pbVar14 & ~(byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                *pbVar14 = bVar5;
                bVar17 = *pbVar12;
                pbVar12 = pbVar12 + 1;
                *pbVar14 = bVar5 & (byte)(~(uint)bVar17 << (uVar13 & 0x1f));
                pbVar14 = pbVar14 + 1;
                bVar24 = uVar18 != 1;
                uVar18 = uVar18 - 1;
              } while (bVar24);
            }
            pbVar12 = pbVar15 + iVar10;
            pbVar14 = param_7 + iVar10 + 1;
            bVar17 = *pbVar12 & (byte)(~((int)(char)param_7[iVar10] & uVar8) << (uVar13 & 0x1f));
            *pbVar12 = bVar17;
            pbVar15 = pbVar15 + 0x1c;
            param_7 = param_7 + param_6;
            *pbVar12 = ~(byte)((int)(uVar23 & (int)(char)*pbVar14) >> (uVar9 & 0x1f)) & bVar17;
          }
        }
      }
    }
    else if (uVar9 == 0) {
      if (uVar23 == 0) {
        if (param_8 == 0) {
          for (; param_4 != 0; param_4 = param_4 - 1) {
            iVar7 = 0;
            uVar8 = param_6 * (uint)(0 < param_6);
            uVar9 = uVar8 >> 3;
            if (uVar9 != 0) {
              iVar7 = uVar9 << 3;
              pbVar12 = param_7;
              pbVar14 = pbVar15;
              do {
                *pbVar14 = *pbVar14 | *pbVar12;
                pbVar14[1] = pbVar14[1] | pbVar12[1];
                pbVar14[2] = pbVar14[2] | pbVar12[2];
                pbVar14[3] = pbVar14[3] | pbVar12[3];
                pbVar14[4] = pbVar14[4] | pbVar12[4];
                pbVar14[5] = pbVar14[5] | pbVar12[5];
                pbVar14[6] = pbVar14[6] | pbVar12[6];
                pbVar11 = pbVar12 + 7;
                pbVar12 = pbVar12 + 8;
                pbVar14[7] = pbVar14[7] | *pbVar11;
                pbVar14 = pbVar14 + 8;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            uVar8 = uVar8 & 7;
            if (uVar8 != 0) {
              pbVar14 = param_7 + iVar7;
              pbVar12 = pbVar15 + iVar7;
              do {
                bVar17 = *pbVar14;
                pbVar14 = pbVar14 + 1;
                *pbVar12 = *pbVar12 | bVar17;
                pbVar12 = pbVar12 + 1;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            pbVar15 = pbVar15 + 0x1c;
            param_7 = param_7 + param_6;
          }
        }
        else {
          bVar17 = (byte)(0xff >> (param_8 & 0x1f));
          uVar8 = param_4 >> 1;
          if (uVar8 != 0) {
            do {
              iVar7 = 1;
              *pbVar15 = *pbVar15 | *param_7 & bVar17;
              uVar9 = (param_6 + -1) * (uint)(0 < param_6 + -1);
              uVar13 = uVar9 >> 3;
              if (uVar13 != 0) {
                pbVar12 = param_7 + 1;
                pbVar14 = pbVar15 + 1;
                iVar7 = uVar13 * 8 + 1;
                do {
                  *pbVar14 = *pbVar14 | *pbVar12;
                  pbVar14[1] = pbVar14[1] | pbVar12[1];
                  pbVar14[2] = pbVar14[2] | pbVar12[2];
                  pbVar14[3] = pbVar14[3] | pbVar12[3];
                  pbVar14[4] = pbVar14[4] | pbVar12[4];
                  pbVar14[5] = pbVar14[5] | pbVar12[5];
                  pbVar14[6] = pbVar14[6] | pbVar12[6];
                  pbVar11 = pbVar12 + 7;
                  pbVar12 = pbVar12 + 8;
                  pbVar14[7] = pbVar14[7] | *pbVar11;
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar13 != 1;
                  uVar13 = uVar13 - 1;
                } while (bVar24);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                pbVar14 = param_7 + iVar7;
                pbVar12 = pbVar15 + iVar7;
                do {
                  bVar6 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar12 = *pbVar12 | bVar6;
                  pbVar12 = pbVar12 + 1;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              param_7 = param_7 + param_6;
              iVar7 = 1;
              pbVar15[0x1c] = pbVar15[0x1c] | *param_7 & bVar17;
              uVar9 = (param_6 + -1) * (uint)(0 < param_6 + -1);
              uVar13 = uVar9 >> 3;
              if (uVar13 != 0) {
                pbVar12 = param_7 + 1;
                pbVar14 = pbVar15 + 0x1d;
                iVar7 = uVar13 * 8 + 1;
                do {
                  *pbVar14 = *pbVar14 | *pbVar12;
                  pbVar14[1] = pbVar14[1] | pbVar12[1];
                  pbVar14[2] = pbVar14[2] | pbVar12[2];
                  pbVar14[3] = pbVar14[3] | pbVar12[3];
                  pbVar14[4] = pbVar14[4] | pbVar12[4];
                  pbVar14[5] = pbVar14[5] | pbVar12[5];
                  pbVar14[6] = pbVar14[6] | pbVar12[6];
                  pbVar11 = pbVar12 + 7;
                  pbVar12 = pbVar12 + 8;
                  pbVar14[7] = pbVar14[7] | *pbVar11;
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar13 != 1;
                  uVar13 = uVar13 - 1;
                } while (bVar24);
              }
              uVar9 = uVar9 & 7;
              if (uVar9 != 0) {
                pbVar14 = param_7 + iVar7;
                pbVar12 = pbVar15 + iVar7 + 0x1c;
                do {
                  bVar6 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar12 = *pbVar12 | bVar6;
                  pbVar12 = pbVar12 + 1;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              pbVar15 = pbVar15 + 0x38;
              param_7 = param_7 + param_6;
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          param_4 = param_4 & 1;
          if (param_4 != 0) {
            do {
              iVar7 = 1;
              *pbVar15 = *pbVar15 | *param_7 & bVar17;
              uVar8 = (param_6 + -1) * (uint)(0 < param_6 + -1);
              uVar9 = uVar8 >> 3;
              if (uVar9 != 0) {
                pbVar12 = param_7 + 1;
                pbVar14 = pbVar15 + 1;
                iVar7 = uVar9 * 8 + 1;
                do {
                  *pbVar14 = *pbVar14 | *pbVar12;
                  pbVar14[1] = pbVar14[1] | pbVar12[1];
                  pbVar14[2] = pbVar14[2] | pbVar12[2];
                  pbVar14[3] = pbVar14[3] | pbVar12[3];
                  pbVar14[4] = pbVar14[4] | pbVar12[4];
                  pbVar14[5] = pbVar14[5] | pbVar12[5];
                  pbVar14[6] = pbVar14[6] | pbVar12[6];
                  pbVar11 = pbVar12 + 7;
                  pbVar12 = pbVar12 + 8;
                  pbVar14[7] = pbVar14[7] | *pbVar11;
                  pbVar14 = pbVar14 + 8;
                  bVar24 = uVar9 != 1;
                  uVar9 = uVar9 - 1;
                } while (bVar24);
              }
              uVar8 = uVar8 & 7;
              if (uVar8 != 0) {
                pbVar14 = param_7 + iVar7;
                pbVar12 = pbVar15 + iVar7;
                do {
                  bVar6 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  *pbVar12 = *pbVar12 | bVar6;
                  pbVar12 = pbVar12 + 1;
                  bVar24 = uVar8 != 1;
                  uVar8 = uVar8 - 1;
                } while (bVar24);
              }
              pbVar15 = pbVar15 + 0x1c;
              param_7 = param_7 + param_6;
              bVar24 = param_4 != 1;
              param_4 = param_4 - 1;
            } while (bVar24);
          }
        }
      }
      else if (param_8 == 0) {
        for (; param_4 != 0; param_4 = param_4 - 1) {
          iVar7 = 0;
          uVar8 = (param_6 + -1) * (uint)(0 < param_6 + -1);
          uVar9 = uVar8 >> 3;
          if (uVar9 != 0) {
            iVar7 = uVar9 << 3;
            pbVar12 = param_7;
            pbVar14 = pbVar15;
            do {
              *pbVar14 = *pbVar14 | *pbVar12;
              pbVar14[1] = pbVar14[1] | pbVar12[1];
              pbVar14[2] = pbVar14[2] | pbVar12[2];
              pbVar14[3] = pbVar14[3] | pbVar12[3];
              pbVar14[4] = pbVar14[4] | pbVar12[4];
              pbVar14[5] = pbVar14[5] | pbVar12[5];
              pbVar14[6] = pbVar14[6] | pbVar12[6];
              pbVar11 = pbVar12 + 7;
              pbVar12 = pbVar12 + 8;
              pbVar14[7] = pbVar14[7] | *pbVar11;
              pbVar14 = pbVar14 + 8;
              bVar24 = uVar9 != 1;
              uVar9 = uVar9 - 1;
            } while (bVar24);
          }
          uVar8 = uVar8 & 7;
          if (uVar8 != 0) {
            pbVar14 = param_7 + iVar7;
            pbVar12 = pbVar15 + iVar7;
            iVar7 = iVar7 + uVar8;
            do {
              bVar17 = *pbVar14;
              pbVar14 = pbVar14 + 1;
              *pbVar12 = *pbVar12 | bVar17;
              pbVar12 = pbVar12 + 1;
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          pbVar12 = param_7 + iVar7;
          pbVar14 = pbVar15 + iVar7;
          pbVar15 = pbVar15 + 0x1c;
          param_7 = param_7 + param_6;
          *pbVar14 = *pbVar14 | *pbVar12 & bVar5;
        }
      }
      else if ((int)(param_3 + uVar21) < 8) {
        uVar9 = (int)(0xff << (8U - param_3 & 0x1f) & 0xffU) >> (param_8 & 0x1f) & 0xff;
        uVar8 = param_4 >> 3;
        if (uVar8 != 0) {
          uVar13 = param_8 - uVar21;
          do {
            pbVar12 = param_7 + param_6;
            *pbVar15 = *pbVar15 | (byte)(((int)(char)*param_7 & uVar9) << (uVar13 & 0x1f));
            pbVar14 = pbVar12 + param_6;
            pbVar15[0x1c] = pbVar15[0x1c] | (byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar12 = pbVar14 + param_6;
            pbVar15[0x38] = pbVar15[0x38] | (byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar14 = pbVar12 + param_6;
            pbVar15[0x54] = pbVar15[0x54] | (byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar12 = pbVar14 + param_6;
            pbVar15[0x70] = pbVar15[0x70] | (byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar14 = pbVar12 + param_6;
            pbVar15[0x8c] = pbVar15[0x8c] | (byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar15[0xa8] = pbVar15[0xa8] | (byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f))
            ;
            param_7 = pbVar14 + param_6 + param_6;
            pbVar15[0xc4] =
                 pbVar15[0xc4] | (byte)(((int)(char)pbVar14[param_6] & uVar9) << (uVar13 & 0x1f));
            pbVar15 = pbVar15 + 0xe0;
            bVar24 = uVar8 != 1;
            uVar8 = uVar8 - 1;
          } while (bVar24);
        }
        param_4 = param_4 & 7;
        if (param_4 != 0) {
          do {
            bVar17 = *param_7;
            param_7 = param_7 + param_6;
            *pbVar15 = *pbVar15 | (byte)(((int)(char)bVar17 & uVar9) << (param_8 - uVar21 & 0x1f));
            pbVar15 = pbVar15 + 0x1c;
            bVar24 = param_4 != 1;
            param_4 = param_4 - 1;
          } while (bVar24);
        }
      }
      else {
        bVar17 = (byte)(0xff >> (param_8 & 0x1f));
        uVar8 = param_4 >> 1;
        if (uVar8 != 0) {
          do {
            iVar7 = 1;
            *pbVar15 = *pbVar15 | *param_7 & bVar17;
            uVar9 = (param_6 + -2) * (uint)(0 < param_6 + -2);
            uVar13 = uVar9 >> 3;
            if (uVar13 != 0) {
              pbVar14 = param_7 + 1;
              pbVar12 = pbVar15 + 1;
              iVar7 = uVar13 * 8 + 1;
              do {
                *pbVar12 = *pbVar12 | *pbVar14;
                pbVar12[1] = pbVar12[1] | pbVar14[1];
                pbVar12[2] = pbVar12[2] | pbVar14[2];
                pbVar12[3] = pbVar12[3] | pbVar14[3];
                pbVar12[4] = pbVar12[4] | pbVar14[4];
                pbVar12[5] = pbVar12[5] | pbVar14[5];
                pbVar12[6] = pbVar12[6] | pbVar14[6];
                pbVar11 = pbVar14 + 7;
                pbVar14 = pbVar14 + 8;
                pbVar12[7] = pbVar12[7] | *pbVar11;
                pbVar12 = pbVar12 + 8;
                bVar24 = uVar13 != 1;
                uVar13 = uVar13 - 1;
              } while (bVar24);
            }
            uVar9 = uVar9 & 7;
            if (uVar9 != 0) {
              pbVar14 = param_7 + iVar7;
              pbVar12 = pbVar15 + iVar7;
              iVar7 = iVar7 + uVar9;
              do {
                bVar6 = *pbVar14;
                pbVar14 = pbVar14 + 1;
                *pbVar12 = *pbVar12 | bVar6;
                pbVar12 = pbVar12 + 1;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            pbVar12 = param_7 + param_6;
            pbVar15[iVar7] = pbVar15[iVar7] | param_7[iVar7] & bVar5;
            iVar7 = 1;
            pbVar15[0x1c] = pbVar15[0x1c] | *pbVar12 & bVar17;
            uVar9 = (param_6 + -2) * (uint)(0 < param_6 + -2);
            uVar13 = uVar9 >> 3;
            if (uVar13 != 0) {
              pbVar11 = pbVar12 + 1;
              pbVar14 = pbVar15 + 0x1d;
              iVar7 = uVar13 * 8 + 1;
              do {
                *pbVar14 = *pbVar14 | *pbVar11;
                pbVar14[1] = pbVar14[1] | pbVar11[1];
                pbVar14[2] = pbVar14[2] | pbVar11[2];
                pbVar14[3] = pbVar14[3] | pbVar11[3];
                pbVar14[4] = pbVar14[4] | pbVar11[4];
                pbVar14[5] = pbVar14[5] | pbVar11[5];
                pbVar14[6] = pbVar14[6] | pbVar11[6];
                pbVar1 = pbVar11 + 7;
                pbVar11 = pbVar11 + 8;
                pbVar14[7] = pbVar14[7] | *pbVar1;
                pbVar14 = pbVar14 + 8;
                bVar24 = uVar13 != 1;
                uVar13 = uVar13 - 1;
              } while (bVar24);
            }
            uVar9 = uVar9 & 7;
            if (uVar9 != 0) {
              pbVar11 = pbVar12 + iVar7;
              pbVar14 = pbVar15 + iVar7 + 0x1c;
              iVar7 = iVar7 + uVar9;
              do {
                bVar6 = *pbVar11;
                pbVar11 = pbVar11 + 1;
                *pbVar14 = *pbVar14 | bVar6;
                pbVar14 = pbVar14 + 1;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            pbVar14 = pbVar15 + iVar7 + 0x1c;
            pbVar15 = pbVar15 + 0x38;
            param_7 = pbVar12 + param_6;
            *pbVar14 = *pbVar14 | pbVar12[iVar7] & bVar5;
            bVar24 = uVar8 != 1;
            uVar8 = uVar8 - 1;
          } while (bVar24);
        }
        param_4 = param_4 & 1;
        if (param_4 != 0) {
          do {
            iVar7 = 1;
            *pbVar15 = *pbVar15 | *param_7 & bVar17;
            uVar8 = (param_6 + -2) * (uint)(0 < param_6 + -2);
            uVar9 = uVar8 >> 3;
            if (uVar9 != 0) {
              pbVar14 = param_7 + 1;
              pbVar12 = pbVar15 + 1;
              iVar7 = uVar9 * 8 + 1;
              do {
                *pbVar12 = *pbVar12 | *pbVar14;
                pbVar12[1] = pbVar12[1] | pbVar14[1];
                pbVar12[2] = pbVar12[2] | pbVar14[2];
                pbVar12[3] = pbVar12[3] | pbVar14[3];
                pbVar12[4] = pbVar12[4] | pbVar14[4];
                pbVar12[5] = pbVar12[5] | pbVar14[5];
                pbVar12[6] = pbVar12[6] | pbVar14[6];
                pbVar11 = pbVar14 + 7;
                pbVar14 = pbVar14 + 8;
                pbVar12[7] = pbVar12[7] | *pbVar11;
                pbVar12 = pbVar12 + 8;
                bVar24 = uVar9 != 1;
                uVar9 = uVar9 - 1;
              } while (bVar24);
            }
            uVar8 = uVar8 & 7;
            if (uVar8 != 0) {
              pbVar14 = param_7 + iVar7;
              pbVar12 = pbVar15 + iVar7;
              iVar7 = iVar7 + uVar8;
              do {
                bVar6 = *pbVar14;
                pbVar14 = pbVar14 + 1;
                *pbVar12 = *pbVar12 | bVar6;
                pbVar12 = pbVar12 + 1;
                bVar24 = uVar8 != 1;
                uVar8 = uVar8 - 1;
              } while (bVar24);
            }
            pbVar14 = param_7 + iVar7;
            pbVar12 = pbVar15 + iVar7;
            pbVar15 = pbVar15 + 0x1c;
            param_7 = param_7 + param_6;
            *pbVar12 = *pbVar12 | *pbVar14 & bVar5;
            bVar24 = param_4 != 1;
            param_4 = param_4 - 1;
          } while (bVar24);
        }
      }
    }
    else if ((param_8 == 0) || ((int)param_8 <= (int)uVar21)) {
      if (uVar13 < uVar18) {
        iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
        for (; param_4 != 0; param_4 = param_4 - 1) {
          iVar10 = 1;
          *pbVar15 = *pbVar15 | bVar6 & (byte)((int)(uint)*param_7 >> (uVar9 & 0x1f));
          uVar8 = iVar7 * (uint)(0 < iVar7);
          uVar18 = uVar8 >> 3;
          if (uVar18 != 0) {
            pbVar14 = pbVar15 + 1;
            iVar10 = uVar18 * 8 + 1;
            pbVar12 = param_7;
            do {
              bVar17 = *pbVar14 | (byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
              *pbVar14 = bVar17;
              *pbVar14 = bVar17 | *pbVar12 << (uVar13 & 0x1f);
              bVar17 = pbVar14[1] | (byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f));
              pbVar14[1] = bVar17;
              pbVar14[1] = bVar17 | pbVar12[1] << (uVar13 & 0x1f);
              bVar17 = pbVar14[2] | (byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f));
              pbVar14[2] = bVar17;
              pbVar14[2] = bVar17 | pbVar12[2] << (uVar13 & 0x1f);
              bVar17 = pbVar14[3] | (byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f));
              pbVar14[3] = bVar17;
              pbVar14[3] = bVar17 | pbVar12[3] << (uVar13 & 0x1f);
              bVar17 = pbVar14[4] | (byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f));
              pbVar14[4] = bVar17;
              pbVar14[4] = bVar17 | pbVar12[4] << (uVar13 & 0x1f);
              bVar17 = pbVar14[5] | (byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f));
              pbVar14[5] = bVar17;
              pbVar14[5] = bVar17 | pbVar12[5] << (uVar13 & 0x1f);
              bVar17 = pbVar14[6] | (byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f));
              pbVar14[6] = bVar17;
              pbVar14[6] = bVar17 | pbVar12[6] << (uVar13 & 0x1f);
              bVar17 = pbVar14[7] | (byte)((int)(uint)pbVar12[8] >> (uVar9 & 0x1f));
              pbVar14[7] = bVar17;
              pbVar11 = pbVar12 + 7;
              pbVar12 = pbVar12 + 8;
              pbVar14[7] = bVar17 | *pbVar11 << (uVar13 & 0x1f);
              pbVar14 = pbVar14 + 8;
              bVar24 = uVar18 != 1;
              uVar18 = uVar18 - 1;
            } while (bVar24);
          }
          uVar8 = uVar8 & 7;
          if (uVar8 != 0) {
            pbVar14 = param_7 + iVar10 + -1;
            pbVar12 = pbVar15 + iVar10;
            iVar10 = iVar10 + uVar8;
            do {
              bVar5 = *pbVar12 | (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
              *pbVar12 = bVar5;
              bVar17 = *pbVar14;
              pbVar14 = pbVar14 + 1;
              *pbVar12 = bVar5 | bVar17 << (uVar13 & 0x1f);
              pbVar12 = pbVar12 + 1;
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          iVar16 = iVar10 + -1;
          pbVar12 = pbVar15 + iVar10;
          pbVar15[iVar16] = pbVar15[iVar16] | (byte)((int)(uint)param_7[iVar16] >> (uVar9 & 0x1f));
          pbVar15 = pbVar15 + 0x1c;
          *pbVar12 = *pbVar12 | (byte)((uVar23 & (int)(char)param_7[iVar16]) << (uVar13 & 0x1f));
          param_7 = param_7 + param_6;
        }
      }
      else {
        iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
        iVar10 = iVar7 + -1;
        if (iVar7 + -1 < 0) {
          uVar9 = (int)(0xff << (8U - param_3 & 0x1f) & 0xffU) >> (param_8 & 0x1f) & 0xff;
          uVar8 = param_4 >> 3;
          if (uVar8 != 0) {
            uVar13 = uVar21 - param_8;
            do {
              pbVar12 = param_7 + param_6;
              *pbVar15 = *pbVar15 | (byte)((int)((int)(char)*param_7 & uVar9) >> (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x1c] =
                   pbVar15[0x1c] | (byte)((int)((int)(char)*pbVar12 & uVar9) >> (uVar13 & 0x1f));
              pbVar12 = pbVar14 + param_6;
              pbVar15[0x38] =
                   pbVar15[0x38] | (byte)((int)((int)(char)*pbVar14 & uVar9) >> (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x54] =
                   pbVar15[0x54] | (byte)((int)((int)(char)*pbVar12 & uVar9) >> (uVar13 & 0x1f));
              pbVar12 = pbVar14 + param_6;
              pbVar15[0x70] =
                   pbVar15[0x70] | (byte)((int)((int)(char)*pbVar14 & uVar9) >> (uVar13 & 0x1f));
              pbVar14 = pbVar12 + param_6;
              pbVar15[0x8c] =
                   pbVar15[0x8c] | (byte)((int)((int)(char)*pbVar12 & uVar9) >> (uVar13 & 0x1f));
              pbVar15[0xa8] =
                   pbVar15[0xa8] | (byte)((int)((int)(char)*pbVar14 & uVar9) >> (uVar13 & 0x1f));
              param_7 = pbVar14 + param_6 + param_6;
              pbVar15[0xc4] =
                   pbVar15[0xc4] |
                   (byte)((int)((int)(char)pbVar14[param_6] & uVar9) >> (uVar13 & 0x1f));
              pbVar15 = pbVar15 + 0xe0;
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          param_4 = param_4 & 7;
          if (param_4 != 0) {
            do {
              bVar17 = *param_7;
              param_7 = param_7 + param_6;
              *pbVar15 = *pbVar15 |
                         (byte)((int)((int)(char)bVar17 & uVar9) >> (uVar21 - param_8 & 0x1f));
              pbVar15 = pbVar15 + 0x1c;
              bVar24 = param_4 != 1;
              param_4 = param_4 - 1;
            } while (bVar24);
          }
        }
        else {
          for (; param_4 != 0; param_4 = param_4 - 1) {
            iVar7 = 1;
            *pbVar15 = *pbVar15 | bVar6 & (byte)((int)(uint)*param_7 >> (uVar9 & 0x1f));
            uVar18 = iVar10 * (uint)(0 < iVar10);
            uVar19 = uVar18 >> 3;
            if (uVar19 != 0) {
              pbVar14 = pbVar15 + 1;
              iVar7 = uVar19 * 8 + 1;
              pbVar12 = param_7;
              do {
                bVar17 = *pbVar14 | (byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f));
                *pbVar14 = bVar17;
                *pbVar14 = bVar17 | *pbVar12 << (uVar13 & 0x1f);
                bVar17 = pbVar14[1] | (byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f));
                pbVar14[1] = bVar17;
                pbVar14[1] = bVar17 | pbVar12[1] << (uVar13 & 0x1f);
                bVar17 = pbVar14[2] | (byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f));
                pbVar14[2] = bVar17;
                pbVar14[2] = bVar17 | pbVar12[2] << (uVar13 & 0x1f);
                bVar17 = pbVar14[3] | (byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f));
                pbVar14[3] = bVar17;
                pbVar14[3] = bVar17 | pbVar12[3] << (uVar13 & 0x1f);
                bVar17 = pbVar14[4] | (byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f));
                pbVar14[4] = bVar17;
                pbVar14[4] = bVar17 | pbVar12[4] << (uVar13 & 0x1f);
                bVar17 = pbVar14[5] | (byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f));
                pbVar14[5] = bVar17;
                pbVar14[5] = bVar17 | pbVar12[5] << (uVar13 & 0x1f);
                bVar17 = pbVar14[6] | (byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f));
                pbVar14[6] = bVar17;
                pbVar14[6] = bVar17 | pbVar12[6] << (uVar13 & 0x1f);
                bVar17 = pbVar14[7] | (byte)((int)(uint)pbVar12[8] >> (uVar9 & 0x1f));
                pbVar14[7] = bVar17;
                pbVar11 = pbVar12 + 7;
                pbVar12 = pbVar12 + 8;
                pbVar14[7] = bVar17 | *pbVar11 << (uVar13 & 0x1f);
                pbVar14 = pbVar14 + 8;
                bVar24 = uVar19 != 1;
                uVar19 = uVar19 - 1;
              } while (bVar24);
            }
            uVar18 = uVar18 & 7;
            if (uVar18 != 0) {
              pbVar14 = param_7 + iVar7 + -1;
              pbVar12 = pbVar15 + iVar7;
              iVar7 = iVar7 + uVar18;
              do {
                bVar5 = *pbVar12 | (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
                *pbVar12 = bVar5;
                bVar17 = *pbVar14;
                pbVar14 = pbVar14 + 1;
                *pbVar12 = bVar5 | bVar17 << (uVar13 & 0x1f);
                pbVar12 = pbVar12 + 1;
                bVar24 = uVar18 != 1;
                uVar18 = uVar18 - 1;
              } while (bVar24);
            }
            pbVar12 = pbVar15 + iVar7;
            pbVar14 = param_7 + iVar7;
            bVar17 = *pbVar12 | (byte)(((int)(char)param_7[iVar7 + -1] & uVar8) << (uVar13 & 0x1f));
            *pbVar12 = bVar17;
            pbVar15 = pbVar15 + 0x1c;
            param_7 = param_7 + param_6;
            *pbVar12 = bVar17 | (byte)((int)((int)(char)*pbVar14 & uVar23) >> (uVar9 & 0x1f));
          }
        }
      }
    }
    else {
      iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
      if (iVar7 + -1 < 0) {
        uVar9 = (int)(0xff << (8U - param_3 & 0x1f) & 0xffU) >> (param_8 & 0x1f) & 0xff;
        uVar8 = param_4 >> 3;
        if (uVar8 != 0) {
          uVar13 = param_8 - uVar21;
          do {
            pbVar12 = param_7 + param_6;
            *pbVar15 = *pbVar15 | (byte)(((int)(char)*param_7 & uVar9) << (uVar13 & 0x1f));
            pbVar14 = pbVar12 + param_6;
            pbVar15[0x1c] = pbVar15[0x1c] | (byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar12 = pbVar14 + param_6;
            pbVar15[0x38] = pbVar15[0x38] | (byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar14 = pbVar12 + param_6;
            pbVar15[0x54] = pbVar15[0x54] | (byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar12 = pbVar14 + param_6;
            pbVar15[0x70] = pbVar15[0x70] | (byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar14 = pbVar12 + param_6;
            pbVar15[0x8c] = pbVar15[0x8c] | (byte)(((int)(char)*pbVar12 & uVar9) << (uVar13 & 0x1f))
            ;
            pbVar15[0xa8] = pbVar15[0xa8] | (byte)(((int)(char)*pbVar14 & uVar9) << (uVar13 & 0x1f))
            ;
            param_7 = pbVar14 + param_6 + param_6;
            pbVar15[0xc4] =
                 pbVar15[0xc4] | (byte)(((int)(char)pbVar14[param_6] & uVar9) << (uVar13 & 0x1f));
            pbVar15 = pbVar15 + 0xe0;
            bVar24 = uVar8 != 1;
            uVar8 = uVar8 - 1;
          } while (bVar24);
        }
        param_4 = param_4 & 7;
        if (param_4 != 0) {
          do {
            bVar17 = *param_7;
            param_7 = param_7 + param_6;
            *pbVar15 = *pbVar15 | (byte)(((int)(char)bVar17 & uVar9) << (param_8 - uVar21 & 0x1f));
            pbVar15 = pbVar15 + 0x1c;
            bVar24 = param_4 != 1;
            param_4 = param_4 - 1;
          } while (bVar24);
        }
      }
      else if (uVar9 < 9) {
        for (; param_4 != 0; param_4 = param_4 - 1) {
          bVar17 = *pbVar15 | bVar6 & *param_7 << (uVar13 & 0x1f);
          *pbVar15 = bVar17;
          iVar10 = 1;
          *pbVar15 = bVar17 | (byte)((int)(uint)param_7[1] >> (uVar9 & 0x1f));
          uVar8 = (iVar7 + -1) * (uint)(0 < iVar7 + -1);
          uVar18 = uVar8 >> 3;
          if (uVar18 != 0) {
            pbVar14 = param_7 + 1;
            pbVar12 = pbVar15 + 1;
            iVar10 = uVar18 * 8 + 1;
            do {
              bVar17 = *pbVar12 | (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
              *pbVar12 = bVar17;
              *pbVar12 = bVar17 | *pbVar14 << (uVar13 & 0x1f);
              bVar17 = pbVar12[1] | (byte)((int)(uint)pbVar14[2] >> (uVar9 & 0x1f));
              pbVar12[1] = bVar17;
              pbVar12[1] = bVar17 | pbVar14[1] << (uVar13 & 0x1f);
              bVar17 = pbVar12[2] | (byte)((int)(uint)pbVar14[3] >> (uVar9 & 0x1f));
              pbVar12[2] = bVar17;
              pbVar12[2] = bVar17 | pbVar14[2] << (uVar13 & 0x1f);
              bVar17 = pbVar12[3] | (byte)((int)(uint)pbVar14[4] >> (uVar9 & 0x1f));
              pbVar12[3] = bVar17;
              pbVar12[3] = bVar17 | pbVar14[3] << (uVar13 & 0x1f);
              bVar17 = pbVar12[4] | (byte)((int)(uint)pbVar14[5] >> (uVar9 & 0x1f));
              pbVar12[4] = bVar17;
              pbVar12[4] = bVar17 | pbVar14[4] << (uVar13 & 0x1f);
              bVar17 = pbVar12[5] | (byte)((int)(uint)pbVar14[6] >> (uVar9 & 0x1f));
              pbVar12[5] = bVar17;
              pbVar12[5] = bVar17 | pbVar14[5] << (uVar13 & 0x1f);
              bVar17 = pbVar12[6] | (byte)((int)(uint)pbVar14[7] >> (uVar9 & 0x1f));
              pbVar12[6] = bVar17;
              pbVar12[6] = bVar17 | pbVar14[6] << (uVar13 & 0x1f);
              bVar17 = pbVar12[7] | (byte)((int)(uint)pbVar14[8] >> (uVar9 & 0x1f));
              pbVar12[7] = bVar17;
              pbVar11 = pbVar14 + 7;
              pbVar14 = pbVar14 + 8;
              pbVar12[7] = bVar17 | *pbVar11 << (uVar13 & 0x1f);
              pbVar12 = pbVar12 + 8;
              bVar24 = uVar18 != 1;
              uVar18 = uVar18 - 1;
            } while (bVar24);
          }
          uVar8 = uVar8 & 7;
          if (uVar8 != 0) {
            pbVar14 = param_7 + iVar10;
            pbVar12 = pbVar15 + iVar10;
            iVar10 = iVar10 + uVar8;
            do {
              bVar5 = *pbVar12 | (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
              *pbVar12 = bVar5;
              bVar17 = *pbVar14;
              pbVar14 = pbVar14 + 1;
              *pbVar12 = bVar5 | bVar17 << (uVar13 & 0x1f);
              pbVar12 = pbVar12 + 1;
              bVar24 = uVar8 != 1;
              uVar8 = uVar8 - 1;
            } while (bVar24);
          }
          pbVar15[iVar10 + -1] =
               pbVar15[iVar10 + -1] | (byte)((int)(uint)param_7[iVar10] >> (uVar9 & 0x1f));
          pbVar12 = pbVar15 + iVar10;
          pbVar15 = pbVar15 + 0x1c;
          *pbVar12 = *pbVar12 | (byte)(((int)(char)param_7[iVar10] & uVar23) << (uVar13 & 0x1f));
          param_7 = param_7 + param_6;
        }
      }
      else {
        uVar9 = 0x10 - uVar9;
        for (; param_4 != 0; param_4 = param_4 - 1) {
          bVar17 = *pbVar15 | bVar6 & *param_7 << (uVar13 & 0x1f);
          *pbVar15 = bVar17;
          iVar10 = 1;
          *pbVar15 = bVar17 | (byte)((int)(uint)param_7[1] >> (uVar9 & 0x1f));
          uVar18 = (iVar7 + -2) * (uint)(0 < iVar7 + -2);
          uVar19 = uVar18 >> 3;
          if (uVar19 != 0) {
            pbVar14 = param_7 + 1;
            pbVar12 = pbVar15 + 1;
            iVar10 = uVar19 * 8 + 1;
            do {
              bVar17 = *pbVar12 | (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
              *pbVar12 = bVar17;
              *pbVar12 = bVar17 | *pbVar14 << (uVar13 & 0x1f);
              bVar17 = pbVar12[1] | (byte)((int)(uint)pbVar14[2] >> (uVar9 & 0x1f));
              pbVar12[1] = bVar17;
              pbVar12[1] = bVar17 | pbVar14[1] << (uVar13 & 0x1f);
              bVar17 = pbVar12[2] | (byte)((int)(uint)pbVar14[3] >> (uVar9 & 0x1f));
              pbVar12[2] = bVar17;
              pbVar12[2] = bVar17 | pbVar14[2] << (uVar13 & 0x1f);
              bVar17 = pbVar12[3] | (byte)((int)(uint)pbVar14[4] >> (uVar9 & 0x1f));
              pbVar12[3] = bVar17;
              pbVar12[3] = bVar17 | pbVar14[3] << (uVar13 & 0x1f);
              bVar17 = pbVar12[4] | (byte)((int)(uint)pbVar14[5] >> (uVar9 & 0x1f));
              pbVar12[4] = bVar17;
              pbVar12[4] = bVar17 | pbVar14[4] << (uVar13 & 0x1f);
              bVar17 = pbVar12[5] | (byte)((int)(uint)pbVar14[6] >> (uVar9 & 0x1f));
              pbVar12[5] = bVar17;
              pbVar12[5] = bVar17 | pbVar14[5] << (uVar13 & 0x1f);
              bVar17 = pbVar12[6] | (byte)((int)(uint)pbVar14[7] >> (uVar9 & 0x1f));
              pbVar12[6] = bVar17;
              pbVar12[6] = bVar17 | pbVar14[6] << (uVar13 & 0x1f);
              bVar17 = pbVar12[7] | (byte)((int)(uint)pbVar14[8] >> (uVar9 & 0x1f));
              pbVar12[7] = bVar17;
              pbVar11 = pbVar14 + 7;
              pbVar14 = pbVar14 + 8;
              pbVar12[7] = bVar17 | *pbVar11 << (uVar13 & 0x1f);
              pbVar12 = pbVar12 + 8;
              bVar24 = uVar19 != 1;
              uVar19 = uVar19 - 1;
            } while (bVar24);
          }
          uVar18 = uVar18 & 7;
          if (uVar18 != 0) {
            pbVar14 = param_7 + iVar10;
            pbVar12 = pbVar15 + iVar10;
            iVar10 = iVar10 + uVar18;
            do {
              bVar5 = *pbVar12 | (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f));
              *pbVar12 = bVar5;
              bVar17 = *pbVar14;
              pbVar14 = pbVar14 + 1;
              *pbVar12 = bVar5 | bVar17 << (uVar13 & 0x1f);
              pbVar12 = pbVar12 + 1;
              bVar24 = uVar18 != 1;
              uVar18 = uVar18 - 1;
            } while (bVar24);
          }
          pbVar14 = pbVar15 + iVar10;
          *pbVar14 = *pbVar14 | (byte)(((int)(char)param_7[iVar10] & uVar8) << (uVar13 & 0x1f));
          pbVar12 = param_7 + iVar10 + 1;
          pbVar15 = pbVar15 + 0x1c;
          param_7 = param_7 + param_6;
          *pbVar14 = *pbVar14 | (byte)((int)((int)(char)*pbVar12 & uVar23) >> (uVar9 & 0x1f));
        }
      }
    }
  }
  else {
    if (uVar13 < uVar18) {
      iVar7 = (int)(iVar10 + (uVar19 >> 0x1d)) >> 3;
    }
    else {
      iVar7 = ((int)(iVar10 + (uVar19 >> 0x1d)) >> 3) + -1;
    }
    for (; param_4 != 0; param_4 = param_4 - 1) {
      iVar10 = 1;
      *pbVar15 = *pbVar15 & ~(byte)((int)(uint)*param_7 >> (uVar9 & 0x1f));
      pbVar14 = param_7;
      pbVar12 = pbVar15;
      if (uVar13 < uVar18) {
        for (; pbVar12 = pbVar12 + 1, iVar10 <= iVar7; iVar10 = iVar10 + 1) {
          *pbVar12 = *pbVar12 &
                     ~(*pbVar14 << (uVar13 & 0x1f) | (byte)((int)(uint)pbVar14[1] >> (uVar9 & 0x1f))
                      );
          pbVar14 = pbVar14 + 1;
        }
        iVar16 = iVar10 + -1;
        pbVar15[iVar16] = pbVar15[iVar16] & ~(byte)((int)(uint)param_7[iVar16] >> (uVar9 & 0x1f));
        bVar17 = param_7[iVar16] << (uVar13 & 0x1f);
LAB_ram_000afbea:
        pbVar15[iVar10] = pbVar15[iVar10] & ~bVar17;
      }
      else {
        uVar8 = iVar7 * (uint)(0 < iVar7);
        uVar19 = uVar8 >> 3;
        if (uVar19 != 0) {
          pbVar14 = pbVar15 + 1;
          iVar10 = uVar19 * 8 + 1;
          pbVar12 = param_7;
          do {
            *pbVar14 = *pbVar14 &
                       ~(*pbVar12 << (uVar13 & 0x1f) |
                        (byte)((int)(uint)pbVar12[1] >> (uVar9 & 0x1f)));
            pbVar14[1] = pbVar14[1] &
                         ~(pbVar12[1] << (uVar13 & 0x1f) |
                          (byte)((int)(uint)pbVar12[2] >> (uVar9 & 0x1f)));
            pbVar14[2] = pbVar14[2] &
                         ~(pbVar12[2] << (uVar13 & 0x1f) |
                          (byte)((int)(uint)pbVar12[3] >> (uVar9 & 0x1f)));
            pbVar14[3] = pbVar14[3] &
                         ~(pbVar12[3] << (uVar13 & 0x1f) |
                          (byte)((int)(uint)pbVar12[4] >> (uVar9 & 0x1f)));
            pbVar14[4] = pbVar14[4] &
                         ~(pbVar12[4] << (uVar13 & 0x1f) |
                          (byte)((int)(uint)pbVar12[5] >> (uVar9 & 0x1f)));
            pbVar14[5] = pbVar14[5] &
                         ~(pbVar12[5] << (uVar13 & 0x1f) |
                          (byte)((int)(uint)pbVar12[6] >> (uVar9 & 0x1f)));
            pbVar14[6] = pbVar14[6] &
                         ~(pbVar12[6] << (uVar13 & 0x1f) |
                          (byte)((int)(uint)pbVar12[7] >> (uVar9 & 0x1f)));
            pbVar11 = pbVar12 + 8;
            pbVar1 = pbVar12 + 7;
            pbVar12 = pbVar12 + 8;
            pbVar14[7] = pbVar14[7] &
                         ~(*pbVar1 << (uVar13 & 0x1f) |
                          (byte)((int)(uint)*pbVar11 >> (uVar9 & 0x1f)));
            pbVar14 = pbVar14 + 8;
            bVar24 = uVar19 != 1;
            uVar19 = uVar19 - 1;
          } while (bVar24);
        }
        uVar8 = uVar8 & 7;
        if (uVar8 != 0) {
          pbVar12 = param_7 + iVar10 + -1;
          pbVar14 = pbVar15 + iVar10;
          iVar10 = iVar10 + uVar8;
          do {
            pbVar11 = pbVar12 + 1;
            bVar17 = *pbVar12;
            pbVar12 = pbVar12 + 1;
            *pbVar14 = *pbVar14 &
                       ~(bVar17 << (uVar13 & 0x1f) | (byte)((int)(uint)*pbVar11 >> (uVar9 & 0x1f)));
            pbVar14 = pbVar14 + 1;
            bVar24 = uVar8 != 1;
            uVar8 = uVar8 - 1;
          } while (bVar24);
        }
        if (uVar18 != 0) {
          bVar17 = (byte)((int)(uint)param_7[iVar10] >> (uVar9 & 0x1f)) |
                   param_7[iVar10 + -1] << (uVar13 & 0x1f);
          goto LAB_ram_000afbea;
        }
      }
      pbVar15 = pbVar15 + 0x1c;
      param_7 = param_7 + param_6;
    }
    DAT_ram_010027f6 = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:000af8fc  addi -0x38,sp,sp
ram:000af900  st.w lp,0x34[sp]
ram:000af904  st.w r21,0x2c[sp]
ram:000af908  st.w r23,0x24[sp]
ram:000af90c  st.w r25,0x1c[sp]
ram:000af910  mov r7,lp
ram:000af912  st.w r8,0x8[sp]
ram:000af916  st.w r27,0x14[sp]
ram:000af91a  mov r9,r27
ram:000af91c  st.w r28,0x10[sp]
ram:000af920  ld.w 0x3c[sp],r28
ram:000af924  st.w r29,0xc[sp]
ram:000af928  ld.w 0x40[sp],r29
ram:000af92c  st.w r26,0x18[sp]
ram:000af930  ld.w 0x44[sp],r26
ram:000af934  st.w r20,0x30[sp]
ram:000af938  mov r6,r16
ram:000af93a  sar 0x1f,r16
ram:000af93c  andi 0x7,r16,r15
ram:000af940  add r6,r15
ram:000af942  mov -0x8,r14
ram:000af944  and r14,r15
ram:000af946  st.w r24,0x20[sp]
ram:000af94a  mov r6,r24
ram:000af94c  sub r15,r24
ram:000af94e  zxb r24
ram:000af950  st.w r22,0x28[sp]
ram:000af954  movea 0xff,r0,r22
ram:000af958  sar r24,r22
ram:000af95c  zxb r22
ram:000af95e  not r22,r20
ram:000af960  zxb r20
ram:000af962  mov r8,r7
ram:000af964  add r26,r7
ram:000af966  mov r7,r23
ram:000af968  sar 0x1f,r23
ram:000af96a  andi 0x7,r23,r14
ram:000af96e  add r7,r14
ram:000af970  mov -0x8,r13
ram:000af972  and r13,r14
ram:000af974  mov r7,r21
ram:000af976  sub r14,r21
ram:000af978  zxb r21
ram:000af97a  mov 0x8,r17
ram:000af97c  sub r21,r17
ram:000af97e  zxb r17
ram:000af980  movea 0xff,r0,r25
ram:000af984  shl r17,r25
ram:000af988  zxb r25
ram:000af98a  mul 0x1c,lp,r0
ram:000af98e  mov 0x8,r8
ram:000af990  mov 0x3ff8304,r11
ram:000af996  add r11,lp
ram:000af998  mov r6,r9
ram:000af99a  sub r26,r6
ram:000af99c  mov r6,r14
ram:000af99e  sar 0x1f,r14
ram:000af9a0  andi 0x7,r14,r11
ram:000af9a4  add r6,r11
ram:000af9a6  and r13,r11
ram:000af9a8  sub r11,r6
ram:000af9aa  zxb r6
ram:000af9ac  sub r6,r8
ram:000af9ae  zxb r8
ram:000af9b0  shr 0x1d,r16
ram:000af9b2  add r16,r9
ram:000af9b4  sar 0x3,r9
ram:000af9b6  add lp,r9
ram:000af9b8  movea 0xff,r0,r11
ram:000af9bc  shl r6,r11
ram:000af9c0  not r11,lp
ram:000af9c2  zxb lp
ram:000af9c4  cmp r24,r26
ram:000af9c6  ble 0x000af9dc
ram:000af9c8  movea 0x100,r0,r15
ram:000af9cc  sub r6,r15
ram:000af9ce  mov r15,r8
ram:000af9d0  zxb r8
ram:000af9d2  mov r8,r14
ram:000af9d4  sub r24,r14
ram:000af9d6  addi 0x8,r14,r6
ram:000af9da  zxb r6
ram:000af9dc  LAB_ram_000af9dc: movhi 0x100,r0,r11
ram:000af9e0  ld.bu 0x27f6[r11],r11
ram:000af9e4  cmp r0,r11
ram:000af9e6  bne 0x000af9ec
ram:000af9e8  jr 0x000afc14
ram:000af9ec  LAB_ram_000af9ec: shr 0x1d,r23
ram:000af9ee  cmp r21,r8
ram:000af9f0  bc 0x000af9fa
ram:000af9f2  add r23,r7
ram:000af9f4  sar 0x3,r7
ram:000af9f6  add -0x1,r7
ram:000af9f8  br 0x000af9fe
ram:000af9fa  LAB_ram_000af9fa: add r23,r7
ram:000af9fc  sar 0x3,r7
ram:000af9fe  LAB_ram_000af9fe: mov r7,r23
ram:000afa00  jr 0x000afc00
ram:000afa04  LAB_ram_000afa04: ld.bu 0x0[r29],r17
ram:000afa08  ld.bu 0x0[r9],r13
ram:000afa0c  mov 0x1,r24
ram:000afa0e  sar r6,r17
ram:000afa12  not r17,r14
ram:000afa14  and r14,r13
ram:000afa16  st.b r13,0x0[r9]
ram:000afa1a  cmp r21,r8
ram:000afa1c  bnc 0x000afa28
ram:000afa1e  mov r29,r12
ram:000afa20  addi 0x1,r9,r13
ram:000afa24  jr 0x000afbbc
ram:000afa28  LAB_ram_000afa28: cmp r0,r23
ram:000afa2a  cmovle r0,r23,r22
ram:000afa2e  mov r22,r25
ram:000afa30  shr 0x3,r25
ram:000afa32  bne 0x000afa38
ram:000afa34  jr 0x000afb3c
ram:000afa38  LAB_ram_000afa38: mov r29,r7
ram:000afa3a  addi 0x1,r9,r26
ram:000afa3e  mov r25,r17
ram:000afa40  shl 0x3,r17
ram:000afa42  add r17,r24
ram:000afa44  LAB_ram_000afa44: ld.bu 0x1[r7],r15
ram:000afa48  ld.bu 0x0[r7],r12
ram:000afa4c  sar r6,r15
ram:000afa50  shl r8,r12
ram:000afa54  or r15,r12
ram:000afa56  ld.bu 0x0[r26],r15
ram:000afa5a  not r12,r16
ram:000afa5c  and r16,r15
ram:000afa5e  st.b r15,0x0[r26]
ram:000afa62  ld.bu 0x2[r7],r14
ram:000afa66  ld.bu 0x1[r7],r11
ram:000afa6a  sar r6,r14
ram:000afa6e  shl r8,r11
ram:000afa72  or r14,r11
ram:000afa74  ld.bu 0x1[r26],r14
ram:000afa78  not r11,r15
ram:000afa7a  and r15,r14
ram:000afa7c  st.b r14,0x1[r26]
ram:000afa80  ld.bu 0x3[r7],r13
ram:000afa84  ld.bu 0x2[r7],r10
ram:000afa88  sar r6,r13
ram:000afa8c  shl r8,r10
ram:000afa90  or r13,r10
ram:000afa92  ld.bu 0x2[r26],r13
ram:000afa96  not r10,r14
ram:000afa98  and r14,r13
ram:000afa9a  st.b r13,0x2[r26]
ram:000afa9e  ld.bu 0x4[r7],r12
ram:000afaa2  ld.bu 0x3[r7],r17
ram:000afaa6  sar r6,r12
ram:000afaaa  shl r8,r17
ram:000afaae  or r12,r17
ram:000afab0  ld.bu 0x3[r26],r12
ram:000afab4  not r17,r13
ram:000afab6  and r13,r12
ram:000afab8  st.b r12,0x3[r26]
ram:000afabc  ld.bu 0x5[r7],r11
ram:000afac0  ld.bu 0x4[r7],r16
ram:000afac4  sar r6,r11
ram:000afac8  shl r8,r16
ram:000afacc  or r11,r16
ram:000aface  ld.bu 0x4[r26],r11
ram:000afad2  not r16,r12
ram:000afad4  and r12,r11
ram:000afad6  st.b r11,0x4[r26]
ram:000afada  ld.bu 0x6[r7],r10
ram:000afade  ld.bu 0x5[r7],r15
ram:000afae2  sar r6,r10
ram:000afae6  shl r8,r15
ram:000afaea  or r10,r15
ram:000afaec  ld.bu 0x5[r26],r10
ram:000afaf0  not r15,r11
ram:000afaf2  and r11,r10
ram:000afaf4  st.b r10,0x5[r26]
ram:000afaf8  ld.bu 0x7[r7],r17
ram:000afafc  ld.bu 0x6[r7],r14
ram:000afb00  sar r6,r17
ram:000afb04  shl r8,r14
ram:000afb08  or r17,r14
ram:000afb0a  ld.bu 0x6[r26],r17
ram:000afb0e  not r14,r10
ram:000afb10  and r10,r17
ram:000afb12  st.b r17,0x6[r26]
ram:000afb16  ld.bu 0x8[r7],r16
ram:000afb1a  ld.bu 0x7[r7],r13
ram:000afb1e  sar r6,r16
ram:000afb22  shl r8,r13
ram:000afb26  or r16,r13
ram:000afb28  ld.bu 0x7[r26],r16
ram:000afb2c  not r13,r17
ram:000afb2e  add 0x8,r7
ram:000afb30  and r17,r16
ram:000afb32  st.b r16,0x7[r26]
ram:000afb36  add 0x8,r26
ram:000afb38  add -0x1,r25
ram:000afb3a  bne 0x000afa44
ram:000afb3c  LAB_ram_000afb3c: andi 0x7,r22,r25
ram:000afb40  be 0x000afb74
ram:000afb42  addi -0x1,r24,r12
ram:000afb46  add r29,r12
ram:000afb48  mov r24,r16
ram:000afb4a  add r9,r16
ram:000afb4c  add r25,r24
ram:000afb4e  LAB_ram_000afb4e: ld.bu 0x1[r12],r14
ram:000afb52  ld.bu 0x0[r12],r11
ram:000afb56  sar r6,r14
ram:000afb5a  shl r8,r11
ram:000afb5e  or r14,r11
ram:000afb60  ld.bu 0x0[r16],r14
ram:000afb64  not r11,r15
ram:000afb66  add 0x1,r12
ram:000afb68  and r15,r14
ram:000afb6a  st.b r14,0x0[r16]
ram:000afb6e  add 0x1,r16
ram:000afb70  add -0x1,r25
ram:000afb72  bne 0x000afb4e
ram:000afb74  LAB_ram_000afb74: cmp r0,r21
ram:000afb76  be 0x000afbf8
ram:000afb78  addi -0x1,r24,r12
ram:000afb7c  add r29,r12
ram:000afb7e  ld.bu 0x0[r12],r10
ram:000afb82  mov r24,r15
ram:000afb84  add r29,r15
ram:000afb86  ld.bu 0x0[r15],r14
ram:000afb8a  shl r8,r10
ram:000afb8e  sar r6,r14
ram:000afb92  or r10,r14
ram:000afb94  mov r14,r17
ram:000afb96  br 0x000afbea
ram:000afb98  LAB_ram_000afb98: ld.bu 0x1[r12],r10
ram:000afb9c  ld.bu 0x0[r12],r15
ram:000afba0  sar r6,r10
ram:000afba4  shl r8,r15
ram:000afba8  or r10,r15
ram:000afbaa  ld.bu 0x0[r13],r10
ram:000afbae  not r15,r11
ram:000afbb0  add 0x1,r12
ram:000afbb2  add 0x1,r24
ram:000afbb4  and r11,r10
ram:000afbb6  st.b r10,0x0[r13]
ram:000afbba  add 0x1,r13
ram:000afbbc  LAB_ram_000afbbc: cmp r23,r24
ram:000afbbe  ble 0x000afb98
ram:000afbc0  addi -0x1,r24,r10
ram:000afbc4  mov r10,r17
ram:000afbc6  add r29,r17
ram:000afbc8  ld.bu 0x0[r17],r16
ram:000afbcc  mov r10,r12
ram:000afbce  add r9,r12
ram:000afbd0  ld.bu 0x0[r12],r11
ram:000afbd4  sar r6,r16
ram:000afbd8  not r16,r13
ram:000afbda  add r29,r10
ram:000afbdc  and r13,r11
ram:000afbde  st.b r11,0x0[r12]
ram:000afbe2  ld.bu 0x0[r10],r17
ram:000afbe6  shl r8,r17
ram:000afbea  LAB_ram_000afbea: add r9,r24
ram:000afbec  ld.bu 0x0[r24],r13
ram:000afbf0  not r17,r15
ram:000afbf2  and r15,r13
ram:000afbf4  st.b r13,0x0[r24]
ram:000afbf8  LAB_ram_000afbf8: addi 0x1c,r9,r9
ram:000afbfc  add r28,r29
ram:000afbfe  add -0x1,r27
ram:000afc00  LAB_ram_000afc00: cmp r0,r27
ram:000afc02  be 0x000afc08
ram:000afc04  jr 0x000afa04
ram:000afc08  LAB_ram_000afc08: movhi 0x100,r0,r1
ram:000afc0c  st.b r27,0x27f6[r1]
ram:000afc10  jr 0x000b456a
ram:000afc14  LAB_ram_000afc14: movhi 0x104,r0,r11
ram:000afc18  ld.b 0x5dd8[r11],r11
ram:000afc1c  shr 0x2,r11
ram:000afc1e  ld.w 0x48[sp],r11
ram:000afc22  ld.bu 0x1[r11],r11
ram:000afc26  bc 0x000afc2c
ram:000afc28  jr 0x000b202e
ram:000afc2c  LAB_ram_000afc2c: cmp r0,r11
ram:000afc2e  bne 0x000afc34
ram:000afc30  jr 0x000b0e62
ram:000afc34  LAB_ram_000afc34: cmp r0,r6
ram:000afc36  bne 0x000afc3c
ram:000afc38  jr 0x000b05f2
ram:000afc3c  LAB_ram_000afc3c: cmp r0,r26
ram:000afc3e  bne 0x000afc44
ram:000afc40  jr 0x000b012a
ram:000afc44  LAB_ram_000afc44: cmp r24,r26
ram:000afc46  bgt 0x000afc4c
ram:000afc48  jr 0x000b012a
ram:000afc4c  LAB_ram_000afc4c: shr 0x1d,r23
ram:000afc4e  add r23,r7
ram:000afc50  sar 0x3,r7
ram:000afc52  addi -0x1,r7,r23
ram:000afc56  bn 0x000afc5c
ram:000afc58  jr 0x000afd66
ram:000afc5c  LAB_ram_000afc5c: ld.w 0x8[sp],r16
ram:000afc60  mov 0x8,r18
ram:000afc62  movea 0xff,r0,r8
ram:000afc66  mov r27,r25
ram:000afc68  subr r18,r16
ram:000afc6a  shl r16,r8
ram:000afc6e  zxb r8
ram:000afc70  sar r26,r8
ram:000afc74  zxb r8
ram:000afc76  mov r25,r6
ram:000afc78  shr 0x3,r6
ram:000afc7a  be 0x000afd38
ram:000afc7c  mov r26,r7
ram:000afc7e  sub r24,r7
ram:000afc80  LAB_ram_000afc80: ld.b 0x0[r29],r12
ram:000afc84  ld.bu 0x0[r9],r11
ram:000afc88  add r28,r29
ram:000afc8a  and r8,r12
ram:000afc8c  shl r7,r12
ram:000afc90  or r12,r11
ram:000afc92  st.b r11,0x0[r9]
ram:000afc96  ld.b 0x0[r29],r13
ram:000afc9a  ld.bu 0x1c[r9],r12
ram:000afc9e  add r28,r29
ram:000afca0  and r8,r13
ram:000afca2  shl r7,r13
ram:000afca6  or r13,r12
ram:000afca8  st.b r12,0x1c[r9]
ram:000afcac  ld.b 0x0[r29],r14
ram:000afcb0  ld.bu 0x38[r9],r13
ram:000afcb4  add r28,r29
ram:000afcb6  and r8,r14
ram:000afcb8  shl r7,r14
ram:000afcbc  or r14,r13
ram:000afcbe  st.b r13,0x38[r9]
ram:000afcc2  ld.b 0x0[r29],r15
ram:000afcc6  add r28,r29
ram:000afcc8  ld.bu 0x54[r9],r14
ram:000afccc  and r8,r15
ram:000afcce  shl r7,r15
ram:000afcd2  or r15,r14
ram:000afcd4  st.b r14,0x54[r9]
ram:000afcd8  ld.b 0x0[r29],r16
ram:000afcdc  ld.bu 0x70[r9],r15
ram:000afce0  add r28,r29
ram:000afce2  and r8,r16
ram:000afce4  shl r7,r16
ram:000afce8  or r16,r15
ram:000afcea  st.b r15,0x70[r9]
ram:000afcee  ld.b 0x0[r29],r17
ram:000afcf2  add r28,r29
ram:000afcf4  ld.bu 0x8c[r9],r16
ram:000afcf8  and r8,r17
ram:000afcfa  shl r7,r17
ram:000afcfe  or r17,r16
ram:000afd00  st.b r16,0x8c[r9]
ram:000afd04  ld.b 0x0[r29],r10
ram:000afd08  ld.bu 0xa8[r9],r17
ram:000afd0c  add r28,r29
ram:000afd0e  and r8,r10
ram:000afd10  shl r7,r10
ram:000afd14  or r10,r17
ram:000afd16  st.b r17,0xa8[r9]
ram:000afd1a  ld.b 0x0[r29],r11
ram:000afd1e  ld.bu 0xc4[r9],r10
ram:000afd22  add r28,r29
ram:000afd24  and r8,r11
ram:000afd26  shl r7,r11
ram:000afd2a  or r11,r10
ram:000afd2c  st.b r10,0xc4[r9]
ram:000afd30  addi 0xe0,r9,r9
ram:000afd34  add -0x1,r6
ram:000afd36  bne 0x000afc80
ram:000afd38  LAB_ram_000afd38: andi 0x7,r25,r6
ram:000afd3c  bne 0x000afd42
ram:000afd3e  jr 0x000b456a
ram:000afd42  LAB_ram_000afd42: sub r24,r26
ram:000afd44  LAB_ram_000afd44: ld.b 0x0[r29],r11
ram:000afd48  ld.bu 0x0[r9],r10
ram:000afd4c  add r28,r29
ram:000afd4e  and r8,r11
ram:000afd50  shl r26,r11
ram:000afd54  or r11,r10
ram:000afd56  st.b r10,0x0[r9]
ram:000afd5a  addi 0x1c,r9,r9
ram:000afd5e  add -0x1,r6
ram:000afd60  bne 0x000afd44
ram:000afd62  jr 0x000b456a
ram:000afd66  LAB_ram_000afd66: cmp 0x8,r6
ram:000afd68  bh 0x000afd6e
ram:000afd6a  jr 0x000b011e
ram:000afd6e  LAB_ram_000afd6e: movea 0x10,r0,r13
ram:000afd72  sub r6,r13
ram:000afd74  mov r13,r6
ram:000afd76  zxb r6
ram:000afd78  jr 0x000aff4a
ram:000afd7c  LAB_ram_000afd7c: ld.bu 0x0[r29],r12
ram:000afd80  mov r22,r17
ram:000afd82  shl r8,r12
ram:000afd86  and r12,r17
ram:000afd88  ld.bu 0x0[r9],r12
ram:000afd8c  or r17,r12
ram:000afd8e  st.b r12,0x0[r9]
ram:000afd92  ld.bu 0x1[r29],r11
ram:000afd96  mov 0x1,r26
ram:000afd98  addi -0x1,r23,r15
ram:000afd9c  sar r6,r11
ram:000afda0  or r11,r12
ram:000afda2  st.b r12,0x0[r9]
ram:000afda6  cmp r0,r15
ram:000afda8  cmovle r0,r15,r24
ram:000afdac  mov r24,r7
ram:000afdae  shr 0x3,r7
ram:000afdb0  bne 0x000afdb6
ram:000afdb2  jr 0x000afed2
ram:000afdb6  LAB_ram_000afdb6: addi 0x1,r29,r17
ram:000afdba  addi 0x1,r9,r12
ram:000afdbe  mov r7,r13
ram:000afdc0  shl 0x3,r13
ram:000afdc2  addi 0x1,r13,r26
ram:000afdc6  LAB_ram_000afdc6: ld.bu 0x1[r17],r11
ram:000afdca  ld.bu 0x0[r12],r16
ram:000afdce  sar r6,r11
ram:000afdd2  or r11,r16
ram:000afdd4  st.b r16,0x0[r12]
ram:000afdd8  ld.bu 0x0[r17],r15
ram:000afddc  shl r8,r15
ram:000afde0  or r15,r16
ram:000afde2  st.b r16,0x0[r12]
ram:000afde6  ld.bu 0x2[r17],r11
ram:000afdea  ld.bu 0x1[r12],r16
ram:000afdee  sar r6,r11
ram:000afdf2  or r11,r16
ram:000afdf4  st.b r16,0x1[r12]
ram:000afdf8  ld.bu 0x1[r17],r15
ram:000afdfc  shl r8,r15
ram:000afe00  or r15,r16
ram:000afe02  st.b r16,0x1[r12]
ram:000afe06  ld.bu 0x3[r17],r11
ram:000afe0a  ld.bu 0x2[r12],r16
ram:000afe0e  sar r6,r11
ram:000afe12  or r11,r16
ram:000afe14  st.b r16,0x2[r12]
ram:000afe18  ld.bu 0x2[r17],r15
ram:000afe1c  shl r8,r15
ram:000afe20  or r15,r16
ram:000afe22  st.b r16,0x2[r12]
ram:000afe26  ld.bu 0x4[r17],r11
ram:000afe2a  ld.bu 0x3[r12],r16
ram:000afe2e  sar r6,r11
ram:000afe32  or r11,r16
ram:000afe34  st.b r16,0x3[r12]
ram:000afe38  ld.bu 0x3[r17],r15
ram:000afe3c  shl r8,r15
ram:000afe40  or r15,r16
ram:000afe42  st.b r16,0x3[r12]
ram:000afe46  ld.bu 0x5[r17],r11
ram:000afe4a  ld.bu 0x4[r12],r16
ram:000afe4e  sar r6,r11
ram:000afe52  or r11,r16
ram:000afe54  st.b r16,0x4[r12]
ram:000afe58  ld.bu 0x4[r17],r15
ram:000afe5c  shl r8,r15
ram:000afe60  or r15,r16
ram:000afe62  st.b r16,0x4[r12]
ram:000afe66  ld.bu 0x6[r17],r11
ram:000afe6a  ld.bu 0x5[r12],r16
ram:000afe6e  sar r6,r11
ram:000afe72  or r11,r16
ram:000afe74  st.b r16,0x5[r12]
ram:000afe78  ld.bu 0x5[r17],r15
ram:000afe7c  shl r8,r15
ram:000afe80  or r15,r16
ram:000afe82  st.b r16,0x5[r12]
ram:000afe86  ld.bu 0x7[r17],r11
ram:000afe8a  ld.bu 0x6[r12],r16
ram:000afe8e  sar r6,r11
ram:000afe92  or r11,r16
ram:000afe94  st.b r16,0x6[r12]
ram:000afe98  ld.bu 0x6[r17],r15
ram:000afe9c  shl r8,r15
ram:000afea0  or r15,r16
ram:000afea2  st.b r16,0x6[r12]
ram:000afea6  ld.bu 0x8[r17],r11
ram:000afeaa  ld.bu 0x7[r12],r16
ram:000afeae  sar r6,r11
ram:000afeb2  or r11,r16
ram:000afeb4  st.b r16,0x7[r12]
ram:000afeb8  ld.bu 0x7[r17],r15
ram:000afebc  add 0x8,r17
ram:000afebe  shl r8,r15
ram:000afec2  or r15,r16
ram:000afec4  st.b r16,0x7[r12]
ram:000afec8  add 0x8,r12
ram:000afeca  add -0x1,r7
ram:000afecc  be 0x000afed2
ram:000afece  jr 0x000afdc6
ram:000afed2  LAB_ram_000afed2: andi 0x7,r24,r7
ram:000afed6  be 0x000aff0a
ram:000afed8  mov r26,r13
ram:000afeda  add r29,r13
ram:000afedc  mov r26,r12
ram:000afede  add r9,r12
ram:000afee0  add r7,r26
ram:000afee2  LAB_ram_000afee2: ld.bu 0x1[r13],r11
ram:000afee6  ld.bu 0x0[r12],r16
ram:000afeea  sar r6,r11
ram:000afeee  or r11,r16
ram:000afef0  st.b r16,0x0[r12]
ram:000afef4  ld.bu 0x0[r13],r15
ram:000afef8  add 0x1,r13
ram:000afefa  shl r8,r15
ram:000afefe  or r15,r16
ram:000aff00  st.b r16,0x0[r12]
ram:000aff04  add 0x1,r12
ram:000aff06  add -0x1,r7
ram:000aff08  bne 0x000afee2
ram:000aff0a  LAB_ram_000aff0a: mov r26,r11
ram:000aff0c  add r29,r11
ram:000aff0e  ld.b 0x0[r11],r13
ram:000aff12  mov r26,r15
ram:000aff14  add r9,r15
ram:000aff16  ld.bu 0x0[r15],r12
ram:000aff1a  and lp,r13
ram:000aff1c  shl r8,r13
ram:000aff20  addi 0x1,r26,r11
ram:000aff24  or r13,r12
ram:000aff26  st.b r12,0x0[r15]
ram:000aff2a  add r29,r11
ram:000aff2c  ld.b 0x0[r11],r12
ram:000aff30  ld.bu 0x0[r15],r11
ram:000aff34  addi 0x1c,r9,r9
ram:000aff38  add r28,r29
ram:000aff3a  and r25,r12
ram:000aff3c  zxb r12
ram:000aff3e  sar r6,r12
ram:000aff42  or r12,r11
ram:000aff44  st.b r11,0x0[r15]
ram:000aff48  add -0x1,r27
ram:000aff4a  LAB_ram_000aff4a: cmp r0,r27
ram:000aff4c  be 0x000aff52
ram:000aff4e  jr 0x000afd7c
ram:000aff52  LAB_ram_000aff52: jr 0x000b456a
ram:000aff56  LAB_ram_000aff56: ld.bu 0x0[r29],r17
ram:000aff5a  mov r22,r14
ram:000aff5c  shl r8,r17
ram:000aff60  and r17,r14
ram:000aff62  ld.bu 0x0[r9],r17
ram:000aff66  or r14,r17
ram:000aff68  st.b r17,0x0[r9]
ram:000aff6c  ld.bu 0x1[r29],r16
ram:000aff70  mov 0x1,r26
ram:000aff72  sar r6,r16
ram:000aff76  or r16,r17
ram:000aff78  st.b r17,0x0[r9]
ram:000aff7c  cmp r0,r23
ram:000aff7e  cmovle r0,r23,r24
ram:000aff82  mov r24,r7
ram:000aff84  shr 0x3,r7
ram:000aff86  bne 0x000aff8c
ram:000aff88  jr 0x000b00a8
ram:000aff8c  LAB_ram_000aff8c: addi 0x1,r29,r15
ram:000aff90  addi 0x1,r9,r10
ram:000aff94  mov r7,r11
ram:000aff96  shl 0x3,r11
ram:000aff98  addi 0x1,r11,r26
ram:000aff9c  LAB_ram_000aff9c: ld.bu 0x1[r15],r17
ram:000affa0  ld.bu 0x0[r10],r14
ram:000affa4  sar r6,r17
ram:000affa8  or r17,r14
ram:000affaa  st.b r14,0x0[r10]
ram:000affae  ld.bu 0x0[r15],r13
ram:000affb2  shl r8,r13
ram:000affb6  or r13,r14
ram:000affb8  st.b r14,0x0[r10]
ram:000affbc  ld.bu 0x2[r15],r17
ram:000affc0  ld.bu 0x1[r10],r14
ram:000affc4  sar r6,r17
ram:000affc8  or r17,r14
ram:000affca  st.b r14,0x1[r10]
ram:000affce  ld.bu 0x1[r15],r13
ram:000affd2  shl r8,r13
ram:000affd6  or r13,r14
ram:000affd8  st.b r14,0x1[r10]
ram:000affdc  ld.bu 0x3[r15],r17
ram:000affe0  ld.bu 0x2[r10],r14
ram:000affe4  sar r6,r17
ram:000affe8  or r17,r14
ram:000affea  st.b r14,0x2[r10]
ram:000affee  ld.bu 0x2[r15],r13
ram:000afff2  shl r8,r13
ram:000afff6  or r13,r14
ram:000afff8  st.b r14,0x2[r10]
ram:000afffc  ld.bu 0x4[r15],r17
ram:000b0000  ld.bu 0x3[r10],r14
ram:000b0004  sar r6,r17
ram:000b0008  or r17,r14
ram:000b000a  st.b r14,0x3[r10]
ram:000b000e  ld.bu 0x3[r15],r13
ram:000b0012  shl r8,r13
ram:000b0016  or r13,r14
ram:000b0018  st.b r14,0x3[r10]
ram:000b001c  ld.bu 0x5[r15],r17
ram:000b0020  ld.bu 0x4[r10],r14
ram:000b0024  sar r6,r17
ram:000b0028  or r17,r14
ram:000b002a  st.b r14,0x4[r10]
ram:000b002e  ld.bu 0x4[r15],r13
ram:000b0032  shl r8,r13
ram:000b0036  or r13,r14
ram:000b0038  st.b r14,0x4[r10]
ram:000b003c  ld.bu 0x6[r15],r17
ram:000b0040  ld.bu 0x5[r10],r14
ram:000b0044  sar r6,r17
ram:000b0048  or r17,r14
ram:000b004a  st.b r14,0x5[r10]
ram:000b004e  ld.bu 0x5[r15],r13
ram:000b0052  shl r8,r13
ram:000b0056  or r13,r14
ram:000b0058  st.b r14,0x5[r10]
ram:000b005c  ld.bu 0x7[r15],r17
ram:000b0060  ld.bu 0x6[r10],r14
ram:000b0064  sar r6,r17
ram:000b0068  or r17,r14
ram:000b006a  st.b r14,0x6[r10]
ram:000b006e  ld.bu 0x6[r15],r13
ram:000b0072  shl r8,r13
ram:000b0076  or r13,r14
ram:000b0078  st.b r14,0x6[r10]
ram:000b007c  ld.bu 0x8[r15],r17
ram:000b0080  ld.bu 0x7[r10],r14
ram:000b0084  sar r6,r17
ram:000b0088  or r17,r14
ram:000b008a  st.b r14,0x7[r10]
ram:000b008e  ld.bu 0x7[r15],r13
ram:000b0092  add 0x8,r15
ram:000b0094  shl r8,r13
ram:000b0098  or r13,r14
ram:000b009a  st.b r14,0x7[r10]
ram:000b009e  add 0x8,r10
ram:000b00a0  add -0x1,r7
ram:000b00a2  be 0x000b00a8
ram:000b00a4  jr 0x000aff9c
ram:000b00a8  LAB_ram_000b00a8: andi 0x7,r24,r7
ram:000b00ac  be 0x000b00e0
ram:000b00ae  mov r26,r11
ram:000b00b0  add r29,r11
ram:000b00b2  mov r26,r10
ram:000b00b4  add r9,r10
ram:000b00b6  add r7,r26
ram:000b00b8  LAB_ram_000b00b8: ld.bu 0x1[r11],r17
ram:000b00bc  ld.bu 0x0[r10],r14
ram:000b00c0  sar r6,r17
ram:000b00c4  or r17,r14
ram:000b00c6  st.b r14,0x0[r10]
ram:000b00ca  ld.bu 0x0[r11],r13
ram:000b00ce  add 0x1,r11
ram:000b00d0  shl r8,r13
ram:000b00d4  or r13,r14
ram:000b00d6  st.b r14,0x0[r10]
ram:000b00da  add 0x1,r10
ram:000b00dc  add -0x1,r7
ram:000b00de  bne 0x000b00b8
ram:000b00e0  LAB_ram_000b00e0: mov r26,r17
ram:000b00e2  add r29,r17
ram:000b00e4  ld.bu 0x0[r17],r16
ram:000b00e8  addi -0x1,r26,r13
ram:000b00ec  add r9,r13
ram:000b00ee  ld.bu 0x0[r13],r11
ram:000b00f2  sar r6,r16
ram:000b00f6  mov r26,r10
ram:000b00f8  add r29,r10
ram:000b00fa  or r16,r11
ram:000b00fc  st.b r11,0x0[r13]
ram:000b0100  ld.b 0x0[r10],r12
ram:000b0104  add r9,r26
ram:000b0106  ld.bu 0x0[r26],r10
ram:000b010a  addi 0x1c,r9,r9
ram:000b010e  and r25,r12
ram:000b0110  shl r8,r12
ram:000b0114  or r12,r10
ram:000b0116  st.b r10,0x0[r26]
ram:000b011a  add r28,r29
ram:000b011c  add -0x1,r27
ram:000b011e  LAB_ram_000b011e: cmp r0,r27
ram:000b0120  be 0x000b0126
ram:000b0122  jr 0x000aff56
ram:000b0126  LAB_ram_000b0126: jr 0x000b456a
ram:000b012a  LAB_ram_000b012a: shr 0x1d,r23
ram:000b012c  cmp r21,r8
ram:000b012e  bnc 0x000b0134
ram:000b0130  jr 0x000b0420
ram:000b0134  LAB_ram_000b0134: add r23,r7
ram:000b0136  sar 0x3,r7
ram:000b0138  addi -0x1,r7,r23
ram:000b013c  bn 0x000b0142
ram:000b013e  jr 0x000b0414
ram:000b0142  LAB_ram_000b0142: ld.w 0x8[sp],r10
ram:000b0146  mov 0x8,r18
ram:000b0148  movea 0xff,r0,r8
ram:000b014c  mov r27,r25
ram:000b014e  subr r18,r10
ram:000b0150  shl r10,r8
ram:000b0154  zxb r8
ram:000b0156  sar r26,r8
ram:000b015a  zxb r8
ram:000b015c  mov r25,r6
ram:000b015e  shr 0x3,r6
ram:000b0160  be 0x000b022e
ram:000b0162  mov r24,r7
ram:000b0164  sub r26,r7
ram:000b0166  LAB_ram_000b0166: ld.b 0x0[r29],r14
ram:000b016a  ld.bu 0x0[r9],r13
ram:000b016e  add r28,r29
ram:000b0170  and r8,r14
ram:000b0172  zxb r14
ram:000b0174  sar r7,r14
ram:000b0178  or r14,r13
ram:000b017a  st.b r13,0x0[r9]
ram:000b017e  ld.b 0x0[r29],r15
ram:000b0182  ld.bu 0x1c[r9],r14
ram:000b0186  add r28,r29
ram:000b0188  and r8,r15
ram:000b018a  zxb r15
ram:000b018c  sar r7,r15
ram:000b0190  or r15,r14
ram:000b0192  st.b r14,0x1c[r9]
ram:000b0196  ld.b 0x0[r29],r16
ram:000b019a  add r28,r29
ram:000b019c  ld.bu 0x38[r9],r15
ram:000b01a0  and r8,r16
ram:000b01a2  zxb r16
ram:000b01a4  sar r7,r16
ram:000b01a8  or r16,r15
ram:000b01aa  st.b r15,0x38[r9]
ram:000b01ae  ld.b 0x0[r29],r17
ram:000b01b2  add r28,r29
ram:000b01b4  ld.bu 0x54[r9],r16
ram:000b01b8  and r8,r17
ram:000b01ba  zxb r17
ram:000b01bc  sar r7,r17
ram:000b01c0  or r17,r16
ram:000b01c2  st.b r16,0x54[r9]
ram:000b01c6  ld.b 0x0[r29],r10
ram:000b01ca  add r28,r29
ram:000b01cc  ld.bu 0x70[r9],r17
ram:000b01d0  and r8,r10
ram:000b01d2  zxb r10
ram:000b01d4  sar r7,r10
ram:000b01d8  or r10,r17
ram:000b01da  st.b r17,0x70[r9]
ram:000b01de  ld.b 0x0[r29],r11
ram:000b01e2  add r28,r29
ram:000b01e4  ld.bu 0x8c[r9],r10
ram:000b01e8  and r8,r11
ram:000b01ea  zxb r11
ram:000b01ec  sar r7,r11
ram:000b01f0  or r11,r10
ram:000b01f2  st.b r10,0x8c[r9]
ram:000b01f6  ld.b 0x0[r29],r12
ram:000b01fa  add r28,r29
ram:000b01fc  ld.bu 0xa8[r9],r11
ram:000b0200  and r8,r12
ram:000b0202  zxb r12
ram:000b0204  sar r7,r12
ram:000b0208  or r12,r11
ram:000b020a  st.b r11,0xa8[r9]
ram:000b020e  ld.b 0x0[r29],r13
ram:000b0212  ld.bu 0xc4[r9],r12
ram:000b0216  add r28,r29
ram:000b0218  and r8,r13
ram:000b021a  zxb r13
ram:000b021c  sar r7,r13
ram:000b0220  or r13,r12
ram:000b0222  st.b r12,0xc4[r9]
ram:000b0226  addi 0xe0,r9,r9
ram:000b022a  add -0x1,r6
ram:000b022c  bne 0x000b0166
ram:000b022e  LAB_ram_000b022e: andi 0x7,r25,r6
ram:000b0232  bne 0x000b0238
ram:000b0234  jr 0x000b456a
ram:000b0238  LAB_ram_000b0238: sub r26,r24
ram:000b023a  LAB_ram_000b023a: ld.b 0x0[r29],r13
ram:000b023e  ld.bu 0x0[r9],r12
ram:000b0242  add r28,r29
ram:000b0244  and r8,r13
ram:000b0246  zxb r13
ram:000b0248  sar r24,r13
ram:000b024c  or r13,r12
ram:000b024e  st.b r12,0x0[r9]
ram:000b0252  addi 0x1c,r9,r9
ram:000b0256  add -0x1,r6
ram:000b0258  bne 0x000b023a
ram:000b025a  jr 0x000b456a
ram:000b025e  LAB_ram_000b025e: ld.bu 0x0[r29],r10
ram:000b0262  mov r22,r15
ram:000b0264  sar r6,r10
ram:000b0268  and r10,r15
ram:000b026a  ld.bu 0x0[r9],r10
ram:000b026e  mov 0x1,r26
ram:000b0270  or r15,r10
ram:000b0272  st.b r10,0x0[r9]
ram:000b0276  cmp r0,r23
ram:000b0278  cmovle r0,r23,r24
ram:000b027c  mov r24,r7
ram:000b027e  shr 0x3,r7
ram:000b0280  bne 0x000b0286
ram:000b0282  jr 0x000b03a0
ram:000b0286  LAB_ram_000b0286: mov r29,r15
ram:000b0288  addi 0x1,r9,r12
ram:000b028c  mov r7,r16
ram:000b028e  shl 0x3,r16
ram:000b0290  addi 0x1,r16,r26
ram:000b0294  LAB_ram_000b0294: ld.bu 0x1[r15],r14
ram:000b0298  ld.bu 0x0[r12],r11
ram:000b029c  sar r6,r14
ram:000b02a0  or r14,r11
ram:000b02a2  st.b r11,0x0[r12]
ram:000b02a6  ld.bu 0x0[r15],r10
ram:000b02aa  shl r8,r10
ram:000b02ae  or r10,r11
ram:000b02b0  st.b r11,0x0[r12]
ram:000b02b4  ld.bu 0x2[r15],r14
ram:000b02b8  ld.bu 0x1[r12],r11
ram:000b02bc  sar r6,r14
ram:000b02c0  or r14,r11
ram:000b02c2  st.b r11,0x1[r12]
ram:000b02c6  ld.bu 0x1[r15],r10
ram:000b02ca  shl r8,r10
ram:000b02ce  or r10,r11
ram:000b02d0  st.b r11,0x1[r12]
ram:000b02d4  ld.bu 0x3[r15],r14
ram:000b02d8  ld.bu 0x2[r12],r11
ram:000b02dc  sar r6,r14
ram:000b02e0  or r14,r11
ram:000b02e2  st.b r11,0x2[r12]
ram:000b02e6  ld.bu 0x2[r15],r10
ram:000b02ea  shl r8,r10
ram:000b02ee  or r10,r11
ram:000b02f0  st.b r11,0x2[r12]
ram:000b02f4  ld.bu 0x4[r15],r14
ram:000b02f8  ld.bu 0x3[r12],r11
ram:000b02fc  sar r6,r14
ram:000b0300  or r14,r11
ram:000b0302  st.b r11,0x3[r12]
ram:000b0306  ld.bu 0x3[r15],r10
ram:000b030a  shl r8,r10
ram:000b030e  or r10,r11
ram:000b0310  st.b r11,0x3[r12]
ram:000b0314  ld.bu 0x5[r15],r14
ram:000b0318  ld.bu 0x4[r12],r11
ram:000b031c  sar r6,r14
ram:000b0320  or r14,r11
ram:000b0322  st.b r11,0x4[r12]
ram:000b0326  ld.bu 0x4[r15],r10
ram:000b032a  shl r8,r10
ram:000b032e  or r10,r11
ram:000b0330  st.b r11,0x4[r12]
ram:000b0334  ld.bu 0x6[r15],r14
ram:000b0338  ld.bu 0x5[r12],r11
ram:000b033c  sar r6,r14
ram:000b0340  or r14,r11
ram:000b0342  st.b r11,0x5[r12]
ram:000b0346  ld.bu 0x5[r15],r10
ram:000b034a  shl r8,r10
ram:000b034e  or r10,r11
ram:000b0350  st.b r11,0x5[r12]
ram:000b0354  ld.bu 0x7[r15],r14
ram:000b0358  ld.bu 0x6[r12],r11
ram:000b035c  sar r6,r14
ram:000b0360  or r14,r11
ram:000b0362  st.b r11,0x6[r12]
ram:000b0366  ld.bu 0x6[r15],r10
ram:000b036a  shl r8,r10
ram:000b036e  or r10,r11
ram:000b0370  st.b r11,0x6[r12]
ram:000b0374  ld.bu 0x8[r15],r14
ram:000b0378  ld.bu 0x7[r12],r11
ram:000b037c  sar r6,r14
ram:000b0380  or r14,r11
ram:000b0382  st.b r11,0x7[r12]
ram:000b0386  ld.bu 0x7[r15],r10
ram:000b038a  add 0x8,r15
ram:000b038c  shl r8,r10
ram:000b0390  or r10,r11
ram:000b0392  st.b r11,0x7[r12]
ram:000b0396  add 0x8,r12
ram:000b0398  add -0x1,r7
ram:000b039a  be 0x000b03a0
ram:000b039c  jr 0x000b0294
ram:000b03a0  LAB_ram_000b03a0: andi 0x7,r24,r7
ram:000b03a4  be 0x000b03da
ram:000b03a6  addi -0x1,r26,r14
ram:000b03aa  add r29,r14
ram:000b03ac  mov r26,r11
ram:000b03ae  add r9,r11
ram:000b03b0  add r7,r26
ram:000b03b2  LAB_ram_000b03b2: ld.bu 0x1[r14],r13
ram:000b03b6  ld.bu 0x0[r11],r10
ram:000b03ba  sar r6,r13
ram:000b03be  or r13,r10
ram:000b03c0  st.b r10,0x0[r11]
ram:000b03c4  ld.bu 0x0[r14],r17
ram:000b03c8  add 0x1,r14
ram:000b03ca  shl r8,r17
ram:000b03ce  or r17,r10
ram:000b03d0  st.b r10,0x0[r11]
ram:000b03d4  add 0x1,r11
ram:000b03d6  add -0x1,r7
ram:000b03d8  bne 0x000b03b2
ram:000b03da  LAB_ram_000b03da: mov r26,r10
ram:000b03dc  add r9,r10
ram:000b03de  addi -0x1,r26,r13
ram:000b03e2  add r29,r13
ram:000b03e4  ld.b 0x0[r13],r14
ram:000b03e8  ld.bu 0x0[r10],r13
ram:000b03ec  add r29,r26
ram:000b03ee  and lp,r14
ram:000b03f0  shl r8,r14
ram:000b03f4  or r14,r13
ram:000b03f6  st.b r13,0x0[r10]
ram:000b03fa  ld.b 0x0[r26],r14
ram:000b03fe  addi 0x1c,r9,r9
ram:000b0402  add r28,r29
ram:000b0404  add -0x1,r27
ram:000b0406  and r25,r14
ram:000b0408  zxb r14
ram:000b040a  sar r6,r14
ram:000b040e  or r14,r13
ram:000b0410  st.b r13,0x0[r10]
ram:000b0414  LAB_ram_000b0414: cmp r0,r27
ram:000b0416  be 0x000b041c
ram:000b0418  jr 0x000b025e
ram:000b041c  LAB_ram_000b041c: jr 0x000b456a
ram:000b0420  LAB_ram_000b0420: mov r7,r24
ram:000b0422  add r23,r24
ram:000b0424  sar 0x3,r24
ram:000b0426  jr 0x000b05e6
ram:000b042a  LAB_ram_000b042a: ld.bu 0x0[r29],r16
ram:000b042e  mov r22,r13
ram:000b0430  sar r6,r16
ram:000b0434  and r16,r13
ram:000b0436  ld.bu 0x0[r9],r16
ram:000b043a  mov 0x1,r26
ram:000b043c  or r13,r16
ram:000b043e  st.b r16,0x0[r9]
ram:000b0442  cmp r0,r24
ram:000b0444  cmovle r0,r24,r23
ram:000b0448  mov r23,r7
ram:000b044a  shr 0x3,r7
ram:000b044c  bne 0x000b0452
ram:000b044e  jr 0x000b056c
ram:000b0452  LAB_ram_000b0452: mov r29,r13
ram:000b0454  addi 0x1,r9,r10
ram:000b0458  mov r7,r14
ram:000b045a  shl 0x3,r14
ram:000b045c  addi 0x1,r14,r26
ram:000b0460  LAB_ram_000b0460: ld.bu 0x1[r13],r12
ram:000b0464  ld.bu 0x0[r10],r17
ram:000b0468  sar r6,r12
ram:000b046c  or r12,r17
ram:000b046e  st.b r17,0x0[r10]
ram:000b0472  ld.bu 0x0[r13],r16
ram:000b0476  shl r8,r16
ram:000b047a  or r16,r17
ram:000b047c  st.b r17,0x0[r10]
ram:000b0480  ld.bu 0x2[r13],r12
ram:000b0484  ld.bu 0x1[r10],r17
ram:000b0488  sar r6,r12
ram:000b048c  or r12,r17
ram:000b048e  st.b r17,0x1[r10]
ram:000b0492  ld.bu 0x1[r13],r16
ram:000b0496  shl r8,r16
ram:000b049a  or r16,r17
ram:000b049c  st.b r17,0x1[r10]
ram:000b04a0  ld.bu 0x3[r13],r12
ram:000b04a4  ld.bu 0x2[r10],r17
ram:000b04a8  sar r6,r12
ram:000b04ac  or r12,r17
ram:000b04ae  st.b r17,0x2[r10]
ram:000b04b2  ld.bu 0x2[r13],r16
ram:000b04b6  shl r8,r16
ram:000b04ba  or r16,r17
ram:000b04bc  st.b r17,0x2[r10]
ram:000b04c0  ld.bu 0x4[r13],r12
ram:000b04c4  ld.bu 0x3[r10],r17
ram:000b04c8  sar r6,r12
ram:000b04cc  or r12,r17
ram:000b04ce  st.b r17,0x3[r10]
ram:000b04d2  ld.bu 0x3[r13],r16
ram:000b04d6  shl r8,r16
ram:000b04da  or r16,r17
ram:000b04dc  st.b r17,0x3[r10]
ram:000b04e0  ld.bu 0x5[r13],r12
ram:000b04e4  ld.bu 0x4[r10],r17
ram:000b04e8  sar r6,r12
ram:000b04ec  or r12,r17
ram:000b04ee  st.b r17,0x4[r10]
ram:000b04f2  ld.bu 0x4[r13],r16
ram:000b04f6  shl r8,r16
ram:000b04fa  or r16,r17
ram:000b04fc  st.b r17,0x4[r10]
ram:000b0500  ld.bu 0x6[r13],r12
ram:000b0504  ld.bu 0x5[r10],r17
ram:000b0508  sar r6,r12
ram:000b050c  or r12,r17
ram:000b050e  st.b r17,0x5[r10]
ram:000b0512  ld.bu 0x5[r13],r16
ram:000b0516  shl r8,r16
ram:000b051a  or r16,r17
ram:000b051c  st.b r17,0x5[r10]
ram:000b0520  ld.bu 0x7[r13],r12
ram:000b0524  ld.bu 0x6[r10],r17
ram:000b0528  sar r6,r12
ram:000b052c  or r12,r17
ram:000b052e  st.b r17,0x6[r10]
ram:000b0532  ld.bu 0x6[r13],r16
ram:000b0536  shl r8,r16
ram:000b053a  or r16,r17
ram:000b053c  st.b r17,0x6[r10]
ram:000b0540  ld.bu 0x8[r13],r12
ram:000b0544  ld.bu 0x7[r10],r17
ram:000b0548  sar r6,r12
ram:000b054c  or r12,r17
ram:000b054e  st.b r17,0x7[r10]
ram:000b0552  ld.bu 0x7[r13],r16
ram:000b0556  add 0x8,r13
ram:000b0558  shl r8,r16
ram:000b055c  or r16,r17
ram:000b055e  st.b r17,0x7[r10]
ram:000b0562  add 0x8,r10
ram:000b0564  add -0x1,r7
ram:000b0566  be 0x000b056c
ram:000b0568  jr 0x000b0460
ram:000b056c  LAB_ram_000b056c: andi 0x7,r23,r7
ram:000b0570  be 0x000b05a6
ram:000b0572  addi -0x1,r26,r13
ram:000b0576  add r29,r13
ram:000b0578  mov r26,r12
ram:000b057a  add r9,r12
ram:000b057c  add r7,r26
ram:000b057e  LAB_ram_000b057e: ld.bu 0x1[r13],r11
ram:000b0582  ld.bu 0x0[r12],r16
ram:000b0586  sar r6,r11
ram:000b058a  or r11,r16
ram:000b058c  st.b r16,0x0[r12]
ram:000b0590  ld.bu 0x0[r13],r15
ram:000b0594  add 0x1,r13
ram:000b0596  shl r8,r15
ram:000b059a  or r15,r16
ram:000b059c  st.b r16,0x0[r12]
ram:000b05a0  add 0x1,r12
ram:000b05a2  add -0x1,r7
ram:000b05a4  bne 0x000b057e
ram:000b05a6  LAB_ram_000b05a6: addi -0x1,r26,r12
ram:000b05aa  mov r12,r11
ram:000b05ac  add r29,r11
ram:000b05ae  ld.bu 0x0[r11],r10
ram:000b05b2  mov r12,r15
ram:000b05b4  add r9,r15
ram:000b05b6  ld.bu 0x0[r15],r14
ram:000b05ba  add r29,r12
ram:000b05bc  sar r6,r10
ram:000b05c0  add r9,r26
ram:000b05c2  or r10,r14
ram:000b05c4  st.b r14,0x0[r15]
ram:000b05c8  ld.b 0x0[r12],r12
ram:000b05cc  mov r25,r15
ram:000b05ce  ld.bu 0x0[r26],r13
ram:000b05d2  addi 0x1c,r9,r9
ram:000b05d6  and r12,r15
ram:000b05d8  shl r8,r15
ram:000b05dc  or r15,r13
ram:000b05de  st.b r13,0x0[r26]
ram:000b05e2  add r28,r29
ram:000b05e4  add -0x1,r27
ram:000b05e6  LAB_ram_000b05e6: cmp r0,r27
ram:000b05e8  be 0x000b05ee
ram:000b05ea  jr 0x000b042a
ram:000b05ee  LAB_ram_000b05ee: jr 0x000b456a
ram:000b05f2  LAB_ram_000b05f2: cmp r0,r25
ram:000b05f4  bne 0x000b05fa
ram:000b05f6  jr 0x000b0aec
ram:000b05fa  LAB_ram_000b05fa: cmp r0,r26
ram:000b05fc  bne 0x000b0602
ram:000b05fe  jr 0x000b0ae4
ram:000b0602  LAB_ram_000b0602: ld.w 0x8[sp],r10
ram:000b0606  add r24,r10
ram:000b0608  cmp 0x8,r10
ram:000b060a  blt 0x000b0610
ram:000b060c  jr 0x000b071a
ram:000b0610  LAB_ram_000b0610: ld.w 0x8[sp],r16
ram:000b0614  mov 0x8,r18
ram:000b0616  movea 0xff,r0,r8
ram:000b061a  mov r27,r25
ram:000b061c  subr r18,r16
ram:000b061e  shl r16,r8
ram:000b0622  zxb r8
ram:000b0624  sar r26,r8
ram:000b0628  zxb r8
ram:000b062a  mov r25,r6
ram:000b062c  shr 0x3,r6
ram:000b062e  be 0x000b06ec
ram:000b0630  mov r26,r7
ram:000b0632  sub r24,r7
ram:000b0634  LAB_ram_000b0634: ld.b 0x0[r29],r12
ram:000b0638  ld.bu 0x0[r9],r11
ram:000b063c  add r28,r29
ram:000b063e  and r8,r12
ram:000b0640  shl r7,r12
ram:000b0644  or r12,r11
ram:000b0646  st.b r11,0x0[r9]
ram:000b064a  ld.b 0x0[r29],r13
ram:000b064e  ld.bu 0x1c[r9],r12
ram:000b0652  add r28,r29
ram:000b0654  and r8,r13
ram:000b0656  shl r7,r13
ram:000b065a  or r13,r12
ram:000b065c  st.b r12,0x1c[r9]
ram:000b0660  ld.b 0x0[r29],r14
ram:000b0664  ld.bu 0x38[r9],r13
ram:000b0668  add r28,r29
ram:000b066a  and r8,r14
ram:000b066c  shl r7,r14
ram:000b0670  or r14,r13
ram:000b0672  st.b r13,0x38[r9]
ram:000b0676  ld.b 0x0[r29],r15
ram:000b067a  add r28,r29
ram:000b067c  ld.bu 0x54[r9],r14
ram:000b0680  and r8,r15
ram:000b0682  shl r7,r15
ram:000b0686  or r15,r14
ram:000b0688  st.b r14,0x54[r9]
ram:000b068c  ld.b 0x0[r29],r16
ram:000b0690  ld.bu 0x70[r9],r15
ram:000b0694  add r28,r29
ram:000b0696  and r8,r16
ram:000b0698  shl r7,r16
ram:000b069c  or r16,r15
ram:000b069e  st.b r15,0x70[r9]
ram:000b06a2  ld.b 0x0[r29],r17
ram:000b06a6  add r28,r29
ram:000b06a8  ld.bu 0x8c[r9],r16
ram:000b06ac  and r8,r17
ram:000b06ae  shl r7,r17
ram:000b06b2  or r17,r16
ram:000b06b4  st.b r16,0x8c[r9]
ram:000b06b8  ld.b 0x0[r29],r10
ram:000b06bc  ld.bu 0xa8[r9],r17
ram:000b06c0  add r28,r29
ram:000b06c2  and r8,r10
ram:000b06c4  shl r7,r10
ram:000b06c8  or r10,r17
ram:000b06ca  st.b r17,0xa8[r9]
ram:000b06ce  ld.b 0x0[r29],r11
ram:000b06d2  ld.bu 0xc4[r9],r10
ram:000b06d6  add r28,r29
ram:000b06d8  and r8,r11
ram:000b06da  shl r7,r11
ram:000b06de  or r11,r10
ram:000b06e0  st.b r10,0xc4[r9]
ram:000b06e4  addi 0xe0,r9,r9
ram:000b06e8  add -0x1,r6
ram:000b06ea  bne 0x000b0634
ram:000b06ec  LAB_ram_000b06ec: andi 0x7,r25,r6
ram:000b06f0  bne 0x000b06f6
ram:000b06f2  jr 0x000b456a
ram:000b06f6  LAB_ram_000b06f6: sub r24,r26
ram:000b06f8  LAB_ram_000b06f8: ld.b 0x0[r29],r11
ram:000b06fc  ld.bu 0x0[r9],r10
ram:000b0700  add r28,r29
ram:000b0702  and r8,r11
ram:000b0704  shl r26,r11
ram:000b0708  or r11,r10
ram:000b070a  st.b r10,0x0[r9]
ram:000b070e  addi 0x1c,r9,r9
ram:000b0712  add -0x1,r6
ram:000b0714  bne 0x000b06f8
ram:000b0716  jr 0x000b456a
ram:000b071a  LAB_ram_000b071a: movea 0xff,r0,r23
ram:000b071e  sar r26,r23
ram:000b0722  zxb r23
ram:000b0724  mov r27,r22
ram:000b0726  mov r22,r24
ram:000b0728  shr 0x1,r24
ram:000b072a  bne 0x000b0730
ram:000b072c  jr 0x000b0910
ram:000b0730  LAB_ram_000b0730: ld.b 0x0[r29],r16
ram:000b0734  ld.bu 0x0[r9],r15
ram:000b0738  mov 0x1,r6
ram:000b073a  addi -0x2,r28,r14
ram:000b073e  and r23,r16
ram:000b0740  or r16,r15
ram:000b0742  st.b r15,0x0[r9]
ram:000b0746  cmp r0,r14
ram:000b0748  cmovle r0,r14,r26
ram:000b074c  mov r26,r8
ram:000b074e  shr 0x3,r8
ram:000b0750  be 0x000b07da
ram:000b0752  addi 0x1,r29,r27
ram:000b0756  addi 0x1,r9,r7
ram:000b075a  mov r8,r12
ram:000b075c  shl 0x3,r12
ram:000b075e  addi 0x1,r12,r6
ram:000b0762  LAB_ram_000b0762: ld.bu 0x0[r27],r10
ram:000b0766  ld.bu 0x0[r7],r16
ram:000b076a  ld.bu 0x1[r7],r13
ram:000b076e  or r10,r16
ram:000b0770  st.b r16,0x0[r7]
ram:000b0774  ld.bu 0x1[r27],r15
ram:000b0778  ld.bu 0x2[r7],r10
ram:000b077c  or r15,r13
ram:000b077e  st.b r13,0x1[r7]
ram:000b0782  ld.bu 0x2[r27],r12
ram:000b0786  ld.bu 0x3[r7],r15
ram:000b078a  or r12,r10
ram:000b078c  st.b r10,0x2[r7]
ram:000b0790  ld.bu 0x3[r27],r17
ram:000b0794  ld.bu 0x4[r7],r12
ram:000b0798  or r17,r15
ram:000b079a  st.b r15,0x3[r7]
ram:000b079e  ld.bu 0x4[r27],r14
ram:000b07a2  ld.bu 0x5[r7],r17
ram:000b07a6  or r14,r12
ram:000b07a8  st.b r12,0x4[r7]
ram:000b07ac  ld.bu 0x5[r27],r11
ram:000b07b0  ld.bu 0x6[r7],r14
ram:000b07b4  or r11,r17
ram:000b07b6  st.b r17,0x5[r7]
ram:000b07ba  ld.bu 0x6[r27],r16
ram:000b07be  ld.bu 0x7[r7],r11
ram:000b07c2  or r16,r14
ram:000b07c4  st.b r14,0x6[r7]
ram:000b07c8  ld.bu 0x7[r27],r13
ram:000b07cc  add 0x8,r27
ram:000b07ce  or r13,r11
ram:000b07d0  st.b r11,0x7[r7]
ram:000b07d4  add 0x8,r7
ram:000b07d6  add -0x1,r8
ram:000b07d8  bne 0x000b0762
ram:000b07da  LAB_ram_000b07da: andi 0x7,r26,r8
ram:000b07de  be 0x000b0800
ram:000b07e0  mov r6,r12
ram:000b07e2  add r29,r12
ram:000b07e4  mov r6,r11
ram:000b07e6  add r9,r11
ram:000b07e8  add r8,r6
ram:000b07ea  LAB_ram_000b07ea: ld.bu 0x0[r11],r16
ram:000b07ee  ld.bu 0x0[r12],r10
ram:000b07f2  add 0x1,r12
ram:000b07f4  or r10,r16
ram:000b07f6  st.b r16,0x0[r11]
ram:000b07fa  add 0x1,r11
ram:000b07fc  add -0x1,r8
ram:000b07fe  bne 0x000b07ea
ram:000b0800  LAB_ram_000b0800: mov r6,r15
ram:000b0802  add r29,r15
ram:000b0804  ld.b 0x0[r15],r10
ram:000b0808  add r9,r6
ram:000b080a  ld.bu 0x0[r6],r16
ram:000b080e  and r25,r10
ram:000b0810  add r28,r29
ram:000b0812  or r10,r16
ram:000b0814  st.b r16,0x0[r6]
ram:000b0818  ld.b 0x0[r29],r10
ram:000b081c  ld.bu 0x1c[r9],r17
ram:000b0820  mov 0x1,r6
ram:000b0822  addi -0x2,r28,r16
ram:000b0826  and r23,r10
ram:000b0828  or r10,r17
ram:000b082a  st.b r17,0x1c[r9]
ram:000b082e  addi 0x1c,r9,r9
ram:000b0832  cmp r0,r16
ram:000b0834  cmovle r0,r16,r26
ram:000b0838  mov r26,r8
ram:000b083a  shr 0x3,r8
ram:000b083c  be 0x000b08c6
ram:000b083e  addi 0x1,r29,r27
ram:000b0842  addi 0x1,r9,r7
ram:000b0846  mov r8,r14
ram:000b0848  shl 0x3,r14
ram:000b084a  addi 0x1,r14,r6
ram:000b084e  LAB_ram_000b084e: ld.bu 0x0[r27],r12
ram:000b0852  ld.bu 0x0[r7],r10
ram:000b0856  ld.bu 0x1[r7],r15
ram:000b085a  or r12,r10
ram:000b085c  st.b r10,0x0[r7]
ram:000b0860  ld.bu 0x1[r27],r17
ram:000b0864  ld.bu 0x2[r7],r12
ram:000b0868  or r17,r15
ram:000b086a  st.b r15,0x1[r7]
ram:000b086e  ld.bu 0x2[r27],r14
ram:000b0872  ld.bu 0x3[r7],r17
ram:000b0876  or r14,r12
ram:000b0878  st.b r12,0x2[r7]
ram:000b087c  ld.bu 0x3[r27],r11
ram:000b0880  ld.bu 0x4[r7],r14
ram:000b0884  or r11,r17
ram:000b0886  st.b r17,0x3[r7]
ram:000b088a  ld.bu 0x4[r27],r16
ram:000b088e  ld.bu 0x5[r7],r11
ram:000b0892  or r16,r14
ram:000b0894  st.b r14,0x4[r7]
ram:000b0898  ld.bu 0x5[r27],r13
ram:000b089c  ld.bu 0x6[r7],r16
ram:000b08a0  or r13,r11
ram:000b08a2  st.b r11,0x5[r7]
ram:000b08a6  ld.bu 0x6[r27],r10
ram:000b08aa  ld.bu 0x7[r7],r13
ram:000b08ae  or r10,r16
ram:000b08b0  st.b r16,0x6[r7]
ram:000b08b4  ld.bu 0x7[r27],r15
ram:000b08b8  add 0x8,r27
ram:000b08ba  or r15,r13
ram:000b08bc  st.b r13,0x7[r7]
ram:000b08c0  add 0x8,r7
ram:000b08c2  add -0x1,r8
ram:000b08c4  bne 0x000b084e
ram:000b08c6  LAB_ram_000b08c6: andi 0x7,r26,r8
ram:000b08ca  be 0x000b08ec
ram:000b08cc  mov r6,r13
ram:000b08ce  add r29,r13
ram:000b08d0  mov r6,r11
ram:000b08d2  add r9,r11
ram:000b08d4  add r8,r6
ram:000b08d6  LAB_ram_000b08d6: ld.bu 0x0[r11],r10
ram:000b08da  ld.bu 0x0[r13],r12
ram:000b08de  add 0x1,r13
ram:000b08e0  or r12,r10
ram:000b08e2  st.b r10,0x0[r11]
ram:000b08e6  add 0x1,r11
ram:000b08e8  add -0x1,r8
ram:000b08ea  bne 0x000b08d6
ram:000b08ec  LAB_ram_000b08ec: mov r6,r17
ram:000b08ee  add r29,r17
ram:000b08f0  ld.b 0x0[r17],r12
ram:000b08f4  add r9,r6
ram:000b08f6  ld.bu 0x0[r6],r10
ram:000b08fa  addi 0x1c,r9,r9
ram:000b08fe  and r25,r12
ram:000b0900  add r28,r29
ram:000b0902  or r12,r10
ram:000b0904  st.b r10,0x0[r6]
ram:000b0908  add -0x1,r24
ram:000b090a  be 0x000b0910
ram:000b090c  jr 0x000b0730
ram:000b0910  LAB_ram_000b0910: andi 0x1,r22,r24
ram:000b0914  bne 0x000b091a
ram:000b0916  jr 0x000b456a
ram:000b091a  LAB_ram_000b091a: ld.b 0x0[r29],r12
ram:000b091e  ld.bu 0x0[r9],r11
ram:000b0922  mov 0x1,r6
ram:000b0924  addi -0x2,r28,r10
ram:000b0928  and r23,r12
ram:000b092a  or r12,r11
ram:000b092c  st.b r11,0x0[r9]
ram:000b0930  cmp r0,r10
ram:000b0932  cmovle r0,r10,r26
ram:000b0936  mov r26,r8
ram:000b0938  shr 0x3,r8
ram:000b093a  be 0x000b09c4
ram:000b093c  addi 0x1,r29,r27
ram:000b0940  addi 0x1,r9,r7
ram:000b0944  mov r8,r16
ram:000b0946  shl 0x3,r16
ram:000b0948  addi 0x1,r16,r6
ram:000b094c  LAB_ram_000b094c: ld.bu 0x0[r27],r14
ram:000b0950  ld.bu 0x0[r7],r12
ram:000b0954  ld.bu 0x1[r7],r17
ram:000b0958  or r14,r12
ram:000b095a  st.b r12,0x0[r7]
ram:000b095e  ld.bu 0x1[r27],r11
ram:000b0962  ld.bu 0x2[r7],r14
ram:000b0966  or r11,r17
ram:000b0968  st.b r17,0x1[r7]
ram:000b096c  ld.bu 0x2[r27],r16
ram:000b0970  ld.bu 0x3[r7],r11
ram:000b0974  or r16,r14
ram:000b0976  st.b r14,0x2[r7]
ram:000b097a  ld.bu 0x3[r27],r13
ram:000b097e  ld.bu 0x4[r7],r16
ram:000b0982  or r13,r11
ram:000b0984  st.b r11,0x3[r7]
ram:000b0988  ld.bu 0x4[r27],r10
ram:000b098c  ld.bu 0x5[r7],r13
ram:000b0990  or r10,r16
ram:000b0992  st.b r16,0x4[r7]
ram:000b0996  ld.bu 0x5[r27],r15
ram:000b099a  ld.bu 0x6[r7],r10
ram:000b099e  or r15,r13
ram:000b09a0  st.b r13,0x5[r7]
ram:000b09a4  ld.bu 0x6[r27],r12
ram:000b09a8  ld.bu 0x7[r7],r15
ram:000b09ac  or r12,r10
ram:000b09ae  st.b r10,0x6[r7]
ram:000b09b2  ld.bu 0x7[r27],r17
ram:000b09b6  add 0x8,r27
ram:000b09b8  or r17,r15
ram:000b09ba  st.b r15,0x7[r7]
ram:000b09be  add 0x8,r7
ram:000b09c0  add -0x1,r8
ram:000b09c2  bne 0x000b094c
ram:000b09c4  LAB_ram_000b09c4: andi 0x7,r26,r8
ram:000b09c8  be 0x000b09ea
ram:000b09ca  mov r6,r11
ram:000b09cc  add r29,r11
ram:000b09ce  mov r6,r10
ram:000b09d0  add r9,r10
ram:000b09d2  add r8,r6
ram:000b09d4  LAB_ram_000b09d4: ld.bu 0x0[r10],r12
ram:000b09d8  ld.bu 0x0[r11],r14
ram:000b09dc  add 0x1,r11
ram:000b09de  or r14,r12
ram:000b09e0  st.b r12,0x0[r10]
ram:000b09e4  add 0x1,r10
ram:000b09e6  add -0x1,r8
ram:000b09e8  bne 0x000b09d4
ram:000b09ea  LAB_ram_000b09ea: mov r6,r11
ram:000b09ec  add r29,r11
ram:000b09ee  ld.b 0x0[r11],r14
ram:000b09f2  add r9,r6
ram:000b09f4  ld.bu 0x0[r6],r12
ram:000b09f8  addi 0x1c,r9,r9
ram:000b09fc  and r25,r14
ram:000b09fe  add r28,r29
ram:000b0a00  or r14,r12
ram:000b0a02  st.b r12,0x0[r6]
ram:000b0a06  add -0x1,r24
ram:000b0a08  bne 0x000b091a
ram:000b0a0a  jr 0x000b456a
ram:000b0a0e  LAB_ram_000b0a0e: mov 0x0,r26
ram:000b0a10  addi -0x1,r28,r10
ram:000b0a14  cmp r0,r10
ram:000b0a16  cmovle r0,r10,r24
ram:000b0a1a  mov r24,r6
ram:000b0a1c  shr 0x3,r6
ram:000b0a1e  be 0x000b0aa0
ram:000b0a20  mov r29,r7
ram:000b0a22  mov r9,r8
ram:000b0a24  mov r6,r26
ram:000b0a26  shl 0x3,r26
ram:000b0a28  LAB_ram_000b0a28: ld.bu 0x0[r7],r15
ram:000b0a2c  ld.bu 0x0[r8],r13
ram:000b0a30  ld.bu 0x1[r8],r10
ram:000b0a34  or r15,r13
ram:000b0a36  st.b r13,0x0[r8]
ram:000b0a3a  ld.bu 0x1[r7],r12
ram:000b0a3e  ld.bu 0x2[r8],r15
ram:000b0a42  or r12,r10
ram:000b0a44  st.b r10,0x1[r8]
ram:000b0a48  ld.bu 0x2[r7],r17
ram:000b0a4c  ld.bu 0x3[r8],r12
ram:000b0a50  or r17,r15
ram:000b0a52  st.b r15,0x2[r8]
ram:000b0a56  ld.bu 0x3[r7],r14
ram:000b0a5a  ld.bu 0x4[r8],r17
ram:000b0a5e  or r14,r12
ram:000b0a60  st.b r12,0x3[r8]
ram:000b0a64  ld.bu 0x4[r7],r11
ram:000b0a68  ld.bu 0x5[r8],r14
ram:000b0a6c  or r11,r17
ram:000b0a6e  st.b r17,0x4[r8]
ram:000b0a72  ld.bu 0x5[r7],r16
ram:000b0a76  ld.bu 0x6[r8],r11
ram:000b0a7a  or r16,r14
ram:000b0a7c  st.b r14,0x5[r8]
ram:000b0a80  ld.bu 0x6[r7],r13
ram:000b0a84  ld.bu 0x7[r8],r16
ram:000b0a88  or r13,r11
ram:000b0a8a  st.b r11,0x6[r8]
ram:000b0a8e  ld.bu 0x7[r7],r10
ram:000b0a92  add 0x8,r7
ram:000b0a94  or r10,r16
ram:000b0a96  st.b r16,0x7[r8]
ram:000b0a9a  add 0x8,r8
ram:000b0a9c  add -0x1,r6
ram:000b0a9e  bne 0x000b0a28
ram:000b0aa0  LAB_ram_000b0aa0: andi 0x7,r24,r6
ram:000b0aa4  be 0x000b0ac6
ram:000b0aa6  mov r26,r11
ram:000b0aa8  add r29,r11
ram:000b0aaa  mov r26,r10
ram:000b0aac  add r9,r10
ram:000b0aae  add r6,r26
ram:000b0ab0  LAB_ram_000b0ab0: ld.bu 0x0[r10],r13
ram:000b0ab4  ld.bu 0x0[r11],r15
ram:000b0ab8  add 0x1,r11
ram:000b0aba  or r15,r13
ram:000b0abc  st.b r13,0x0[r10]
ram:000b0ac0  add 0x1,r10
ram:000b0ac2  add -0x1,r6
ram:000b0ac4  bne 0x000b0ab0
ram:000b0ac6  LAB_ram_000b0ac6: mov r26,r12
ram:000b0ac8  add r29,r12
ram:000b0aca  ld.b 0x0[r12],r15
ram:000b0ace  add r9,r26
ram:000b0ad0  ld.bu 0x0[r26],r13
ram:000b0ad4  addi 0x1c,r9,r9
ram:000b0ad8  and r25,r15
ram:000b0ada  add r28,r29
ram:000b0adc  or r15,r13
ram:000b0ade  st.b r13,0x0[r26]
ram:000b0ae2  add -0x1,r27
ram:000b0ae4  LAB_ram_000b0ae4: cmp r0,r27
ram:000b0ae6  bne 0x000b0a0e
ram:000b0ae8  jr 0x000b456a
ram:000b0aec  LAB_ram_000b0aec: cmp r0,r26
ram:000b0aee  bne 0x000b0af4
ram:000b0af0  jr 0x000b0e5a
ram:000b0af4  LAB_ram_000b0af4: movea 0xff,r0,r24
ram:000b0af8  sar r26,r24
ram:000b0afc  zxb r24
ram:000b0afe  mov r27,r23
ram:000b0b00  mov r23,r25
ram:000b0b02  shr 0x1,r25
ram:000b0b04  bne 0x000b0b0a
ram:000b0b06  jr 0x000b0cba
ram:000b0b0a  LAB_ram_000b0b0a: ld.b 0x0[r29],r11
ram:000b0b0e  ld.bu 0x0[r9],r10
ram:000b0b12  mov 0x1,r27
ram:000b0b14  addi -0x1,r28,r17
ram:000b0b18  and r24,r11
ram:000b0b1a  or r11,r10
ram:000b0b1c  st.b r10,0x0[r9]
ram:000b0b20  cmp r0,r17
ram:000b0b22  cmovle r0,r17,r26
ram:000b0b26  mov r26,r8
ram:000b0b28  shr 0x3,r8
ram:000b0b2a  be 0x000b0bb4
ram:000b0b2c  addi 0x1,r29,r6
ram:000b0b30  addi 0x1,r9,r7
ram:000b0b34  mov r8,r15
ram:000b0b36  shl 0x3,r15
ram:000b0b38  addi 0x1,r15,r27
ram:000b0b3c  LAB_ram_000b0b3c: ld.bu 0x0[r6],r13
ram:000b0b40  ld.bu 0x0[r7],r11
ram:000b0b44  ld.bu 0x1[r7],r16
ram:000b0b48  or r13,r11
ram:000b0b4a  st.b r11,0x0[r7]
ram:000b0b4e  ld.bu 0x1[r6],r10
ram:000b0b52  ld.bu 0x2[r7],r13
ram:000b0b56  or r10,r16
ram:000b0b58  st.b r16,0x1[r7]
ram:000b0b5c  ld.bu 0x2[r6],r15
ram:000b0b60  ld.bu 0x3[r7],r10
ram:000b0b64  or r15,r13
ram:000b0b66  st.b r13,0x2[r7]
ram:000b0b6a  ld.bu 0x3[r6],r12
ram:000b0b6e  ld.bu 0x4[r7],r15
ram:000b0b72  or r12,r10
ram:000b0b74  st.b r10,0x3[r7]
ram:000b0b78  ld.bu 0x4[r6],r17
ram:000b0b7c  ld.bu 0x5[r7],r12
ram:000b0b80  or r17,r15
ram:000b0b82  st.b r15,0x4[r7]
ram:000b0b86  ld.bu 0x5[r6],r14
ram:000b0b8a  ld.bu 0x6[r7],r17
ram:000b0b8e  or r14,r12
ram:000b0b90  st.b r12,0x5[r7]
ram:000b0b94  ld.bu 0x6[r6],r11
ram:000b0b98  ld.bu 0x7[r7],r14
ram:000b0b9c  or r11,r17
ram:000b0b9e  st.b r17,0x6[r7]
ram:000b0ba2  ld.bu 0x7[r6],r16
ram:000b0ba6  add 0x8,r6
ram:000b0ba8  or r16,r14
ram:000b0baa  st.b r14,0x7[r7]
ram:000b0bae  add 0x8,r7
ram:000b0bb0  add -0x1,r8
ram:000b0bb2  bne 0x000b0b3c
ram:000b0bb4  LAB_ram_000b0bb4: andi 0x7,r26,r8
ram:000b0bb8  be 0x000b0bd8
ram:000b0bba  mov r27,r12
ram:000b0bbc  add r29,r12
ram:000b0bbe  mov r27,r10
ram:000b0bc0  add r9,r10
ram:000b0bc2  LAB_ram_000b0bc2: ld.bu 0x0[r10],r11
ram:000b0bc6  ld.bu 0x0[r12],r13
ram:000b0bca  add 0x1,r12
ram:000b0bcc  or r13,r11
ram:000b0bce  st.b r11,0x0[r10]
ram:000b0bd2  add 0x1,r10
ram:000b0bd4  add -0x1,r8
ram:000b0bd6  bne 0x000b0bc2
ram:000b0bd8  LAB_ram_000b0bd8: add r28,r29
ram:000b0bda  ld.b 0x0[r29],r13
ram:000b0bde  ld.bu 0x1c[r9],r12
ram:000b0be2  mov 0x1,r27
ram:000b0be4  addi -0x1,r28,r11
ram:000b0be8  and r24,r13
ram:000b0bea  or r13,r12
ram:000b0bec  st.b r12,0x1c[r9]
ram:000b0bf0  addi 0x1c,r9,r9
ram:000b0bf4  cmp r0,r11
ram:000b0bf6  cmovle r0,r11,r26
ram:000b0bfa  mov r26,r8
ram:000b0bfc  shr 0x3,r8
ram:000b0bfe  be 0x000b0c88
ram:000b0c00  addi 0x1,r29,r6
ram:000b0c04  addi 0x1,r9,r7
ram:000b0c08  mov r8,r17
ram:000b0c0a  shl 0x3,r17
ram:000b0c0c  addi 0x1,r17,r27
ram:000b0c10  LAB_ram_000b0c10: ld.bu 0x0[r6],r15
ram:000b0c14  ld.bu 0x0[r7],r13
ram:000b0c18  ld.bu 0x1[r7],r10
ram:000b0c1c  or r15,r13
ram:000b0c1e  st.b r13,0x0[r7]
ram:000b0c22  ld.bu 0x1[r6],r12
ram:000b0c26  ld.bu 0x2[r7],r15
ram:000b0c2a  or r12,r10
ram:000b0c2c  st.b r10,0x1[r7]
ram:000b0c30  ld.bu 0x2[r6],r17
ram:000b0c34  ld.bu 0x3[r7],r12
ram:000b0c38  or r17,r15
ram:000b0c3a  st.b r15,0x2[r7]
ram:000b0c3e  ld.bu 0x3[r6],r14
ram:000b0c42  ld.bu 0x4[r7],r17
ram:000b0c46  or r14,r12
ram:000b0c48  st.b r12,0x3[r7]
ram:000b0c4c  ld.bu 0x4[r6],r11
ram:000b0c50  ld.bu 0x5[r7],r14
ram:000b0c54  or r11,r17
ram:000b0c56  st.b r17,0x4[r7]
ram:000b0c5a  ld.bu 0x5[r6],r16
ram:000b0c5e  ld.bu 0x6[r7],r11
ram:000b0c62  or r16,r14
ram:000b0c64  st.b r14,0x5[r7]
ram:000b0c68  ld.bu 0x6[r6],r13
ram:000b0c6c  ld.bu 0x7[r7],r16
ram:000b0c70  or r13,r11
ram:000b0c72  st.b r11,0x6[r7]
ram:000b0c76  ld.bu 0x7[r6],r10
ram:000b0c7a  add 0x8,r6
ram:000b0c7c  or r10,r16
ram:000b0c7e  st.b r16,0x7[r7]
ram:000b0c82  add 0x8,r7
ram:000b0c84  add -0x1,r8
ram:000b0c86  bne 0x000b0c10
ram:000b0c88  LAB_ram_000b0c88: andi 0x7,r26,r8
ram:000b0c8c  be 0x000b0cac
ram:000b0c8e  mov r27,r11
ram:000b0c90  add r29,r11
ram:000b0c92  mov r27,r10
ram:000b0c94  add r9,r10
ram:000b0c96  LAB_ram_000b0c96: ld.bu 0x0[r10],r13
ram:000b0c9a  ld.bu 0x0[r11],r15
ram:000b0c9e  add 0x1,r11
ram:000b0ca0  or r15,r13
ram:000b0ca2  st.b r13,0x0[r10]
ram:000b0ca6  add 0x1,r10
ram:000b0ca8  add -0x1,r8
ram:000b0caa  bne 0x000b0c96
ram:000b0cac  LAB_ram_000b0cac: addi 0x1c,r9,r9
ram:000b0cb0  add r28,r29
ram:000b0cb2  add -0x1,r25
ram:000b0cb4  be 0x000b0cba
ram:000b0cb6  jr 0x000b0b0a
ram:000b0cba  LAB_ram_000b0cba: andi 0x1,r23,r25
ram:000b0cbe  bne 0x000b0cc4
ram:000b0cc0  jr 0x000b456a
ram:000b0cc4  LAB_ram_000b0cc4: ld.b 0x0[r29],r15
ram:000b0cc8  ld.bu 0x0[r9],r14
ram:000b0ccc  mov 0x1,r27
ram:000b0cce  addi -0x1,r28,r13
ram:000b0cd2  and r24,r15
ram:000b0cd4  or r15,r14
ram:000b0cd6  st.b r14,0x0[r9]
ram:000b0cda  cmp r0,r13
ram:000b0cdc  cmovle r0,r13,r26
ram:000b0ce0  mov r26,r8
ram:000b0ce2  shr 0x3,r8
ram:000b0ce4  be 0x000b0d6e
ram:000b0ce6  addi 0x1,r29,r6
ram:000b0cea  addi 0x1,r9,r7
ram:000b0cee  mov r8,r11
ram:000b0cf0  shl 0x3,r11
ram:000b0cf2  addi 0x1,r11,r27
ram:000b0cf6  LAB_ram_000b0cf6: ld.bu 0x0[r6],r17
ram:000b0cfa  ld.bu 0x0[r7],r15
ram:000b0cfe  ld.bu 0x1[r7],r12
ram:000b0d02  or r17,r15
ram:000b0d04  st.b r15,0x0[r7]
ram:000b0d08  ld.bu 0x1[r6],r14
ram:000b0d0c  ld.bu 0x2[r7],r17
ram:000b0d10  or r14,r12
ram:000b0d12  st.b r12,0x1[r7]
ram:000b0d16  ld.bu 0x2[r6],r11
ram:000b0d1a  ld.bu 0x3[r7],r14
ram:000b0d1e  or r11,r17
ram:000b0d20  st.b r17,0x2[r7]
ram:000b0d24  ld.bu 0x3[r6],r16
ram:000b0d28  ld.bu 0x4[r7],r11
ram:000b0d2c  or r16,r14
ram:000b0d2e  st.b r14,0x3[r7]
ram:000b0d32  ld.bu 0x4[r6],r13
ram:000b0d36  ld.bu 0x5[r7],r16
ram:000b0d3a  or r13,r11
ram:000b0d3c  st.b r11,0x4[r7]
ram:000b0d40  ld.bu 0x5[r6],r10
ram:000b0d44  ld.bu 0x6[r7],r13
ram:000b0d48  or r10,r16
ram:000b0d4a  st.b r16,0x5[r7]
ram:000b0d4e  ld.bu 0x6[r6],r15
ram:000b0d52  ld.bu 0x7[r7],r10
ram:000b0d56  or r15,r13
ram:000b0d58  st.b r13,0x6[r7]
ram:000b0d5c  ld.bu 0x7[r6],r12
ram:000b0d60  add 0x8,r6
ram:000b0d62  or r12,r10
ram:000b0d64  st.b r10,0x7[r7]
ram:000b0d68  add 0x8,r7
ram:000b0d6a  add -0x1,r8
ram:000b0d6c  bne 0x000b0cf6
ram:000b0d6e  LAB_ram_000b0d6e: andi 0x7,r26,r8
ram:000b0d72  be 0x000b0d92
ram:000b0d74  mov r27,r11
ram:000b0d76  add r29,r11
ram:000b0d78  mov r27,r10
ram:000b0d7a  add r9,r10
ram:000b0d7c  LAB_ram_000b0d7c: ld.bu 0x0[r10],r15
ram:000b0d80  ld.bu 0x0[r11],r17
ram:000b0d84  add 0x1,r11
ram:000b0d86  or r17,r15
ram:000b0d88  st.b r15,0x0[r10]
ram:000b0d8c  add 0x1,r10
ram:000b0d8e  add -0x1,r8
ram:000b0d90  bne 0x000b0d7c
ram:000b0d92  LAB_ram_000b0d92: addi 0x1c,r9,r9
ram:000b0d96  add r28,r29
ram:000b0d98  add -0x1,r25
ram:000b0d9a  bne 0x000b0cc4
ram:000b0d9c  jr 0x000b456a
ram:000b0da0  LAB_ram_000b0da0: mov 0x0,r26
ram:000b0da2  cmp r0,r28
ram:000b0da4  cmovle r0,r28,r25
ram:000b0da8  mov r25,r6
ram:000b0daa  shr 0x3,r6
ram:000b0dac  be 0x000b0e2e
ram:000b0dae  mov r29,r7
ram:000b0db0  mov r9,r8
ram:000b0db2  mov r6,r26
ram:000b0db4  shl 0x3,r26
ram:000b0db6  LAB_ram_000b0db6: ld.bu 0x0[r7],r11
ram:000b0dba  ld.bu 0x0[r8],r17
ram:000b0dbe  ld.bu 0x1[r8],r14
ram:000b0dc2  or r11,r17
ram:000b0dc4  st.b r17,0x0[r8]
ram:000b0dc8  ld.bu 0x1[r7],r16
ram:000b0dcc  ld.bu 0x2[r8],r11
ram:000b0dd0  or r16,r14
ram:000b0dd2  st.b r14,0x1[r8]
ram:000b0dd6  ld.bu 0x2[r7],r13
ram:000b0dda  ld.bu 0x3[r8],r16
ram:000b0dde  or r13,r11
ram:000b0de0  st.b r11,0x2[r8]
ram:000b0de4  ld.bu 0x3[r7],r10
ram:000b0de8  ld.bu 0x4[r8],r13
ram:000b0dec  or r10,r16
ram:000b0dee  st.b r16,0x3[r8]
ram:000b0df2  ld.bu 0x4[r7],r15
ram:000b0df6  ld.bu 0x5[r8],r10
ram:000b0dfa  or r15,r13
ram:000b0dfc  st.b r13,0x4[r8]
ram:000b0e00  ld.bu 0x5[r7],r12
ram:000b0e04  ld.bu 0x6[r8],r15
ram:000b0e08  or r12,r10
ram:000b0e0a  st.b r10,0x5[r8]
ram:000b0e0e  ld.bu 0x6[r7],r17
ram:000b0e12  ld.bu 0x7[r8],r12
ram:000b0e16  or r17,r15
ram:000b0e18  st.b r15,0x6[r8]
ram:000b0e1c  ld.bu 0x7[r7],r14
ram:000b0e20  add 0x8,r7
ram:000b0e22  or r14,r12
ram:000b0e24  st.b r12,0x7[r8]
ram:000b0e28  add 0x8,r8
ram:000b0e2a  add -0x1,r6
ram:000b0e2c  bne 0x000b0db6
ram:000b0e2e  LAB_ram_000b0e2e: andi 0x7,r25,r6
ram:000b0e32  be 0x000b0e52
ram:000b0e34  mov r26,r12
ram:000b0e36  add r29,r12
ram:000b0e38  mov r26,r10
ram:000b0e3a  add r9,r10
ram:000b0e3c  LAB_ram_000b0e3c: ld.bu 0x0[r10],r17
ram:000b0e40  ld.bu 0x0[r12],r11
ram:000b0e44  add 0x1,r12
ram:000b0e46  or r11,r17
ram:000b0e48  st.b r17,0x0[r10]
ram:000b0e4c  add 0x1,r10
ram:000b0e4e  add -0x1,r6
ram:000b0e50  bne 0x000b0e3c
ram:000b0e52  LAB_ram_000b0e52: addi 0x1c,r9,r9
ram:000b0e56  add r28,r29
ram:000b0e58  add -0x1,r27
ram:000b0e5a  LAB_ram_000b0e5a: cmp r0,r27
ram:000b0e5c  bne 0x000b0da0
ram:000b0e5e  jr 0x000b456a
ram:000b0e62  LAB_ram_000b0e62: cmp r0,r6
ram:000b0e64  bne 0x000b0e6a
ram:000b0e66  jr 0x000b18f2
ram:000b0e6a  LAB_ram_000b0e6a: cmp r0,r26
ram:000b0e6c  bne 0x000b0e72
ram:000b0e6e  jr 0x000b13c2
ram:000b0e72  LAB_ram_000b0e72: cmp r24,r26
ram:000b0e74  bgt 0x000b0e7a
ram:000b0e76  jr 0x000b13c2
ram:000b0e7a  LAB_ram_000b0e7a: shr 0x1d,r23
ram:000b0e7c  add r23,r7
ram:000b0e7e  sar 0x3,r7
ram:000b0e80  addi -0x1,r7,r21
ram:000b0e84  bn 0x000b0e8a
ram:000b0e86  jr 0x000b0fa8
ram:000b0e8a  LAB_ram_000b0e8a: ld.w 0x8[sp],r17
ram:000b0e8e  mov 0x8,r18
ram:000b0e90  movea 0xff,r0,r15
ram:000b0e94  mov r27,r8
ram:000b0e96  subr r18,r17
ram:000b0e98  shl r17,r15
ram:000b0e9c  zxb r15
ram:000b0e9e  sar r26,r15
ram:000b0ea2  zxb r15
ram:000b0ea4  mov r8,r14
ram:000b0ea6  shr 0x3,r14
ram:000b0ea8  be 0x000b0f78
ram:000b0eaa  mov r26,r10
ram:000b0eac  sub r24,r10
ram:000b0eae  LAB_ram_000b0eae: ld.b 0x0[r29],r13
ram:000b0eb2  mov r15,r16
ram:000b0eb4  ld.bu 0x0[r9],r11
ram:000b0eb8  add r28,r29
ram:000b0eba  and r16,r13
ram:000b0ebc  shl r10,r13
ram:000b0ec0  not r13,r12
ram:000b0ec2  and r12,r11
ram:000b0ec4  st.b r11,0x0[r9]
ram:000b0ec8  ld.b 0x0[r29],r13
ram:000b0ecc  add r28,r29
ram:000b0ece  ld.bu 0x1c[r9],r11
ram:000b0ed2  and r16,r13
ram:000b0ed4  shl r10,r13
ram:000b0ed8  not r13,r12
ram:000b0eda  and r12,r11
ram:000b0edc  st.b r11,0x1c[r9]
ram:000b0ee0  ld.b 0x0[r29],r13
ram:000b0ee4  add r28,r29
ram:000b0ee6  ld.bu 0x38[r9],r11
ram:000b0eea  and r16,r13
ram:000b0eec  shl r10,r13
ram:000b0ef0  not r13,r12
ram:000b0ef2  and r12,r11
ram:000b0ef4  st.b r11,0x38[r9]
ram:000b0ef8  ld.b 0x0[r29],r13
ram:000b0efc  add r28,r29
ram:000b0efe  ld.bu 0x54[r9],r11
ram:000b0f02  and r16,r13
ram:000b0f04  shl r10,r13
ram:000b0f08  not r13,r12
ram:000b0f0a  and r12,r11
ram:000b0f0c  st.b r11,0x54[r9]
ram:000b0f10  ld.b 0x0[r29],r13
ram:000b0f14  add r28,r29
ram:000b0f16  ld.bu 0x70[r9],r11
ram:000b0f1a  and r16,r13
ram:000b0f1c  shl r10,r13
ram:000b0f20  not r13,r12
ram:000b0f22  and r12,r11
ram:000b0f24  st.b r11,0x70[r9]
ram:000b0f28  ld.b 0x0[r29],r13
ram:000b0f2c  add r28,r29
ram:000b0f2e  ld.bu 0x8c[r9],r11
ram:000b0f32  and r16,r13
ram:000b0f34  shl r10,r13
ram:000b0f38  not r13,r12
ram:000b0f3a  and r12,r11
ram:000b0f3c  st.b r11,0x8c[r9]
ram:000b0f40  ld.b 0x0[r29],r13
ram:000b0f44  add r28,r29
ram:000b0f46  ld.bu 0xa8[r9],r11
ram:000b0f4a  and r16,r13
ram:000b0f4c  shl r10,r13
ram:000b0f50  not r13,r12
ram:000b0f52  and r12,r11
ram:000b0f54  st.b r11,0xa8[r9]
ram:000b0f58  ld.b 0x0[r29],r17
ram:000b0f5c  ld.bu 0xc4[r9],r11
ram:000b0f60  add r28,r29
ram:000b0f62  and r17,r16
ram:000b0f64  shl r10,r16
ram:000b0f68  not r16,r12
ram:000b0f6a  and r12,r11
ram:000b0f6c  st.b r11,0xc4[r9]
ram:000b0f70  addi 0xe0,r9,r9
ram:000b0f74  add -0x1,r14
ram:000b0f76  bne 0x000b0eae
ram:000b0f78  LAB_ram_000b0f78: andi 0x7,r8,r14
ram:000b0f7c  bne 0x000b0f82
ram:000b0f7e  jr 0x000b456a
ram:000b0f82  LAB_ram_000b0f82: sub r24,r26
ram:000b0f84  LAB_ram_000b0f84: ld.b 0x0[r29],r12
ram:000b0f88  ld.bu 0x0[r9],r10
ram:000b0f8c  add r28,r29
ram:000b0f8e  and r15,r12
ram:000b0f90  shl r26,r12
ram:000b0f94  not r12,r11
ram:000b0f96  and r11,r10
ram:000b0f98  st.b r10,0x0[r9]
ram:000b0f9c  addi 0x1c,r9,r9
ram:000b0fa0  add -0x1,r14
ram:000b0fa2  bne 0x000b0f84
ram:000b0fa4  jr 0x000b456a
ram:000b0fa8  LAB_ram_000b0fa8: cmp 0x8,r6
ram:000b0faa  bh 0x000b0fb0
ram:000b0fac  jr 0x000b13b6
ram:000b0fb0  LAB_ram_000b0fb0: movea 0x10,r0,r13
ram:000b0fb4  sub r6,r13
ram:000b0fb6  mov r13,r6
ram:000b0fb8  zxb r6
ram:000b0fba  jr 0x000b11b6
ram:000b0fbe  LAB_ram_000b0fbe: ld.bu 0x0[r29],r12
ram:000b0fc2  mov r22,r17
ram:000b0fc4  shl r8,r12
ram:000b0fc8  and r12,r17
ram:000b0fca  ld.bu 0x0[r9],r12
ram:000b0fce  not r17,r13
ram:000b0fd0  and r13,r12
ram:000b0fd2  st.b r12,0x0[r9]
ram:000b0fd6  ld.bu 0x1[r29],r11
ram:000b0fda  mov 0x1,r23
ram:000b0fdc  addi -0x1,r21,r14
ram:000b0fe0  sar r6,r11
ram:000b0fe4  not r11,r15
ram:000b0fe6  and r12,r15
ram:000b0fe8  st.b r15,0x0[r9]
ram:000b0fec  cmp r0,r14
ram:000b0fee  cmovle r0,r14,r20
ram:000b0ff2  mov r20,r24
ram:000b0ff4  shr 0x3,r24
ram:000b0ff6  bne 0x000b0ffc
ram:000b0ff8  jr 0x000b1138
ram:000b0ffc  LAB_ram_000b0ffc: addi 0x1,r29,r26
ram:000b1000  addi 0x1,r9,r7
ram:000b1004  mov r24,r12
ram:000b1006  shl 0x3,r12
ram:000b1008  addi 0x1,r12,r23
ram:000b100c  LAB_ram_000b100c: ld.bu 0x1[r26],r10
ram:000b1010  ld.bu 0x0[r7],r14
ram:000b1014  sar r6,r10
ram:000b1018  not r10,r15
ram:000b101a  and r15,r14
ram:000b101c  st.b r14,0x0[r7]
ram:000b1020  ld.bu 0x0[r26],r13
ram:000b1024  not r13,r12
ram:000b1026  shl r8,r12
ram:000b102a  and r12,r14
ram:000b102c  st.b r14,0x0[r7]
ram:000b1030  ld.bu 0x2[r26],r16
ram:000b1034  ld.bu 0x1[r7],r12
ram:000b1038  sar r6,r16
ram:000b103c  not r16,r13
ram:000b103e  and r13,r12
ram:000b1040  st.b r12,0x1[r7]
ram:000b1044  ld.bu 0x1[r26],r11
ram:000b1048  not r11,r10
ram:000b104a  shl r8,r10
ram:000b104e  and r10,r12
ram:000b1050  st.b r12,0x1[r7]
ram:000b1054  ld.bu 0x3[r26],r14
ram:000b1058  ld.bu 0x2[r7],r10
ram:000b105c  sar r6,r14
ram:000b1060  not r14,r11
ram:000b1062  and r11,r10
ram:000b1064  st.b r10,0x2[r7]
ram:000b1068  ld.bu 0x2[r26],r17
ram:000b106c  not r17,r16
ram:000b106e  shl r8,r16
ram:000b1072  and r16,r10
ram:000b1074  st.b r10,0x2[r7]
ram:000b1078  ld.bu 0x4[r26],r12
ram:000b107c  ld.bu 0x3[r7],r16
ram:000b1080  sar r6,r12
ram:000b1084  not r12,r17
ram:000b1086  and r17,r16
ram:000b1088  st.b r16,0x3[r7]
ram:000b108c  ld.bu 0x3[r26],r15
ram:000b1090  not r15,r14
ram:000b1092  shl r8,r14
ram:000b1096  and r14,r16
ram:000b1098  st.b r16,0x3[r7]
ram:000b109c  ld.bu 0x5[r26],r10
ram:000b10a0  ld.bu 0x4[r7],r14
ram:000b10a4  sar r6,r10
ram:000b10a8  not r10,r15
ram:000b10aa  and r15,r14
ram:000b10ac  st.b r14,0x4[r7]
ram:000b10b0  ld.bu 0x4[r26],r13
ram:000b10b4  not r13,r12
ram:000b10b6  shl r8,r12
ram:000b10ba  and r12,r14
ram:000b10bc  st.b r14,0x4[r7]
ram:000b10c0  ld.bu 0x6[r26],r16
ram:000b10c4  ld.bu 0x5[r7],r12
ram:000b10c8  sar r6,r16
ram:000b10cc  not r16,r13
ram:000b10ce  and r13,r12
ram:000b10d0  st.b r12,0x5[r7]
ram:000b10d4  ld.bu 0x5[r26],r11
ram:000b10d8  not r11,r10
ram:000b10da  shl r8,r10
ram:000b10de  and r10,r12
ram:000b10e0  st.b r12,0x5[r7]
ram:000b10e4  ld.bu 0x7[r26],r14
ram:000b10e8  ld.bu 0x6[r7],r10
ram:000b10ec  sar r6,r14
ram:000b10f0  not r14,r11
ram:000b10f2  and r11,r10
ram:000b10f4  st.b r10,0x6[r7]
ram:000b10f8  ld.bu 0x6[r26],r17
ram:000b10fc  not r17,r16
ram:000b10fe  shl r8,r16
ram:000b1102  and r16,r10
ram:000b1104  st.b r10,0x6[r7]
ram:000b1108  ld.bu 0x8[r26],r12
ram:000b110c  ld.bu 0x7[r7],r16
ram:000b1110  sar r6,r12
ram:000b1114  not r12,r17
ram:000b1116  and r17,r16
ram:000b1118  st.b r16,0x7[r7]
ram:000b111c  ld.bu 0x7[r26],r15
ram:000b1120  add 0x8,r26
ram:000b1122  not r15,r14
ram:000b1124  shl r8,r14
ram:000b1128  and r14,r16
ram:000b112a  st.b r16,0x7[r7]
ram:000b112e  add 0x8,r7
ram:000b1130  add -0x1,r24
ram:000b1132  be 0x000b1138
ram:000b1134  jr 0x000b100c
ram:000b1138  LAB_ram_000b1138: andi 0x7,r20,r24
ram:000b113c  be 0x000b1174
ram:000b113e  mov r23,r7
ram:000b1140  add r29,r7
ram:000b1142  mov r23,r16
ram:000b1144  add r9,r16
ram:000b1146  add r24,r23
ram:000b1148  LAB_ram_000b1148: ld.bu 0x1[r7],r10
ram:000b114c  ld.bu 0x0[r16],r14
ram:000b1150  sar r6,r10
ram:000b1154  not r10,r15
ram:000b1156  and r15,r14
ram:000b1158  st.b r14,0x0[r16]
ram:000b115c  ld.bu 0x0[r7],r13
ram:000b1160  add 0x1,r7
ram:000b1162  not r13,r12
ram:000b1164  shl r8,r12
ram:000b1168  and r12,r14
ram:000b116a  st.b r14,0x0[r16]
ram:000b116e  add 0x1,r16
ram:000b1170  add -0x1,r24
ram:000b1172  bne 0x000b1148
ram:000b1174  LAB_ram_000b1174: mov r23,r7
ram:000b1176  add r9,r7
ram:000b1178  mov r23,r16
ram:000b117a  add r29,r16
ram:000b117c  ld.b 0x0[r16],r12
ram:000b1180  ld.bu 0x0[r7],r16
ram:000b1184  addi 0x1,r23,r15
ram:000b1188  add r29,r15
ram:000b118a  and lp,r12
ram:000b118c  not r12,r11
ram:000b118e  shl r8,r11
ram:000b1192  and r11,r16
ram:000b1194  st.b r16,0x0[r7]
ram:000b1198  ld.b 0x0[r15],r13
ram:000b119c  mov r25,r15
ram:000b119e  addi 0x1c,r9,r9
ram:000b11a2  add r28,r29
ram:000b11a4  and r13,r15
ram:000b11a6  zxb r15
ram:000b11a8  sar r6,r15
ram:000b11ac  not r15,r13
ram:000b11ae  and r16,r13
ram:000b11b0  st.b r13,0x0[r7]
ram:000b11b4  add -0x1,r27
ram:000b11b6  LAB_ram_000b11b6: cmp r0,r27
ram:000b11b8  be 0x000b11be
ram:000b11ba  jr 0x000b0fbe
ram:000b11be  LAB_ram_000b11be: jr 0x000b456a
ram:000b11c2  LAB_ram_000b11c2: ld.bu 0x0[r29],r11
ram:000b11c6  mov r22,r16
ram:000b11c8  shl r8,r11
ram:000b11cc  and r11,r16
ram:000b11ce  ld.bu 0x0[r9],r11
ram:000b11d2  not r16,r12
ram:000b11d4  and r12,r11
ram:000b11d6  st.b r11,0x0[r9]
ram:000b11da  ld.bu 0x1[r29],r10
ram:000b11de  mov 0x1,r23
ram:000b11e0  sar r6,r10
ram:000b11e4  not r10,r14
ram:000b11e6  and r11,r14
ram:000b11e8  st.b r14,0x0[r9]
ram:000b11ec  cmp r0,r21
ram:000b11ee  cmovle r0,r21,r20
ram:000b11f2  mov r20,r24
ram:000b11f4  shr 0x3,r24
ram:000b11f6  bne 0x000b11fc
ram:000b11f8  jr 0x000b1338
ram:000b11fc  LAB_ram_000b11fc: addi 0x1,r29,r26
ram:000b1200  addi 0x1,r9,r7
ram:000b1204  mov r24,r12
ram:000b1206  shl 0x3,r12
ram:000b1208  addi 0x1,r12,r23
ram:000b120c  LAB_ram_000b120c: ld.bu 0x1[r26],r10
ram:000b1210  ld.bu 0x0[r7],r14
ram:000b1214  sar r6,r10
ram:000b1218  not r10,r15
ram:000b121a  and r15,r14
ram:000b121c  st.b r14,0x0[r7]
ram:000b1220  ld.bu 0x0[r26],r13
ram:000b1224  not r13,r12
ram:000b1226  shl r8,r12
ram:000b122a  and r12,r14
ram:000b122c  st.b r14,0x0[r7]
ram:000b1230  ld.bu 0x2[r26],r16
ram:000b1234  ld.bu 0x1[r7],r12
ram:000b1238  sar r6,r16
ram:000b123c  not r16,r13
ram:000b123e  and r13,r12
ram:000b1240  st.b r12,0x1[r7]
ram:000b1244  ld.bu 0x1[r26],r11
ram:000b1248  not r11,r10
ram:000b124a  shl r8,r10
ram:000b124e  and r10,r12
ram:000b1250  st.b r12,0x1[r7]
ram:000b1254  ld.bu 0x3[r26],r14
ram:000b1258  ld.bu 0x2[r7],r10
ram:000b125c  sar r6,r14
ram:000b1260  not r14,r11
ram:000b1262  and r11,r10
ram:000b1264  st.b r10,0x2[r7]
ram:000b1268  ld.bu 0x2[r26],r17
ram:000b126c  not r17,r16
ram:000b126e  shl r8,r16
ram:000b1272  and r16,r10
ram:000b1274  st.b r10,0x2[r7]
ram:000b1278  ld.bu 0x4[r26],r12
ram:000b127c  ld.bu 0x3[r7],r16
ram:000b1280  sar r6,r12
ram:000b1284  not r12,r17
ram:000b1286  and r17,r16
ram:000b1288  st.b r16,0x3[r7]
ram:000b128c  ld.bu 0x3[r26],r15
ram:000b1290  not r15,r14
ram:000b1292  shl r8,r14
ram:000b1296  and r14,r16
ram:000b1298  st.b r16,0x3[r7]
ram:000b129c  ld.bu 0x5[r26],r10
ram:000b12a0  ld.bu 0x4[r7],r14
ram:000b12a4  sar r6,r10
ram:000b12a8  not r10,r15
ram:000b12aa  and r15,r14
ram:000b12ac  st.b r14,0x4[r7]
ram:000b12b0  ld.bu 0x4[r26],r13
ram:000b12b4  not r13,r12
ram:000b12b6  shl r8,r12
ram:000b12ba  and r12,r14
ram:000b12bc  st.b r14,0x4[r7]
ram:000b12c0  ld.bu 0x6[r26],r16
ram:000b12c4  ld.bu 0x5[r7],r12
ram:000b12c8  sar r6,r16
ram:000b12cc  not r16,r13
ram:000b12ce  and r13,r12
ram:000b12d0  st.b r12,0x5[r7]
ram:000b12d4  ld.bu 0x5[r26],r11
ram:000b12d8  not r11,r10
ram:000b12da  shl r8,r10
ram:000b12de  and r10,r12
ram:000b12e0  st.b r12,0x5[r7]
ram:000b12e4  ld.bu 0x7[r26],r14
ram:000b12e8  ld.bu 0x6[r7],r10
ram:000b12ec  sar r6,r14
ram:000b12f0  not r14,r11
ram:000b12f2  and r11,r10
ram:000b12f4  st.b r10,0x6[r7]
ram:000b12f8  ld.bu 0x6[r26],r17
ram:000b12fc  not r17,r16
ram:000b12fe  shl r8,r16
ram:000b1302  and r16,r10
ram:000b1304  st.b r10,0x6[r7]
ram:000b1308  ld.bu 0x8[r26],r12
ram:000b130c  ld.bu 0x7[r7],r16
ram:000b1310  sar r6,r12
ram:000b1314  not r12,r17
ram:000b1316  and r17,r16
ram:000b1318  st.b r16,0x7[r7]
ram:000b131c  ld.bu 0x7[r26],r15
ram:000b1320  add 0x8,r26
ram:000b1322  not r15,r14
ram:000b1324  shl r8,r14
ram:000b1328  and r14,r16
ram:000b132a  st.b r16,0x7[r7]
ram:000b132e  add 0x8,r7
ram:000b1330  add -0x1,r24
ram:000b1332  be 0x000b1338
ram:000b1334  jr 0x000b120c
ram:000b1338  LAB_ram_000b1338: andi 0x7,r20,r24
ram:000b133c  be 0x000b1374
ram:000b133e  mov r23,r7
ram:000b1340  add r29,r7
ram:000b1342  mov r23,r16
ram:000b1344  add r9,r16
ram:000b1346  add r24,r23
ram:000b1348  LAB_ram_000b1348: ld.bu 0x1[r7],r10
ram:000b134c  ld.bu 0x0[r16],r14
ram:000b1350  sar r6,r10
ram:000b1354  not r10,r15
ram:000b1356  and r15,r14
ram:000b1358  st.b r14,0x0[r16]
ram:000b135c  ld.bu 0x0[r7],r13
ram:000b1360  add 0x1,r7
ram:000b1362  not r13,r12
ram:000b1364  shl r8,r12
ram:000b1368  and r12,r14
ram:000b136a  st.b r14,0x0[r16]
ram:000b136e  add 0x1,r16
ram:000b1370  add -0x1,r24
ram:000b1372  bne 0x000b1348
ram:000b1374  LAB_ram_000b1374: mov r23,r16
ram:000b1376  add r29,r16
ram:000b1378  ld.bu 0x0[r16],r15
ram:000b137c  mov r23,r16
ram:000b137e  add r29,r16
ram:000b1380  addi -0x1,r23,r11
ram:000b1384  add r9,r11
ram:000b1386  ld.bu 0x0[r11],r17
ram:000b138a  sar r6,r15
ram:000b138e  not r15,r12
ram:000b1390  add r9,r23
ram:000b1392  and r12,r17
ram:000b1394  st.b r17,0x0[r11]
ram:000b1398  ld.b 0x0[r16],r10
ram:000b139c  ld.bu 0x0[r23],r15
ram:000b13a0  addi 0x1c,r9,r9
ram:000b13a4  add r28,r29
ram:000b13a6  and r25,r10
ram:000b13a8  shl r8,r10
ram:000b13ac  not r10,r17
ram:000b13ae  and r17,r15
ram:000b13b0  st.b r15,0x0[r23]
ram:000b13b4  add -0x1,r27
ram:000b13b6  LAB_ram_000b13b6: cmp r0,r27
ram:000b13b8  be 0x000b13be
ram:000b13ba  jr 0x000b11c2
ram:000b13be  LAB_ram_000b13be: jr 0x000b456a
ram:000b13c2  LAB_ram_000b13c2: shr 0x1d,r23
ram:000b13c4  cmp r21,r8
ram:000b13c6  bnc 0x000b13cc
ram:000b13c8  jr 0x000b16f8
ram:000b13cc  LAB_ram_000b13cc: add r23,r7
ram:000b13ce  sar 0x3,r7
ram:000b13d0  addi -0x1,r7,r20
ram:000b13d4  bn 0x000b13da
ram:000b13d6  jr 0x000b16ec
ram:000b13da  LAB_ram_000b13da: ld.w 0x8[sp],r15
ram:000b13de  mov 0x8,r18
ram:000b13e0  movea 0xff,r0,r8
ram:000b13e4  mov r27,r25
ram:000b13e6  subr r18,r15
ram:000b13e8  shl r15,r8
ram:000b13ec  zxb r8
ram:000b13ee  sar r26,r8
ram:000b13f2  zxb r8
ram:000b13f4  mov r25,r6
ram:000b13f6  shr 0x3,r6
ram:000b13f8  be 0x000b14d6
ram:000b13fa  mov r24,r7
ram:000b13fc  sub r26,r7
ram:000b13fe  LAB_ram_000b13fe: ld.b 0x0[r29],r10
ram:000b1402  ld.bu 0x0[r9],r16
ram:000b1406  add r28,r29
ram:000b1408  and r8,r10
ram:000b140a  zxb r10
ram:000b140c  sar r7,r10
ram:000b1410  not r10,r17
ram:000b1412  and r17,r16
ram:000b1414  st.b r16,0x0[r9]
ram:000b1418  ld.b 0x0[r29],r17
ram:000b141c  add r28,r29
ram:000b141e  ld.bu 0x1c[r9],r15
ram:000b1422  and r8,r17
ram:000b1424  zxb r17
ram:000b1426  sar r7,r17
ram:000b142a  not r17,r16
ram:000b142c  and r16,r15
ram:000b142e  st.b r15,0x1c[r9]
ram:000b1432  ld.b 0x0[r29],r16
ram:000b1436  add r28,r29
ram:000b1438  ld.bu 0x38[r9],r14
ram:000b143c  and r8,r16
ram:000b143e  zxb r16
ram:000b1440  sar r7,r16
ram:000b1444  not r16,r15
ram:000b1446  and r15,r14
ram:000b1448  st.b r14,0x38[r9]
ram:000b144c  ld.b 0x0[r29],r15
ram:000b1450  add r28,r29
ram:000b1452  ld.bu 0x54[r9],r13
ram:000b1456  and r8,r15
ram:000b1458  zxb r15
ram:000b145a  sar r7,r15
ram:000b145e  not r15,r14
ram:000b1460  and r14,r13
ram:000b1462  st.b r13,0x54[r9]
ram:000b1466  ld.b 0x0[r29],r14
ram:000b146a  add r28,r29
ram:000b146c  ld.bu 0x70[r9],r12
ram:000b1470  and r8,r14
ram:000b1472  zxb r14
ram:000b1474  sar r7,r14
ram:000b1478  not r14,r13
ram:000b147a  and r13,r12
ram:000b147c  st.b r12,0x70[r9]
ram:000b1480  ld.b 0x0[r29],r13
ram:000b1484  add r28,r29
ram:000b1486  ld.bu 0x8c[r9],r11
ram:000b148a  and r8,r13
ram:000b148c  zxb r13
ram:000b148e  sar r7,r13
ram:000b1492  not r13,r12
ram:000b1494  and r12,r11
ram:000b1496  st.b r11,0x8c[r9]
ram:000b149a  ld.b 0x0[r29],r12
ram:000b149e  add r28,r29
ram:000b14a0  ld.bu 0xa8[r9],r10
ram:000b14a4  and r8,r12
ram:000b14a6  zxb r12
ram:000b14a8  sar r7,r12
ram:000b14ac  not r12,r11
ram:000b14ae  and r11,r10
ram:000b14b0  st.b r10,0xa8[r9]
ram:000b14b4  ld.b 0x0[r29],r11
ram:000b14b8  add r28,r29
ram:000b14ba  ld.bu 0xc4[r9],r17
ram:000b14be  and r8,r11
ram:000b14c0  zxb r11
ram:000b14c2  sar r7,r11
ram:000b14c6  not r11,r10
ram:000b14c8  and r10,r17
ram:000b14ca  st.b r17,0xc4[r9]
ram:000b14ce  addi 0xe0,r9,r9
ram:000b14d2  add -0x1,r6
ram:000b14d4  bne 0x000b13fe
ram:000b14d6  LAB_ram_000b14d6: andi 0x7,r25,r6
ram:000b14da  bne 0x000b14e0
ram:000b14dc  jr 0x000b456a
ram:000b14e0  LAB_ram_000b14e0: sub r26,r24
ram:000b14e2  LAB_ram_000b14e2: ld.b 0x0[r29],r17
ram:000b14e6  ld.bu 0x0[r9],r15
ram:000b14ea  add r28,r29
ram:000b14ec  and r8,r17
ram:000b14ee  zxb r17
ram:000b14f0  sar r24,r17
ram:000b14f4  not r17,r16
ram:000b14f6  and r16,r15
ram:000b14f8  st.b r15,0x0[r9]
ram:000b14fc  addi 0x1c,r9,r9
ram:000b1500  add -0x1,r6
ram:000b1502  bne 0x000b14e2
ram:000b1504  jr 0x000b456a
ram:000b1508  LAB_ram_000b1508: ld.bu 0x0[r29],r13
ram:000b150c  mov r22,r10
ram:000b150e  sar r6,r13
ram:000b1512  and r13,r10
ram:000b1514  ld.bu 0x0[r9],r13
ram:000b1518  not r10,r14
ram:000b151a  mov 0x1,r23
ram:000b151c  and r14,r13
ram:000b151e  st.b r13,0x0[r9]
ram:000b1522  cmp r0,r20
ram:000b1524  cmovle r0,r20,r21
ram:000b1528  mov r21,r24
ram:000b152a  shr 0x3,r24
ram:000b152c  bne 0x000b1532
ram:000b152e  jr 0x000b166c
ram:000b1532  LAB_ram_000b1532: mov r29,r26
ram:000b1534  addi 0x1,r9,r7
ram:000b1538  mov r24,r11
ram:000b153a  shl 0x3,r11
ram:000b153c  addi 0x1,r11,r23
ram:000b1540  LAB_ram_000b1540: ld.bu 0x1[r26],r17
ram:000b1544  ld.bu 0x0[r7],r13
ram:000b1548  sar r6,r17
ram:000b154c  not r17,r14
ram:000b154e  and r14,r13
ram:000b1550  st.b r13,0x0[r7]
ram:000b1554  ld.bu 0x0[r26],r12
ram:000b1558  shl r8,r12
ram:000b155c  not r12,r16
ram:000b155e  and r13,r16
ram:000b1560  st.b r16,0x0[r7]
ram:000b1564  ld.bu 0x2[r26],r15
ram:000b1568  ld.bu 0x1[r7],r11
ram:000b156c  sar r6,r15
ram:000b1570  not r15,r12
ram:000b1572  and r12,r11
ram:000b1574  st.b r11,0x1[r7]
ram:000b1578  ld.bu 0x1[r26],r10
ram:000b157c  shl r8,r10
ram:000b1580  not r10,r14
ram:000b1582  and r11,r14
ram:000b1584  st.b r14,0x1[r7]
ram:000b1588  ld.bu 0x3[r26],r13
ram:000b158c  ld.bu 0x2[r7],r17
ram:000b1590  sar r6,r13
ram:000b1594  not r13,r10
ram:000b1596  and r10,r17
ram:000b1598  st.b r17,0x2[r7]
ram:000b159c  ld.bu 0x2[r26],r16
ram:000b15a0  shl r8,r16
ram:000b15a4  not r16,r12
ram:000b15a6  and r17,r12
ram:000b15a8  st.b r12,0x2[r7]
ram:000b15ac  ld.bu 0x4[r26],r11
ram:000b15b0  ld.bu 0x3[r7],r15
ram:000b15b4  sar r6,r11
ram:000b15b8  not r11,r16
ram:000b15ba  and r16,r15
ram:000b15bc  st.b r15,0x3[r7]
ram:000b15c0  ld.bu 0x3[r26],r14
ram:000b15c4  shl r8,r14
ram:000b15c8  not r14,r10
ram:000b15ca  and r15,r10
ram:000b15cc  st.b r10,0x3[r7]
ram:000b15d0  ld.bu 0x5[r26],r17
ram:000b15d4  ld.bu 0x4[r7],r13
ram:000b15d8  sar r6,r17
ram:000b15dc  not r17,r14
ram:000b15de  and r14,r13
ram:000b15e0  st.b r13,0x4[r7]
ram:000b15e4  ld.bu 0x4[r26],r12
ram:000b15e8  shl r8,r12
ram:000b15ec  not r12,r16
ram:000b15ee  and r13,r16
ram:000b15f0  st.b r16,0x4[r7]
ram:000b15f4  ld.bu 0x6[r26],r15
ram:000b15f8  ld.bu 0x5[r7],r11
ram:000b15fc  sar r6,r15
ram:000b1600  not r15,r12
ram:000b1602  and r12,r11
ram:000b1604  st.b r11,0x5[r7]
ram:000b1608  ld.bu 0x5[r26],r10
ram:000b160c  shl r8,r10
ram:000b1610  not r10,r14
ram:000b1612  and r11,r14
ram:000b1614  st.b r14,0x5[r7]
ram:000b1618  ld.bu 0x7[r26],r13
ram:000b161c  ld.bu 0x6[r7],r17
ram:000b1620  sar r6,r13
ram:000b1624  not r13,r10
ram:000b1626  and r10,r17
ram:000b1628  st.b r17,0x6[r7]
ram:000b162c  ld.bu 0x6[r26],r16
ram:000b1630  shl r8,r16
ram:000b1634  not r16,r12
ram:000b1636  and r17,r12
ram:000b1638  st.b r12,0x6[r7]
ram:000b163c  ld.bu 0x8[r26],r11
ram:000b1640  ld.bu 0x7[r7],r15
ram:000b1644  sar r6,r11
ram:000b1648  not r11,r16
ram:000b164a  and r16,r15
ram:000b164c  st.b r15,0x7[r7]
ram:000b1650  ld.bu 0x7[r26],r14
ram:000b1654  add 0x8,r26
ram:000b1656  shl r8,r14
ram:000b165a  not r14,r10
ram:000b165c  and r15,r10
ram:000b165e  st.b r10,0x7[r7]
ram:000b1662  add 0x8,r7
ram:000b1664  add -0x1,r24
ram:000b1666  be 0x000b166c
ram:000b1668  jr 0x000b1540
ram:000b166c  LAB_ram_000b166c: andi 0x7,r21,r24
ram:000b1670  be 0x000b16aa
ram:000b1672  addi -0x1,r23,r17
ram:000b1676  add r29,r17
ram:000b1678  mov r23,r14
ram:000b167a  add r9,r14
ram:000b167c  add r24,r23
ram:000b167e  LAB_ram_000b167e: ld.bu 0x1[r17],r16
ram:000b1682  ld.bu 0x0[r14],r12
ram:000b1686  sar r6,r16
ram:000b168a  not r16,r13
ram:000b168c  and r13,r12
ram:000b168e  st.b r12,0x0[r14]
ram:000b1692  ld.bu 0x0[r17],r11
ram:000b1696  add 0x1,r17
ram:000b1698  shl r8,r11
ram:000b169c  not r11,r15
ram:000b169e  and r12,r15
ram:000b16a0  st.b r15,0x0[r14]
ram:000b16a4  add 0x1,r14
ram:000b16a6  add -0x1,r24
ram:000b16a8  bne 0x000b167e
ram:000b16aa  LAB_ram_000b16aa: mov r23,r10
ram:000b16ac  addi -0x1,r23,r14
ram:000b16b0  add r29,r14
ram:000b16b2  ld.b 0x0[r14],r15
ram:000b16b6  add r29,r23
ram:000b16b8  add r9,r10
ram:000b16ba  ld.bu 0x0[r10],r13
ram:000b16be  and lp,r15
ram:000b16c0  shl r8,r15
ram:000b16c4  not r15,r14
ram:000b16c6  and r14,r13
ram:000b16c8  st.b r13,0x0[r10]
ram:000b16cc  ld.b 0x0[r23],r13
ram:000b16d0  ld.bu 0x0[r10],r11
ram:000b16d4  addi 0x1c,r9,r9
ram:000b16d8  add r28,r29
ram:000b16da  and r25,r13
ram:000b16dc  zxb r13
ram:000b16de  sar r6,r13
ram:000b16e2  not r13,r12
ram:000b16e4  and r12,r11
ram:000b16e6  st.b r11,0x0[r10]
ram:000b16ea  add -0x1,r27
ram:000b16ec  LAB_ram_000b16ec: cmp r0,r27
ram:000b16ee  be 0x000b16f4
ram:000b16f0  jr 0x000b1508
ram:000b16f4  LAB_ram_000b16f4: jr 0x000b456a
ram:000b16f8  LAB_ram_000b16f8: mov r7,r21
ram:000b16fa  add r23,r21
ram:000b16fc  sar 0x3,r21
ram:000b16fe  jr 0x000b18e6
ram:000b1702  LAB_ram_000b1702: ld.bu 0x0[r29],r14
ram:000b1706  mov r22,r11
ram:000b1708  sar r6,r14
ram:000b170c  and r14,r11
ram:000b170e  ld.bu 0x0[r9],r14
ram:000b1712  not r11,r15
ram:000b1714  mov 0x1,r23
ram:000b1716  and r15,r14
ram:000b1718  st.b r14,0x0[r9]
ram:000b171c  cmp r0,r21
ram:000b171e  cmovle r0,r21,r20
ram:000b1722  mov r20,r24
ram:000b1724  shr 0x3,r24
ram:000b1726  bne 0x000b172c
ram:000b1728  jr 0x000b1866
ram:000b172c  LAB_ram_000b172c: mov r29,r26
ram:000b172e  addi 0x1,r9,r7
ram:000b1732  mov r24,r12
ram:000b1734  shl 0x3,r12
ram:000b1736  addi 0x1,r12,r23
ram:000b173a  LAB_ram_000b173a: ld.bu 0x1[r26],r10
ram:000b173e  ld.bu 0x0[r7],r14
ram:000b1742  sar r6,r10
ram:000b1746  not r10,r15
ram:000b1748  and r15,r14
ram:000b174a  st.b r14,0x0[r7]
ram:000b174e  ld.bu 0x0[r26],r13
ram:000b1752  shl r8,r13
ram:000b1756  not r13,r17
ram:000b1758  and r14,r17
ram:000b175a  st.b r17,0x0[r7]
ram:000b175e  ld.bu 0x2[r26],r16
ram:000b1762  ld.bu 0x1[r7],r12
ram:000b1766  sar r6,r16
ram:000b176a  not r16,r13
ram:000b176c  and r13,r12
ram:000b176e  st.b r12,0x1[r7]
ram:000b1772  ld.bu 0x1[r26],r11
ram:000b1776  shl r8,r11
ram:000b177a  not r11,r15
ram:000b177c  and r12,r15
ram:000b177e  st.b r15,0x1[r7]
ram:000b1782  ld.bu 0x3[r26],r14
ram:000b1786  ld.bu 0x2[r7],r10
ram:000b178a  sar r6,r14
ram:000b178e  not r14,r11
ram:000b1790  and r11,r10
ram:000b1792  st.b r10,0x2[r7]
ram:000b1796  ld.bu 0x2[r26],r17
ram:000b179a  shl r8,r17
ram:000b179e  not r17,r13
ram:000b17a0  and r10,r13
ram:000b17a2  st.b r13,0x2[r7]
ram:000b17a6  ld.bu 0x4[r26],r12
ram:000b17aa  ld.bu 0x3[r7],r16
ram:000b17ae  sar r6,r12
ram:000b17b2  not r12,r17
ram:000b17b4  and r17,r16
ram:000b17b6  st.b r16,0x3[r7]
ram:000b17ba  ld.bu 0x3[r26],r15
ram:000b17be  shl r8,r15
ram:000b17c2  not r15,r11
ram:000b17c4  and r16,r11
ram:000b17c6  st.b r11,0x3[r7]
ram:000b17ca  ld.bu 0x5[r26],r10
ram:000b17ce  ld.bu 0x4[r7],r14
ram:000b17d2  sar r6,r10
ram:000b17d6  not r10,r15
ram:000b17d8  and r15,r14
ram:000b17da  st.b r14,0x4[r7]
ram:000b17de  ld.bu 0x4[r26],r13
ram:000b17e2  shl r8,r13
ram:000b17e6  not r13,r17
ram:000b17e8  and r14,r17
ram:000b17ea  st.b r17,0x4[r7]
ram:000b17ee  ld.bu 0x6[r26],r16
ram:000b17f2  ld.bu 0x5[r7],r12
ram:000b17f6  sar r6,r16
ram:000b17fa  not r16,r13
ram:000b17fc  and r13,r12
ram:000b17fe  st.b r12,0x5[r7]
ram:000b1802  ld.bu 0x5[r26],r11
ram:000b1806  shl r8,r11
ram:000b180a  not r11,r15
ram:000b180c  and r12,r15
ram:000b180e  st.b r15,0x5[r7]
ram:000b1812  ld.bu 0x7[r26],r14
ram:000b1816  ld.bu 0x6[r7],r10
ram:000b181a  sar r6,r14
ram:000b181e  not r14,r11
ram:000b1820  and r11,r10
ram:000b1822  st.b r10,0x6[r7]
ram:000b1826  ld.bu 0x6[r26],r17
ram:000b182a  shl r8,r17
ram:000b182e  not r17,r13
ram:000b1830  and r10,r13
ram:000b1832  st.b r13,0x6[r7]
ram:000b1836  ld.bu 0x8[r26],r12
ram:000b183a  ld.bu 0x7[r7],r16
ram:000b183e  sar r6,r12
ram:000b1842  not r12,r17
ram:000b1844  and r17,r16
ram:000b1846  st.b r16,0x7[r7]
ram:000b184a  ld.bu 0x7[r26],r15
ram:000b184e  add 0x8,r26
ram:000b1850  shl r8,r15
ram:000b1854  not r15,r11
ram:000b1856  and r16,r11
ram:000b1858  st.b r11,0x7[r7]
ram:000b185c  add 0x8,r7
ram:000b185e  add -0x1,r24
ram:000b1860  be 0x000b1866
ram:000b1862  jr 0x000b173a
ram:000b1866  LAB_ram_000b1866: andi 0x7,r20,r24
ram:000b186a  be 0x000b18a4
ram:000b186c  addi -0x1,r23,r15
ram:000b1870  add r29,r15
ram:000b1872  mov r23,r10
ram:000b1874  add r9,r10
ram:000b1876  add r24,r23
ram:000b1878  LAB_ram_000b1878: ld.bu 0x1[r15],r17
ram:000b187c  ld.bu 0x0[r10],r13
ram:000b1880  sar r6,r17
ram:000b1884  not r17,r14
ram:000b1886  and r14,r13
ram:000b1888  st.b r13,0x0[r10]
ram:000b188c  ld.bu 0x0[r15],r12
ram:000b1890  add 0x1,r15
ram:000b1892  shl r8,r12
ram:000b1896  not r12,r16
ram:000b1898  and r13,r16
ram:000b189a  st.b r16,0x0[r10]
ram:000b189e  add 0x1,r10
ram:000b18a0  add -0x1,r24
ram:000b18a2  bne 0x000b1878
ram:000b18a4  LAB_ram_000b18a4: addi -0x1,r23,r12
ram:000b18a8  mov r12,r15
ram:000b18aa  add r29,r15
ram:000b18ac  ld.bu 0x0[r15],r14
ram:000b18b0  mov r12,r10
ram:000b18b2  add r29,r12
ram:000b18b4  add r9,r10
ram:000b18b6  ld.bu 0x0[r10],r17
ram:000b18ba  sar r6,r14
ram:000b18be  not r14,r11
ram:000b18c0  add r9,r23
ram:000b18c2  and r11,r17
ram:000b18c4  st.b r17,0x0[r10]
ram:000b18c8  ld.b 0x0[r12],r10
ram:000b18cc  ld.bu 0x0[r23],r15
ram:000b18d0  addi 0x1c,r9,r9
ram:000b18d4  add r28,r29
ram:000b18d6  and r25,r10
ram:000b18d8  shl r8,r10
ram:000b18dc  not r10,r17
ram:000b18de  and r17,r15
ram:000b18e0  st.b r15,0x0[r23]
ram:000b18e4  add -0x1,r27
ram:000b18e6  LAB_ram_000b18e6: cmp r0,r27
ram:000b18e8  be 0x000b18ee
ram:000b18ea  jr 0x000b1702
ram:000b18ee  LAB_ram_000b18ee: jr 0x000b456a
ram:000b18f2  LAB_ram_000b18f2: cmp r0,r25
ram:000b18f4  bne 0x000b18fa
ram:000b18f6  jr 0x000b1d48
ram:000b18fa  LAB_ram_000b18fa: cmp r0,r26
ram:000b18fc  bne 0x000b1902
ram:000b18fe  jr 0x000b1d40
ram:000b1902  LAB_ram_000b1902: ld.w 0x8[sp],r12
ram:000b1906  add r24,r12
ram:000b1908  cmp 0x8,r12
ram:000b190a  blt 0x000b1910
ram:000b190c  jr 0x000b1a2e
ram:000b1910  LAB_ram_000b1910: ld.w 0x8[sp],r10
ram:000b1914  mov 0x8,r18
ram:000b1916  movea 0xff,r0,r16
ram:000b191a  mov r27,r8
ram:000b191c  subr r18,r10
ram:000b191e  shl r10,r16
ram:000b1922  zxb r16
ram:000b1924  sar r26,r16
ram:000b1928  zxb r16
ram:000b192a  mov r8,r15
ram:000b192c  shr 0x3,r15
ram:000b192e  be 0x000b19fe
ram:000b1930  mov r26,r11
ram:000b1932  sub r24,r11
ram:000b1934  LAB_ram_000b1934: ld.b 0x0[r29],r14
ram:000b1938  mov r16,r17
ram:000b193a  ld.bu 0x0[r9],r12
ram:000b193e  add r28,r29
ram:000b1940  and r17,r14
ram:000b1942  shl r11,r14
ram:000b1946  not r14,r13
ram:000b1948  and r13,r12
ram:000b194a  st.b r12,0x0[r9]
ram:000b194e  ld.b 0x0[r29],r14
ram:000b1952  add r28,r29
ram:000b1954  ld.bu 0x1c[r9],r12
ram:000b1958  and r17,r14
ram:000b195a  shl r11,r14
ram:000b195e  not r14,r13
ram:000b1960  and r13,r12
ram:000b1962  st.b r12,0x1c[r9]
ram:000b1966  ld.b 0x0[r29],r14
ram:000b196a  add r28,r29
ram:000b196c  ld.bu 0x38[r9],r12
ram:000b1970  and r17,r14
ram:000b1972  shl r11,r14
ram:000b1976  not r14,r13
ram:000b1978  and r13,r12
ram:000b197a  st.b r12,0x38[r9]
ram:000b197e  ld.b 0x0[r29],r14
ram:000b1982  add r28,r29
ram:000b1984  ld.bu 0x54[r9],r12
ram:000b1988  and r17,r14
ram:000b198a  shl r11,r14
ram:000b198e  not r14,r13
ram:000b1990  and r13,r12
ram:000b1992  st.b r12,0x54[r9]
ram:000b1996  ld.b 0x0[r29],r14
ram:000b199a  add r28,r29
ram:000b199c  ld.bu 0x70[r9],r12
ram:000b19a0  and r17,r14
ram:000b19a2  shl r11,r14
ram:000b19a6  not r14,r13
ram:000b19a8  and r13,r12
ram:000b19aa  st.b r12,0x70[r9]
ram:000b19ae  ld.b 0x0[r29],r14
ram:000b19b2  add r28,r29
ram:000b19b4  ld.bu 0x8c[r9],r12
ram:000b19b8  and r17,r14
ram:000b19ba  shl r11,r14
ram:000b19be  not r14,r13
ram:000b19c0  and r13,r12
ram:000b19c2  st.b r12,0x8c[r9]
ram:000b19c6  ld.b 0x0[r29],r14
ram:000b19ca  add r28,r29
ram:000b19cc  ld.bu 0xa8[r9],r12
ram:000b19d0  and r17,r14
ram:000b19d2  shl r11,r14
ram:000b19d6  not r14,r13
ram:000b19d8  and r13,r12
ram:000b19da  st.b r12,0xa8[r9]
ram:000b19de  ld.b 0x0[r29],r10
ram:000b19e2  ld.bu 0xc4[r9],r12
ram:000b19e6  add r28,r29
ram:000b19e8  and r10,r17
ram:000b19ea  shl r11,r17
ram:000b19ee  not r17,r13
ram:000b19f0  and r13,r12
ram:000b19f2  st.b r12,0xc4[r9]
ram:000b19f6  addi 0xe0,r9,r9
ram:000b19fa  add -0x1,r15
ram:000b19fc  bne 0x000b1934
ram:000b19fe  LAB_ram_000b19fe: andi 0x7,r8,r15
ram:000b1a02  bne 0x000b1a08
ram:000b1a04  jr 0x000b456a
ram:000b1a08  LAB_ram_000b1a08: sub r24,r26
ram:000b1a0a  LAB_ram_000b1a0a: ld.b 0x0[r29],r13
ram:000b1a0e  ld.bu 0x0[r9],r11
ram:000b1a12  add r28,r29
ram:000b1a14  and r16,r13
ram:000b1a16  shl r26,r13
ram:000b1a1a  not r13,r12
ram:000b1a1c  and r12,r11
ram:000b1a1e  st.b r11,0x0[r9]
ram:000b1a22  addi 0x1c,r9,r9
ram:000b1a26  add -0x1,r15
ram:000b1a28  bne 0x000b1a0a
ram:000b1a2a  jr 0x000b456a
ram:000b1a2e  LAB_ram_000b1a2e: movea 0xff,r0,r23
ram:000b1a32  sar r26,r23
ram:000b1a36  zxb r23
ram:000b1a38  mov r27,r22
ram:000b1a3a  mov r22,r24
ram:000b1a3c  shr 0x1,r24
ram:000b1a3e  bne 0x000b1a44
ram:000b1a40  jr 0x000b1bc0
ram:000b1a44  LAB_ram_000b1a44: ld.b 0x0[r29],r10
ram:000b1a48  mov 0x1,r7
ram:000b1a4a  ld.bu 0x0[r9],r16
ram:000b1a4e  addi -0x2,r28,r15
ram:000b1a52  and r23,r10
ram:000b1a54  not r10,r17
ram:000b1a56  and r17,r16
ram:000b1a58  st.b r16,0x0[r9]
ram:000b1a5c  cmp r0,r15
ram:000b1a5e  cmovle r0,r15,r26
ram:000b1a62  mov r26,r8
ram:000b1a64  shr 0x3,r8
ram:000b1a66  be 0x000b1ac0
ram:000b1a68  addi 0x1,r29,r6
ram:000b1a6c  addi 0x1,r9,r27
ram:000b1a70  mov r8,r13
ram:000b1a72  shl 0x3,r13
ram:000b1a74  addi 0x1,r13,r7
ram:000b1a78  LAB_ram_000b1a78: ld.bu 0x0[r6],r11
ram:000b1a7c  st.b r11,0x0[r27]
ram:000b1a80  ld.bu 0x1[r6],r10
ram:000b1a84  st.b r10,0x1[r27]
ram:000b1a88  ld.bu 0x2[r6],r17
ram:000b1a8c  st.b r17,0x2[r27]
ram:000b1a90  ld.bu 0x3[r6],r16
ram:000b1a94  st.b r16,0x3[r27]
ram:000b1a98  ld.bu 0x4[r6],r15
ram:000b1a9c  st.b r15,0x4[r27]
ram:000b1aa0  ld.bu 0x5[r6],r14
ram:000b1aa4  st.b r14,0x5[r27]
ram:000b1aa8  ld.bu 0x6[r6],r13
ram:000b1aac  st.b r13,0x6[r27]
ram:000b1ab0  ld.bu 0x7[r6],r12
ram:000b1ab4  add 0x8,r6
ram:000b1ab6  st.b r12,0x7[r27]
ram:000b1aba  add 0x8,r27
ram:000b1abc  add -0x1,r8
ram:000b1abe  bne 0x000b1a78
ram:000b1ac0  LAB_ram_000b1ac0: andi 0x7,r26,r8
ram:000b1ac4  be 0x000b1ae0
ram:000b1ac6  mov r7,r10
ram:000b1ac8  add r29,r10
ram:000b1aca  mov r7,r12
ram:000b1acc  add r9,r12
ram:000b1ace  add r8,r7
ram:000b1ad0  LAB_ram_000b1ad0: ld.bu 0x0[r10],r11
ram:000b1ad4  add 0x1,r10
ram:000b1ad6  st.b r11,0x0[r12]
ram:000b1ada  add 0x1,r12
ram:000b1adc  add -0x1,r8
ram:000b1ade  bne 0x000b1ad0
ram:000b1ae0  LAB_ram_000b1ae0: mov r7,r10
ram:000b1ae2  add r29,r10
ram:000b1ae4  ld.b 0x0[r10],r14
ram:000b1ae8  add r9,r7
ram:000b1aea  ld.bu 0x0[r7],r11
ram:000b1aee  add r28,r29
ram:000b1af0  and r25,r14
ram:000b1af2  not r14,r13
ram:000b1af4  and r13,r11
ram:000b1af6  st.b r11,0x0[r7]
ram:000b1afa  ld.b 0x0[r29],r14
ram:000b1afe  mov 0x1,r7
ram:000b1b00  ld.bu 0x1c[r9],r12
ram:000b1b04  addi -0x2,r28,r11
ram:000b1b08  and r23,r14
ram:000b1b0a  not r14,r13
ram:000b1b0c  and r13,r12
ram:000b1b0e  st.b r12,0x1c[r9]
ram:000b1b12  addi 0x1c,r9,r9
ram:000b1b16  cmp r0,r11
ram:000b1b18  cmovle r0,r11,r26
ram:000b1b1c  mov r26,r8
ram:000b1b1e  shr 0x3,r8
ram:000b1b20  be 0x000b1b7a
ram:000b1b22  addi 0x1,r29,r6
ram:000b1b26  addi 0x1,r9,r27
ram:000b1b2a  mov r8,r17
ram:000b1b2c  shl 0x3,r17
ram:000b1b2e  addi 0x1,r17,r7
ram:000b1b32  LAB_ram_000b1b32: ld.bu 0x0[r6],r15
ram:000b1b36  st.b r15,0x0[r27]
ram:000b1b3a  ld.bu 0x1[r6],r14
ram:000b1b3e  st.b r14,0x1[r27]
ram:000b1b42  ld.bu 0x2[r6],r13
ram:000b1b46  st.b r13,0x2[r27]
ram:000b1b4a  ld.bu 0x3[r6],r12
ram:000b1b4e  st.b r12,0x3[r27]
ram:000b1b52  ld.bu 0x4[r6],r11
ram:000b1b56  st.b r11,0x4[r27]
ram:000b1b5a  ld.bu 0x5[r6],r10
ram:000b1b5e  st.b r10,0x5[r27]
ram:000b1b62  ld.bu 0x6[r6],r17
ram:000b1b66  st.b r17,0x6[r27]
ram:000b1b6a  ld.bu 0x7[r6],r16
ram:000b1b6e  add 0x8,r6
ram:000b1b70  st.b r16,0x7[r27]
ram:000b1b74  add 0x8,r27
ram:000b1b76  add -0x1,r8
ram:000b1b78  bne 0x000b1b32
ram:000b1b7a  LAB_ram_000b1b7a: andi 0x7,r26,r8
ram:000b1b7e  be 0x000b1b9a
ram:000b1b80  mov r7,r10
ram:000b1b82  add r29,r10
ram:000b1b84  mov r7,r11
ram:000b1b86  add r9,r11
ram:000b1b88  add r8,r7
ram:000b1b8a  LAB_ram_000b1b8a: ld.bu 0x0[r10],r15
ram:000b1b8e  add 0x1,r10
ram:000b1b90  st.b r15,0x0[r11]
ram:000b1b94  add 0x1,r11
ram:000b1b96  add -0x1,r8
ram:000b1b98  bne 0x000b1b8a
ram:000b1b9a  LAB_ram_000b1b9a: mov r7,r14
ram:000b1b9c  add r29,r14
ram:000b1b9e  ld.b 0x0[r14],r10
ram:000b1ba2  add r9,r7
ram:000b1ba4  ld.bu 0x0[r7],r15
ram:000b1ba8  addi 0x1c,r9,r9
ram:000b1bac  and r25,r10
ram:000b1bae  not r10,r17
ram:000b1bb0  and r17,r15
ram:000b1bb2  st.b r15,0x0[r7]
ram:000b1bb6  add r28,r29
ram:000b1bb8  add -0x1,r24
ram:000b1bba  be 0x000b1bc0
ram:000b1bbc  jr 0x000b1a44
ram:000b1bc0  LAB_ram_000b1bc0: andi 0x1,r22,r24
ram:000b1bc4  bne 0x000b1bca
ram:000b1bc6  jr 0x000b456a
ram:000b1bca  LAB_ram_000b1bca: ld.b 0x0[r29],r10
ram:000b1bce  mov 0x1,r7
ram:000b1bd0  ld.bu 0x0[r9],r16
ram:000b1bd4  addi -0x2,r28,r15
ram:000b1bd8  and r23,r10
ram:000b1bda  not r10,r17
ram:000b1bdc  and r17,r16
ram:000b1bde  st.b r16,0x0[r9]
ram:000b1be2  cmp r0,r15
ram:000b1be4  cmovle r0,r15,r26
ram:000b1be8  mov r26,r8
ram:000b1bea  shr 0x3,r8
ram:000b1bec  be 0x000b1c46
ram:000b1bee  addi 0x1,r29,r6
ram:000b1bf2  addi 0x1,r9,r27
ram:000b1bf6  mov r8,r13
ram:000b1bf8  shl 0x3,r13
ram:000b1bfa  addi 0x1,r13,r7
ram:000b1bfe  LAB_ram_000b1bfe: ld.bu 0x0[r6],r11
ram:000b1c02  st.b r11,0x0[r27]
ram:000b1c06  ld.bu 0x1[r6],r10
ram:000b1c0a  st.b r10,0x1[r27]
ram:000b1c0e  ld.bu 0x2[r6],r17
ram:000b1c12  st.b r17,0x2[r27]
ram:000b1c16  ld.bu 0x3[r6],r16
ram:000b1c1a  st.b r16,0x3[r27]
ram:000b1c1e  ld.bu 0x4[r6],r15
ram:000b1c22  st.b r15,0x4[r27]
ram:000b1c26  ld.bu 0x5[r6],r14
ram:000b1c2a  st.b r14,0x5[r27]
ram:000b1c2e  ld.bu 0x6[r6],r13
ram:000b1c32  st.b r13,0x6[r27]
ram:000b1c36  ld.bu 0x7[r6],r12
ram:000b1c3a  add 0x8,r6
ram:000b1c3c  st.b r12,0x7[r27]
ram:000b1c40  add 0x8,r27
ram:000b1c42  add -0x1,r8
ram:000b1c44  bne 0x000b1bfe
ram:000b1c46  LAB_ram_000b1c46: andi 0x7,r26,r8
ram:000b1c4a  be 0x000b1c66
ram:000b1c4c  mov r7,r10
ram:000b1c4e  add r29,r10
ram:000b1c50  mov r7,r12
ram:000b1c52  add r9,r12
ram:000b1c54  add r8,r7
ram:000b1c56  LAB_ram_000b1c56: ld.bu 0x0[r10],r11
ram:000b1c5a  add 0x1,r10
ram:000b1c5c  st.b r11,0x0[r12]
ram:000b1c60  add 0x1,r12
ram:000b1c62  add -0x1,r8
ram:000b1c64  bne 0x000b1c56
ram:000b1c66  LAB_ram_000b1c66: mov r7,r10
ram:000b1c68  add r29,r10
ram:000b1c6a  ld.b 0x0[r10],r14
ram:000b1c6e  add r9,r7
ram:000b1c70  ld.bu 0x0[r7],r11
ram:000b1c74  addi 0x1c,r9,r9
ram:000b1c78  and r25,r14
ram:000b1c7a  not r14,r13
ram:000b1c7c  and r13,r11
ram:000b1c7e  st.b r11,0x0[r7]
ram:000b1c82  add r28,r29
ram:000b1c84  add -0x1,r24
ram:000b1c86  bne 0x000b1bca
ram:000b1c88  jr 0x000b456a
ram:000b1c8c  LAB_ram_000b1c8c: mov 0x0,r26
ram:000b1c8e  addi -0x1,r28,r17
ram:000b1c92  cmp r0,r17
ram:000b1c94  cmovle r0,r17,r24
ram:000b1c98  mov r24,r6
ram:000b1c9a  shr 0x3,r6
ram:000b1c9c  be 0x000b1cfe
ram:000b1c9e  mov r29,r8
ram:000b1ca0  mov r9,r7
ram:000b1ca2  mov r6,r26
ram:000b1ca4  shl 0x3,r26
ram:000b1ca6  LAB_ram_000b1ca6: ld.bu 0x0[r8],r14
ram:000b1caa  not r14,r13
ram:000b1cac  st.b r13,0x0[r7]
ram:000b1cb0  ld.bu 0x1[r8],r12
ram:000b1cb4  not r12,r11
ram:000b1cb6  st.b r11,0x1[r7]
ram:000b1cba  ld.bu 0x2[r8],r10
ram:000b1cbe  not r10,r17
ram:000b1cc0  st.b r17,0x2[r7]
ram:000b1cc4  ld.bu 0x3[r8],r16
ram:000b1cc8  not r16,r15
ram:000b1cca  st.b r15,0x3[r7]
ram:000b1cce  ld.bu 0x4[r8],r14
ram:000b1cd2  not r14,r13
ram:000b1cd4  st.b r13,0x4[r7]
ram:000b1cd8  ld.bu 0x5[r8],r12
ram:000b1cdc  not r12,r11
ram:000b1cde  st.b r11,0x5[r7]
ram:000b1ce2  ld.bu 0x6[r8],r10
ram:000b1ce6  not r10,r17
ram:000b1ce8  st.b r17,0x6[r7]
ram:000b1cec  ld.bu 0x7[r8],r16
ram:000b1cf0  add 0x8,r8
ram:000b1cf2  not r16,r15
ram:000b1cf4  st.b r15,0x7[r7]
ram:000b1cf8  add 0x8,r7
ram:000b1cfa  add -0x1,r6
ram:000b1cfc  bne 0x000b1ca6
ram:000b1cfe  LAB_ram_000b1cfe: andi 0x7,r24,r6
ram:000b1d02  be 0x000b1d20
ram:000b1d04  mov r26,r10
ram:000b1d06  add r29,r10
ram:000b1d08  mov r26,r11
ram:000b1d0a  add r9,r11
ram:000b1d0c  add r6,r26
ram:000b1d0e  LAB_ram_000b1d0e: ld.bu 0x0[r10],r14
ram:000b1d12  add 0x1,r10
ram:000b1d14  not r14,r13
ram:000b1d16  st.b r13,0x0[r11]
ram:000b1d1a  add 0x1,r11
ram:000b1d1c  add -0x1,r6
ram:000b1d1e  bne 0x000b1d0e
ram:000b1d20  LAB_ram_000b1d20: mov r26,r12
ram:000b1d22  add r29,r12
ram:000b1d24  ld.b 0x0[r12],r16
ram:000b1d28  add r9,r26
ram:000b1d2a  ld.bu 0x0[r26],r13
ram:000b1d2e  addi 0x1c,r9,r9
ram:000b1d32  and r25,r16
ram:000b1d34  not r16,r15
ram:000b1d36  and r15,r13
ram:000b1d38  st.b r13,0x0[r26]
ram:000b1d3c  add r28,r29
ram:000b1d3e  add -0x1,r27
ram:000b1d40  LAB_ram_000b1d40: cmp r0,r27
ram:000b1d42  bne 0x000b1c8c
ram:000b1d44  jr 0x000b456a
ram:000b1d48  LAB_ram_000b1d48: cmp r0,r26
ram:000b1d4a  bne 0x000b1d50
ram:000b1d4c  jr 0x000b2026
ram:000b1d50  LAB_ram_000b1d50: movea 0xff,r0,r24
ram:000b1d54  sar r26,r24
ram:000b1d58  zxb r24
ram:000b1d5a  mov r27,r23
ram:000b1d5c  mov r23,r25
ram:000b1d5e  shr 0x1,r25
ram:000b1d60  bne 0x000b1d66
ram:000b1d62  jr 0x000b1ece
ram:000b1d66  LAB_ram_000b1d66: ld.b 0x0[r29],r12
ram:000b1d6a  mov 0x1,r27
ram:000b1d6c  ld.bu 0x0[r9],r10
ram:000b1d70  addi -0x1,r28,r17
ram:000b1d74  and r24,r12
ram:000b1d76  not r12,r11
ram:000b1d78  and r11,r10
ram:000b1d7a  st.b r10,0x0[r9]
ram:000b1d7e  cmp r0,r17
ram:000b1d80  cmovle r0,r17,r26
ram:000b1d84  mov r26,r8
ram:000b1d86  shr 0x3,r8
ram:000b1d88  be 0x000b1df2
ram:000b1d8a  addi 0x1,r29,r7
ram:000b1d8e  addi 0x1,r9,r6
ram:000b1d92  mov r8,r15
ram:000b1d94  shl 0x3,r15
ram:000b1d96  addi 0x1,r15,r27
ram:000b1d9a  LAB_ram_000b1d9a: ld.bu 0x0[r7],r13
ram:000b1d9e  not r13,r12
ram:000b1da0  st.b r12,0x0[r6]
ram:000b1da4  ld.bu 0x1[r7],r11
ram:000b1da8  not r11,r10
ram:000b1daa  st.b r10,0x1[r6]
ram:000b1dae  ld.bu 0x2[r7],r17
ram:000b1db2  not r17,r16
ram:000b1db4  st.b r16,0x2[r6]
ram:000b1db8  ld.bu 0x3[r7],r15
ram:000b1dbc  not r15,r14
ram:000b1dbe  st.b r14,0x3[r6]
ram:000b1dc2  ld.bu 0x4[r7],r13
ram:000b1dc6  not r13,r12
ram:000b1dc8  st.b r12,0x4[r6]
ram:000b1dcc  ld.bu 0x5[r7],r11
ram:000b1dd0  not r11,r10
ram:000b1dd2  st.b r10,0x5[r6]
ram:000b1dd6  ld.bu 0x6[r7],r17
ram:000b1dda  not r17,r16
ram:000b1ddc  st.b r16,0x6[r6]
ram:000b1de0  ld.bu 0x7[r7],r15
ram:000b1de4  add 0x8,r7
ram:000b1de6  not r15,r14
ram:000b1de8  st.b r14,0x7[r6]
ram:000b1dec  add 0x8,r6
ram:000b1dee  add -0x1,r8
ram:000b1df0  bne 0x000b1d9a
ram:000b1df2  LAB_ram_000b1df2: andi 0x7,r26,r8
ram:000b1df6  be 0x000b1e10
ram:000b1df8  mov r27,r10
ram:000b1dfa  add r29,r10
ram:000b1dfc  add r9,r27
ram:000b1dfe  LAB_ram_000b1dfe: ld.bu 0x0[r10],r13
ram:000b1e02  add 0x1,r10
ram:000b1e04  not r13,r12
ram:000b1e06  st.b r12,0x0[r27]
ram:000b1e0a  add 0x1,r27
ram:000b1e0c  add -0x1,r8
ram:000b1e0e  bne 0x000b1dfe
ram:000b1e10  LAB_ram_000b1e10: add r28,r29
ram:000b1e12  ld.b 0x0[r29],r15
ram:000b1e16  mov 0x1,r27
ram:000b1e18  ld.bu 0x1c[r9],r13
ram:000b1e1c  addi -0x1,r28,r12
ram:000b1e20  and r24,r15
ram:000b1e22  not r15,r14
ram:000b1e24  and r14,r13
ram:000b1e26  st.b r13,0x1c[r9]
ram:000b1e2a  addi 0x1c,r9,r9
ram:000b1e2e  cmp r0,r12
ram:000b1e30  cmovle r0,r12,r26
ram:000b1e34  mov r26,r8
ram:000b1e36  shr 0x3,r8
ram:000b1e38  be 0x000b1ea2
ram:000b1e3a  addi 0x1,r29,r7
ram:000b1e3e  addi 0x1,r9,r6
ram:000b1e42  mov r8,r10
ram:000b1e44  shl 0x3,r10
ram:000b1e46  addi 0x1,r10,r27
ram:000b1e4a  LAB_ram_000b1e4a: ld.bu 0x0[r7],r16
ram:000b1e4e  not r16,r15
ram:000b1e50  st.b r15,0x0[r6]
ram:000b1e54  ld.bu 0x1[r7],r14
ram:000b1e58  not r14,r13
ram:000b1e5a  st.b r13,0x1[r6]
ram:000b1e5e  ld.bu 0x2[r7],r12
ram:000b1e62  not r12,r11
ram:000b1e64  st.b r11,0x2[r6]
ram:000b1e68  ld.bu 0x3[r7],r10
ram:000b1e6c  not r10,r17
ram:000b1e6e  st.b r17,0x3[r6]
ram:000b1e72  ld.bu 0x4[r7],r16
ram:000b1e76  not r16,r15
ram:000b1e78  st.b r15,0x4[r6]
ram:000b1e7c  ld.bu 0x5[r7],r14
ram:000b1e80  not r14,r13
ram:000b1e82  st.b r13,0x5[r6]
ram:000b1e86  ld.bu 0x6[r7],r12
ram:000b1e8a  not r12,r11
ram:000b1e8c  st.b r11,0x6[r6]
ram:000b1e90  ld.bu 0x7[r7],r10
ram:000b1e94  add 0x8,r7
ram:000b1e96  not r10,r17
ram:000b1e98  st.b r17,0x7[r6]
ram:000b1e9c  add 0x8,r6
ram:000b1e9e  add -0x1,r8
ram:000b1ea0  bne 0x000b1e4a
ram:000b1ea2  LAB_ram_000b1ea2: andi 0x7,r26,r8
ram:000b1ea6  be 0x000b1ec0
ram:000b1ea8  mov r27,r10
ram:000b1eaa  add r29,r10
ram:000b1eac  add r9,r27
ram:000b1eae  LAB_ram_000b1eae: ld.bu 0x0[r10],r16
ram:000b1eb2  add 0x1,r10
ram:000b1eb4  not r16,r15
ram:000b1eb6  st.b r15,0x0[r27]
ram:000b1eba  add 0x1,r27
ram:000b1ebc  add -0x1,r8
ram:000b1ebe  bne 0x000b1eae
ram:000b1ec0  LAB_ram_000b1ec0: addi 0x1c,r9,r9
ram:000b1ec4  add r28,r29
ram:000b1ec6  add -0x1,r25
ram:000b1ec8  be 0x000b1ece
ram:000b1eca  jr 0x000b1d66
ram:000b1ece  LAB_ram_000b1ece: andi 0x1,r23,r25
ram:000b1ed2  bne 0x000b1ed8
ram:000b1ed4  jr 0x000b456a
ram:000b1ed8  LAB_ram_000b1ed8: ld.b 0x0[r29],r10
ram:000b1edc  mov 0x1,r27
ram:000b1ede  ld.bu 0x0[r9],r16
ram:000b1ee2  addi -0x1,r28,r15
ram:000b1ee6  and r24,r10
ram:000b1ee8  not r10,r17
ram:000b1eea  and r17,r16
ram:000b1eec  st.b r16,0x0[r9]
ram:000b1ef0  cmp r0,r15
ram:000b1ef2  cmovle r0,r15,r26
ram:000b1ef6  mov r26,r8
ram:000b1ef8  shr 0x3,r8
ram:000b1efa  be 0x000b1f64
ram:000b1efc  addi 0x1,r29,r7
ram:000b1f00  addi 0x1,r9,r6
ram:000b1f04  mov r8,r13
ram:000b1f06  shl 0x3,r13
ram:000b1f08  addi 0x1,r13,r27
ram:000b1f0c  LAB_ram_000b1f0c: ld.bu 0x0[r7],r11
ram:000b1f10  not r11,r10
ram:000b1f12  st.b r10,0x0[r6]
ram:000b1f16  ld.bu 0x1[r7],r17
ram:000b1f1a  not r17,r16
ram:000b1f1c  st.b r16,0x1[r6]
ram:000b1f20  ld.bu 0x2[r7],r15
ram:000b1f24  not r15,r14
ram:000b1f26  st.b r14,0x2[r6]
ram:000b1f2a  ld.bu 0x3[r7],r13
ram:000b1f2e  not r13,r12
ram:000b1f30  st.b r12,0x3[r6]
ram:000b1f34  ld.bu 0x4[r7],r11
ram:000b1f38  not r11,r10
ram:000b1f3a  st.b r10,0x4[r6]
ram:000b1f3e  ld.bu 0x5[r7],r17
ram:000b1f42  not r17,r16
ram:000b1f44  st.b r16,0x5[r6]
ram:000b1f48  ld.bu 0x6[r7],r15
ram:000b1f4c  not r15,r14
ram:000b1f4e  st.b r14,0x6[r6]
ram:000b1f52  ld.bu 0x7[r7],r13
ram:000b1f56  add 0x8,r7
ram:000b1f58  not r13,r12
ram:000b1f5a  st.b r12,0x7[r6]
ram:000b1f5e  add 0x8,r6
ram:000b1f60  add -0x1,r8
ram:000b1f62  bne 0x000b1f0c
ram:000b1f64  LAB_ram_000b1f64: andi 0x7,r26,r8
ram:000b1f68  be 0x000b1f82
ram:000b1f6a  mov r27,r12
ram:000b1f6c  add r29,r12
ram:000b1f6e  add r9,r27
ram:000b1f70  LAB_ram_000b1f70: ld.bu 0x0[r12],r11
ram:000b1f74  add 0x1,r12
ram:000b1f76  not r11,r10
ram:000b1f78  st.b r10,0x0[r27]
ram:000b1f7c  add 0x1,r27
ram:000b1f7e  add -0x1,r8
ram:000b1f80  bne 0x000b1f70
ram:000b1f82  LAB_ram_000b1f82: addi 0x1c,r9,r9
ram:000b1f86  add r28,r29
ram:000b1f88  add -0x1,r25
ram:000b1f8a  bne 0x000b1ed8
ram:000b1f8c  jr 0x000b456a
ram:000b1f90  LAB_ram_000b1f90: mov 0x0,r26
ram:000b1f92  cmp r0,r28
ram:000b1f94  cmovle r0,r28,r25
ram:000b1f98  mov r25,r6
ram:000b1f9a  shr 0x3,r6
ram:000b1f9c  be 0x000b1ffe
ram:000b1f9e  mov r29,r8
ram:000b1fa0  mov r9,r7
ram:000b1fa2  mov r6,r26
ram:000b1fa4  shl 0x3,r26
ram:000b1fa6  LAB_ram_000b1fa6: ld.bu 0x0[r8],r14
ram:000b1faa  not r14,r13
ram:000b1fac  st.b r13,0x0[r7]
ram:000b1fb0  ld.bu 0x1[r8],r12
ram:000b1fb4  not r12,r11
ram:000b1fb6  st.b r11,0x1[r7]
ram:000b1fba  ld.bu 0x2[r8],r10
ram:000b1fbe  not r10,r17
ram:000b1fc0  st.b r17,0x2[r7]
ram:000b1fc4  ld.bu 0x3[r8],r16
ram:000b1fc8  not r16,r15
ram:000b1fca  st.b r15,0x3[r7]
ram:000b1fce  ld.bu 0x4[r8],r14
ram:000b1fd2  not r14,r13
ram:000b1fd4  st.b r13,0x4[r7]
ram:000b1fd8  ld.bu 0x5[r8],r12
ram:000b1fdc  not r12,r11
ram:000b1fde  st.b r11,0x5[r7]
ram:000b1fe2  ld.bu 0x6[r8],r10
ram:000b1fe6  not r10,r17
ram:000b1fe8  st.b r17,0x6[r7]
ram:000b1fec  ld.bu 0x7[r8],r16
ram:000b1ff0  add 0x8,r8
ram:000b1ff2  not r16,r15
ram:000b1ff4  st.b r15,0x7[r7]
ram:000b1ff8  add 0x8,r7
ram:000b1ffa  add -0x1,r6
ram:000b1ffc  bne 0x000b1fa6
ram:000b1ffe  LAB_ram_000b1ffe: andi 0x7,r25,r6
ram:000b2002  be 0x000b201e
ram:000b2004  mov r26,r10
ram:000b2006  add r29,r10
ram:000b2008  mov r26,r11
ram:000b200a  add r9,r11
ram:000b200c  LAB_ram_000b200c: ld.bu 0x0[r10],r14
ram:000b2010  add 0x1,r10
ram:000b2012  not r14,r13
ram:000b2014  st.b r13,0x0[r11]
ram:000b2018  add 0x1,r11
ram:000b201a  add -0x1,r6
ram:000b201c  bne 0x000b200c
ram:000b201e  LAB_ram_000b201e: addi 0x1c,r9,r9
ram:000b2022  add r28,r29
ram:000b2024  add -0x1,r27
ram:000b2026  LAB_ram_000b2026: cmp r0,r27
ram:000b2028  bne 0x000b1f90
ram:000b202a  jr 0x000b456a
ram:000b202e  LAB_ram_000b202e: cmp r0,r11
ram:000b2030  bne 0x000b2036
ram:000b2032  jr 0x000b31e4
ram:000b2036  LAB_ram_000b2036: cmp r0,r6
ram:000b2038  bne 0x000b203e
ram:000b203a  jr 0x000b2a96
ram:000b203e  LAB_ram_000b203e: cmp r0,r26
ram:000b2040  bne 0x000b2046
ram:000b2042  jr 0x000b257a
ram:000b2046  LAB_ram_000b2046: cmp r24,r26
ram:000b2048  bgt 0x000b204e
ram:000b204a  jr 0x000b257a
ram:000b204e  LAB_ram_000b204e: mov r21,r16
ram:000b2050  sub r8,r16
ram:000b2052  movea 0xff,r0,r12
ram:000b2056  sar r16,r12
ram:000b205a  st.b r12,0x3[sp]
ram:000b205e  shr 0x1d,r23
ram:000b2060  add r23,r7
ram:000b2062  sar 0x3,r7
ram:000b2064  addi -0x1,r7,r23
ram:000b2068  bn 0x000b206e
ram:000b206a  jr 0x000b21b8
ram:000b206e  LAB_ram_000b206e: ld.w 0x8[sp],r15
ram:000b2072  mov 0x8,r18
ram:000b2074  movea 0xff,r0,r8
ram:000b2078  mov r27,r23
ram:000b207a  subr r18,r15
ram:000b207c  shl r15,r8
ram:000b2080  zxb r8
ram:000b2082  mov r8,r12
ram:000b2084  sar r24,r12
ram:000b2088  not r12,r7
ram:000b208a  zxb r7
ram:000b208c  sar r26,r8
ram:000b2090  zxb r8
ram:000b2092  mov r23,r25
ram:000b2094  shr 0x3,r25
ram:000b2096  be 0x000b2184
ram:000b2098  mov r26,r6
ram:000b209a  sub r24,r6
ram:000b209c  LAB_ram_000b209c: ld.bu 0x0[r9],r10
ram:000b20a0  ld.bu 0x1c[r9],r16
ram:000b20a4  ld.bu 0x38[r9],r14
ram:000b20a8  ld.bu 0x54[r9],r12
ram:000b20ac  and r7,r10
ram:000b20ae  st.b r10,0x0[r9]
ram:000b20b2  ld.b 0x0[r29],r13
ram:000b20b6  add r28,r29
ram:000b20b8  and r7,r16
ram:000b20ba  st.b r16,0x1c[r9]
ram:000b20be  and r8,r13
ram:000b20c0  shl r6,r13
ram:000b20c4  or r13,r10
ram:000b20c6  st.b r10,0x0[r9]
ram:000b20ca  ld.b 0x0[r29],r11
ram:000b20ce  add r28,r29
ram:000b20d0  and r7,r14
ram:000b20d2  st.b r14,0x38[r9]
ram:000b20d6  and r8,r11
ram:000b20d8  shl r6,r11
ram:000b20dc  or r11,r16
ram:000b20de  st.b r16,0x1c[r9]
ram:000b20e2  ld.b 0x0[r29],r17
ram:000b20e6  add r28,r29
ram:000b20e8  and r7,r12
ram:000b20ea  st.b r12,0x54[r9]
ram:000b20ee  and r8,r17
ram:000b20f0  shl r6,r17
ram:000b20f4  or r17,r14
ram:000b20f6  st.b r14,0x38[r9]
ram:000b20fa  ld.b 0x0[r29],r15
ram:000b20fe  ld.bu 0x70[r9],r10
ram:000b2102  ld.bu 0x8c[r9],r16
ram:000b2106  add r28,r29
ram:000b2108  and r7,r10
ram:000b210a  st.b r10,0x70[r9]
ram:000b210e  and r8,r15
ram:000b2110  shl r6,r15
ram:000b2114  or r15,r12
ram:000b2116  st.b r12,0x54[r9]
ram:000b211a  ld.b 0x0[r29],r13
ram:000b211e  add r28,r29
ram:000b2120  and r7,r16
ram:000b2122  st.b r16,0x8c[r9]
ram:000b2126  and r8,r13
ram:000b2128  shl r6,r13
ram:000b212c  or r13,r10
ram:000b212e  st.b r10,0x70[r9]
ram:000b2132  ld.b 0x0[r29],r11
ram:000b2136  add r28,r29
ram:000b2138  and r8,r11
ram:000b213a  ld.bu 0xa8[r9],r14
ram:000b213e  shl r6,r11
ram:000b2142  or r11,r16
ram:000b2144  st.b r16,0x8c[r9]
ram:000b2148  and r7,r14
ram:000b214a  st.b r14,0xa8[r9]
ram:000b214e  ld.b 0x0[r29],r17
ram:000b2152  add r28,r29
ram:000b2154  ld.bu 0xc4[r9],r12
ram:000b2158  and r8,r17
ram:000b215a  shl r6,r17
ram:000b215e  or r17,r14
ram:000b2160  st.b r14,0xa8[r9]
ram:000b2164  and r7,r12
ram:000b2166  st.b r12,0xc4[r9]
ram:000b216a  ld.b 0x0[r29],r15
ram:000b216e  add r28,r29
ram:000b2170  and r8,r15
ram:000b2172  shl r6,r15
ram:000b2176  or r15,r12
ram:000b2178  st.b r12,0xc4[r9]
ram:000b217c  addi 0xe0,r9,r9
ram:000b2180  add -0x1,r25
ram:000b2182  bne 0x000b209c
ram:000b2184  LAB_ram_000b2184: andi 0x7,r23,r25
ram:000b2188  bne 0x000b218e
ram:000b218a  jr 0x000b456a
ram:000b218e  LAB_ram_000b218e: sub r24,r26
ram:000b2190  LAB_ram_000b2190: ld.bu 0x0[r9],r17
ram:000b2194  and r7,r17
ram:000b2196  st.b r17,0x0[r9]
ram:000b219a  ld.b 0x0[r29],r12
ram:000b219e  add r28,r29
ram:000b21a0  and r8,r12
ram:000b21a2  shl r26,r12
ram:000b21a6  or r12,r17
ram:000b21a8  st.b r17,0x0[r9]
ram:000b21ac  addi 0x1c,r9,r9
ram:000b21b0  add -0x1,r25
ram:000b21b2  bne 0x000b2190
ram:000b21b4  jr 0x000b456a
ram:000b21b8  LAB_ram_000b21b8: cmp 0x8,r6
ram:000b21ba  bh 0x000b21c0
ram:000b21bc  jr 0x000b256e
ram:000b21c0  LAB_ram_000b21c0: movea 0x10,r0,r14
ram:000b21c4  sub r6,r14
ram:000b21c6  mov r14,r6
ram:000b21c8  zxb r6
ram:000b21ca  add r6,r21
ram:000b21cc  movea 0xff,r0,r17
ram:000b21d0  sar r21,r17
ram:000b21d4  mov r17,r21
ram:000b21d6  zxb r21
ram:000b21d8  jr 0x000b23a0
ram:000b21dc  LAB_ram_000b21dc: ld.bu 0x0[r9],r14
ram:000b21e0  and r20,r14
ram:000b21e2  st.b r14,0x0[r9]
ram:000b21e6  ld.bu 0x0[r29],r13
ram:000b21ea  mov r22,r10
ram:000b21ec  shl r8,r13
ram:000b21f0  and r13,r10
ram:000b21f2  or r10,r14
ram:000b21f4  st.b r14,0x0[r9]
ram:000b21f8  ld.bu 0x1[r29],r12
ram:000b21fc  mov 0x1,r26
ram:000b21fe  addi -0x1,r23,r16
ram:000b2202  sar r6,r12
ram:000b2206  or r12,r14
ram:000b2208  st.b r14,0x0[r9]
ram:000b220c  cmp r0,r16
ram:000b220e  cmovle r0,r16,r24
ram:000b2212  mov r24,r7
ram:000b2214  shr 0x3,r7
ram:000b2216  bne 0x000b221c
ram:000b2218  jr 0x000b2324
ram:000b221c  LAB_ram_000b221c: addi 0x1,r9,r10
ram:000b2220  addi 0x1,r29,r13
ram:000b2224  mov r7,r14
ram:000b2226  shl 0x3,r14
ram:000b2228  addi 0x1,r14,r26
ram:000b222c  LAB_ram_000b222c: st.b r0,0x0[r10]
ram:000b2230  ld.bu 0x1[r13],r12
ram:000b2234  sar r6,r12
ram:000b2238  st.b r12,0x0[r10]
ram:000b223c  ld.bu 0x0[r13],r16
ram:000b2240  st.b r0,0x1[r10]
ram:000b2244  shl r8,r16
ram:000b2248  or r16,r12
ram:000b224a  st.b r12,0x0[r10]
ram:000b224e  ld.bu 0x2[r13],r12
ram:000b2252  sar r6,r12
ram:000b2256  st.b r12,0x1[r10]
ram:000b225a  ld.bu 0x1[r13],r16
ram:000b225e  st.b r0,0x2[r10]
ram:000b2262  shl r8,r16
ram:000b2266  or r16,r12
ram:000b2268  st.b r12,0x1[r10]
ram:000b226c  ld.bu 0x3[r13],r12
ram:000b2270  sar r6,r12
ram:000b2274  st.b r12,0x2[r10]
ram:000b2278  ld.bu 0x2[r13],r16
ram:000b227c  st.b r0,0x3[r10]
ram:000b2280  shl r8,r16
ram:000b2284  or r16,r12
ram:000b2286  st.b r12,0x2[r10]
ram:000b228a  ld.bu 0x4[r13],r12
ram:000b228e  sar r6,r12
ram:000b2292  st.b r12,0x3[r10]
ram:000b2296  ld.bu 0x3[r13],r16
ram:000b229a  st.b r0,0x4[r10]
ram:000b229e  shl r8,r16
ram:000b22a2  or r16,r12
ram:000b22a4  st.b r12,0x3[r10]
ram:000b22a8  ld.bu 0x5[r13],r12
ram:000b22ac  sar r6,r12
ram:000b22b0  st.b r12,0x4[r10]
ram:000b22b4  ld.bu 0x4[r13],r16
ram:000b22b8  st.b r0,0x5[r10]
ram:000b22bc  shl r8,r16
ram:000b22c0  or r16,r12
ram:000b22c2  st.b r12,0x4[r10]
ram:000b22c6  ld.bu 0x6[r13],r12
ram:000b22ca  sar r6,r12
ram:000b22ce  st.b r12,0x5[r10]
ram:000b22d2  ld.bu 0x5[r13],r16
ram:000b22d6  st.b r0,0x6[r10]
ram:000b22da  shl r8,r16
ram:000b22de  or r16,r12
ram:000b22e0  st.b r12,0x5[r10]
ram:000b22e4  ld.bu 0x7[r13],r12
ram:000b22e8  sar r6,r12
ram:000b22ec  st.b r12,0x6[r10]
ram:000b22f0  ld.bu 0x6[r13],r16
ram:000b22f4  st.b r0,0x7[r10]
ram:000b22f8  shl r8,r16
ram:000b22fc  or r16,r12
ram:000b22fe  st.b r12,0x6[r10]
ram:000b2302  ld.bu 0x8[r13],r12
ram:000b2306  sar r6,r12
ram:000b230a  st.b r12,0x7[r10]
ram:000b230e  ld.bu 0x7[r13],r16
ram:000b2312  add 0x8,r13
ram:000b2314  shl r8,r16
ram:000b2318  or r16,r12
ram:000b231a  st.b r12,0x7[r10]
ram:000b231e  add 0x8,r10
ram:000b2320  add -0x1,r7
ram:000b2322  bne 0x000b222c
ram:000b2324  LAB_ram_000b2324: andi 0x7,r24,r7
ram:000b2328  be 0x000b235a
ram:000b232a  mov r26,r13
ram:000b232c  add r29,r13
ram:000b232e  mov r26,r10
ram:000b2330  add r9,r10
ram:000b2332  add r7,r26
ram:000b2334  LAB_ram_000b2334: st.b r0,0x0[r10]
ram:000b2338  ld.bu 0x1[r13],r12
ram:000b233c  sar r6,r12
ram:000b2340  st.b r12,0x0[r10]
ram:000b2344  ld.bu 0x0[r13],r16
ram:000b2348  add 0x1,r13
ram:000b234a  shl r8,r16
ram:000b234e  or r16,r12
ram:000b2350  st.b r12,0x0[r10]
ram:000b2354  add 0x1,r10
ram:000b2356  add -0x1,r7
ram:000b2358  bne 0x000b2334
ram:000b235a  LAB_ram_000b235a: mov r26,r13
ram:000b235c  add r9,r13
ram:000b235e  ld.bu 0x0[r13],r10
ram:000b2362  mov r26,r17
ram:000b2364  add r29,r17
ram:000b2366  and r21,r10
ram:000b2368  st.b r10,0x0[r13]
ram:000b236c  ld.b 0x0[r17],r11
ram:000b2370  addi 0x1,r26,r17
ram:000b2374  add r29,r17
ram:000b2376  addi 0x1c,r9,r9
ram:000b237a  and lp,r11
ram:000b237c  shl r8,r11
ram:000b2380  or r11,r10
ram:000b2382  st.b r10,0x0[r13]
ram:000b2386  ld.b 0x0[r17],r10
ram:000b238a  add r28,r29
ram:000b238c  ld.bu 0x0[r13],r17
ram:000b2390  add -0x1,r27
ram:000b2392  and r25,r10
ram:000b2394  zxb r10
ram:000b2396  sar r6,r10
ram:000b239a  or r10,r17
ram:000b239c  st.b r17,0x0[r13]
ram:000b23a0  LAB_ram_000b23a0: cmp r0,r27
ram:000b23a2  be 0x000b23a8
ram:000b23a4  jr 0x000b21dc
ram:000b23a8  LAB_ram_000b23a8: jr 0x000b456a
ram:000b23ac  LAB_ram_000b23ac: ld.bu 0x0[r9],r13
ram:000b23b0  and r20,r13
ram:000b23b2  st.b r13,0x0[r9]
ram:000b23b6  ld.bu 0x0[r29],r12
ram:000b23ba  mov r22,r17
ram:000b23bc  shl r8,r12
ram:000b23c0  and r12,r17
ram:000b23c2  or r17,r13
ram:000b23c4  st.b r13,0x0[r9]
ram:000b23c8  ld.bu 0x1[r29],r11
ram:000b23cc  mov 0x1,r26
ram:000b23ce  sar r6,r11
ram:000b23d2  or r11,r13
ram:000b23d4  st.b r13,0x0[r9]
ram:000b23d8  cmp r0,r23
ram:000b23da  cmovle r0,r23,r24
ram:000b23de  mov r24,r7
ram:000b23e0  shr 0x3,r7
ram:000b23e2  bne 0x000b23e8
ram:000b23e4  jr 0x000b24f0
ram:000b23e8  LAB_ram_000b23e8: addi 0x1,r9,r10
ram:000b23ec  addi 0x1,r29,r13
ram:000b23f0  mov r7,r14
ram:000b23f2  shl 0x3,r14
ram:000b23f4  addi 0x1,r14,r26
ram:000b23f8  LAB_ram_000b23f8: st.b r0,0x0[r10]
ram:000b23fc  ld.bu 0x1[r13],r12
ram:000b2400  sar r6,r12
ram:000b2404  st.b r12,0x0[r10]
ram:000b2408  ld.bu 0x0[r13],r16
ram:000b240c  st.b r0,0x1[r10]
ram:000b2410  shl r8,r16
ram:000b2414  or r16,r12
ram:000b2416  st.b r12,0x0[r10]
ram:000b241a  ld.bu 0x2[r13],r12
ram:000b241e  sar r6,r12
ram:000b2422  st.b r12,0x1[r10]
ram:000b2426  ld.bu 0x1[r13],r16
ram:000b242a  st.b r0,0x2[r10]
ram:000b242e  shl r8,r16
ram:000b2432  or r16,r12
ram:000b2434  st.b r12,0x1[r10]
ram:000b2438  ld.bu 0x3[r13],r12
ram:000b243c  sar r6,r12
ram:000b2440  st.b r12,0x2[r10]
ram:000b2444  ld.bu 0x2[r13],r16
ram:000b2448  st.b r0,0x3[r10]
ram:000b244c  shl r8,r16
ram:000b2450  or r16,r12
ram:000b2452  st.b r12,0x2[r10]
ram:000b2456  ld.bu 0x4[r13],r12
ram:000b245a  sar r6,r12
ram:000b245e  st.b r12,0x3[r10]
ram:000b2462  ld.bu 0x3[r13],r16
ram:000b2466  st.b r0,0x4[r10]
ram:000b246a  shl r8,r16
ram:000b246e  or r16,r12
ram:000b2470  st.b r12,0x3[r10]
ram:000b2474  ld.bu 0x5[r13],r12
ram:000b2478  sar r6,r12
ram:000b247c  st.b r12,0x4[r10]
ram:000b2480  ld.bu 0x4[r13],r16
ram:000b2484  st.b r0,0x5[r10]
ram:000b2488  shl r8,r16
ram:000b248c  or r16,r12
ram:000b248e  st.b r12,0x4[r10]
ram:000b2492  ld.bu 0x6[r13],r12
ram:000b2496  sar r6,r12
ram:000b249a  st.b r12,0x5[r10]
ram:000b249e  ld.bu 0x5[r13],r16
ram:000b24a2  st.b r0,0x6[r10]
ram:000b24a6  shl r8,r16
ram:000b24aa  or r16,r12
ram:000b24ac  st.b r12,0x5[r10]
ram:000b24b0  ld.bu 0x7[r13],r12
ram:000b24b4  sar r6,r12
ram:000b24b8  st.b r12,0x6[r10]
ram:000b24bc  ld.bu 0x6[r13],r16
ram:000b24c0  st.b r0,0x7[r10]
ram:000b24c4  shl r8,r16
ram:000b24c8  or r16,r12
ram:000b24ca  st.b r12,0x6[r10]
ram:000b24ce  ld.bu 0x8[r13],r12
ram:000b24d2  sar r6,r12
ram:000b24d6  st.b r12,0x7[r10]
ram:000b24da  ld.bu 0x7[r13],r16
ram:000b24de  add 0x8,r13
ram:000b24e0  shl r8,r16
ram:000b24e4  or r16,r12
ram:000b24e6  st.b r12,0x7[r10]
ram:000b24ea  add 0x8,r10
ram:000b24ec  add -0x1,r7
ram:000b24ee  bne 0x000b23f8
ram:000b24f0  LAB_ram_000b24f0: andi 0x7,r24,r7
ram:000b24f4  be 0x000b2526
ram:000b24f6  mov r26,r13
ram:000b24f8  add r29,r13
ram:000b24fa  mov r26,r10
ram:000b24fc  add r9,r10
ram:000b24fe  add r7,r26
ram:000b2500  LAB_ram_000b2500: st.b r0,0x0[r10]
ram:000b2504  ld.bu 0x1[r13],r12
ram:000b2508  sar r6,r12
ram:000b250c  st.b r12,0x0[r10]
ram:000b2510  ld.bu 0x0[r13],r16
ram:000b2514  add 0x1,r13
ram:000b2516  shl r8,r16
ram:000b251a  or r16,r12
ram:000b251c  st.b r12,0x0[r10]
ram:000b2520  add 0x1,r10
ram:000b2522  add -0x1,r7
ram:000b2524  bne 0x000b2500
ram:000b2526  LAB_ram_000b2526: mov r26,r12
ram:000b2528  add r29,r12
ram:000b252a  ld.bu 0x0[r12],r11
ram:000b252e  addi -0x1,r26,r16
ram:000b2532  add r9,r16
ram:000b2534  ld.bu 0x0[r16],r14
ram:000b2538  sar r6,r11
ram:000b253c  ld.bu 0x3[sp],r13
ram:000b2540  mov r26,r10
ram:000b2542  or r11,r14
ram:000b2544  st.b r14,0x0[r16]
ram:000b2548  add r9,r10
ram:000b254a  ld.bu 0x0[r10],r11
ram:000b254e  add r29,r26
ram:000b2550  and r13,r11
ram:000b2552  st.b r11,0x0[r10]
ram:000b2556  ld.b 0x0[r26],r12
ram:000b255a  addi 0x1c,r9,r9
ram:000b255e  add r28,r29
ram:000b2560  add -0x1,r27
ram:000b2562  and r25,r12
ram:000b2564  shl r8,r12
ram:000b2568  or r12,r11
ram:000b256a  st.b r11,0x0[r10]
ram:000b256e  LAB_ram_000b256e: cmp r0,r27
ram:000b2570  be 0x000b2576
ram:000b2572  jr 0x000b23ac
ram:000b2576  LAB_ram_000b2576: jr 0x000b456a
ram:000b257a  LAB_ram_000b257a: shr 0x1d,r23
ram:000b257c  cmp r21,r8
ram:000b257e  bnc 0x000b2584
ram:000b2580  jr 0x000b28c0
ram:000b2584  LAB_ram_000b2584: add r23,r7
ram:000b2586  sar 0x3,r7
ram:000b2588  addi -0x1,r7,r23
ram:000b258c  bn 0x000b2592
ram:000b258e  jr 0x000b26f2
ram:000b2592  LAB_ram_000b2592: ld.w 0x8[sp],r11
ram:000b2596  mov 0x8,r18
ram:000b2598  movea 0xff,r0,r8
ram:000b259c  mov r27,r23
ram:000b259e  subr r18,r11
ram:000b25a0  shl r11,r8
ram:000b25a4  zxb r8
ram:000b25a6  mov r8,r16
ram:000b25a8  sar r24,r16
ram:000b25ac  not r16,r7
ram:000b25ae  zxb r7
ram:000b25b0  sar r26,r8
ram:000b25b4  zxb r8
ram:000b25b6  mov r23,r25
ram:000b25b8  shr 0x3,r25
ram:000b25ba  bne 0x000b25c0
ram:000b25bc  jr 0x000b26bc
ram:000b25c0  LAB_ram_000b25c0: mov r24,r6
ram:000b25c2  sub r26,r6
ram:000b25c4  LAB_ram_000b25c4: ld.bu 0x0[r9],r14
ram:000b25c8  ld.bu 0x1c[r9],r12
ram:000b25cc  ld.bu 0x38[r9],r10
ram:000b25d0  ld.bu 0x54[r9],r16
ram:000b25d4  and r7,r14
ram:000b25d6  st.b r14,0x0[r9]
ram:000b25da  ld.b 0x0[r29],r17
ram:000b25de  add r28,r29
ram:000b25e0  and r7,r12
ram:000b25e2  st.b r12,0x1c[r9]
ram:000b25e6  and r8,r17
ram:000b25e8  zxb r17
ram:000b25ea  sar r6,r17
ram:000b25ee  or r17,r14
ram:000b25f0  st.b r14,0x0[r9]
ram:000b25f4  ld.b 0x0[r29],r15
ram:000b25f8  add r28,r29
ram:000b25fa  and r7,r10
ram:000b25fc  st.b r10,0x38[r9]
ram:000b2600  and r8,r15
ram:000b2602  zxb r15
ram:000b2604  sar r6,r15
ram:000b2608  or r15,r12
ram:000b260a  st.b r12,0x1c[r9]
ram:000b260e  ld.b 0x0[r29],r13
ram:000b2612  add r28,r29
ram:000b2614  and r7,r16
ram:000b2616  st.b r16,0x54[r9]
ram:000b261a  and r8,r13
ram:000b261c  zxb r13
ram:000b261e  sar r6,r13
ram:000b2622  or r13,r10
ram:000b2624  st.b r10,0x38[r9]
ram:000b2628  ld.b 0x0[r29],r11
ram:000b262c  add r28,r29
ram:000b262e  ld.bu 0x70[r9],r14
ram:000b2632  ld.bu 0x8c[r9],r12
ram:000b2636  and r8,r11
ram:000b2638  zxb r11
ram:000b263a  sar r6,r11
ram:000b263e  or r11,r16
ram:000b2640  st.b r16,0x54[r9]
ram:000b2644  and r7,r14
ram:000b2646  st.b r14,0x70[r9]
ram:000b264a  ld.b 0x0[r29],r17
ram:000b264e  add r28,r29
ram:000b2650  and r7,r12
ram:000b2652  st.b r12,0x8c[r9]
ram:000b2656  and r8,r17
ram:000b2658  zxb r17
ram:000b265a  sar r6,r17
ram:000b265e  or r17,r14
ram:000b2660  st.b r14,0x70[r9]
ram:000b2664  ld.b 0x0[r29],r15
ram:000b2668  add r28,r29
ram:000b266a  ld.bu 0xa8[r9],r10
ram:000b266e  ld.bu 0xc4[r9],r16
ram:000b2672  and r8,r15
ram:000b2674  zxb r15
ram:000b2676  sar r6,r15
ram:000b267a  or r15,r12
ram:000b267c  st.b r12,0x8c[r9]
ram:000b2680  and r7,r10
ram:000b2682  st.b r10,0xa8[r9]
ram:000b2686  ld.b 0x0[r29],r13
ram:000b268a  add r28,r29
ram:000b268c  and r7,r16
ram:000b268e  st.b r16,0xc4[r9]
ram:000b2692  and r8,r13
ram:000b2694  zxb r13
ram:000b2696  sar r6,r13
ram:000b269a  or r13,r10
ram:000b269c  st.b r10,0xa8[r9]
ram:000b26a0  ld.b 0x0[r29],r11
ram:000b26a4  add r28,r29
ram:000b26a6  and r8,r11
ram:000b26a8  zxb r11
ram:000b26aa  sar r6,r11
ram:000b26ae  or r11,r16
ram:000b26b0  st.b r16,0xc4[r9]
ram:000b26b4  addi 0xe0,r9,r9
ram:000b26b8  add -0x1,r25
ram:000b26ba  bne 0x000b25c4
ram:000b26bc  LAB_ram_000b26bc: andi 0x7,r23,r25
ram:000b26c0  bne 0x000b26c6
ram:000b26c2  jr 0x000b456a
ram:000b26c6  LAB_ram_000b26c6: sub r26,r24
ram:000b26c8  LAB_ram_000b26c8: ld.bu 0x0[r9],r13
ram:000b26cc  and r7,r13
ram:000b26ce  st.b r13,0x0[r9]
ram:000b26d2  ld.b 0x0[r29],r16
ram:000b26d6  add r28,r29
ram:000b26d8  and r8,r16
ram:000b26da  zxb r16
ram:000b26dc  sar r24,r16
ram:000b26e0  or r16,r13
ram:000b26e2  st.b r13,0x0[r9]
ram:000b26e6  addi 0x1c,r9,r9
ram:000b26ea  add -0x1,r25
ram:000b26ec  bne 0x000b26c8
ram:000b26ee  jr 0x000b456a
ram:000b26f2  LAB_ram_000b26f2: add r6,r21
ram:000b26f4  movea 0xff,r0,r17
ram:000b26f8  sar r21,r17
ram:000b26fc  mov r17,r21
ram:000b26fe  zxb r21
ram:000b2700  jr 0x000b28b4
ram:000b2704  LAB_ram_000b2704: ld.bu 0x0[r9],r14
ram:000b2708  and r20,r14
ram:000b270a  st.b r14,0x0[r9]
ram:000b270e  ld.bu 0x0[r29],r13
ram:000b2712  mov 0x1,r26
ram:000b2714  mov r22,r10
ram:000b2716  sar r6,r13
ram:000b271a  and r13,r10
ram:000b271c  or r10,r14
ram:000b271e  st.b r14,0x0[r9]
ram:000b2722  cmp r0,r23
ram:000b2724  cmovle r0,r23,r24
ram:000b2728  mov r24,r7
ram:000b272a  shr 0x3,r7
ram:000b272c  bne 0x000b2732
ram:000b272e  jr 0x000b2838
ram:000b2732  LAB_ram_000b2732: addi 0x1,r9,r10
ram:000b2736  mov r29,r15
ram:000b2738  mov r7,r11
ram:000b273a  shl 0x3,r11
ram:000b273c  addi 0x1,r11,r26
ram:000b2740  LAB_ram_000b2740: st.b r0,0x0[r10]
ram:000b2744  ld.bu 0x1[r15],r17
ram:000b2748  sar r6,r17
ram:000b274c  st.b r17,0x0[r10]
ram:000b2750  ld.bu 0x0[r15],r13
ram:000b2754  st.b r0,0x1[r10]
ram:000b2758  shl r8,r13
ram:000b275c  or r13,r17
ram:000b275e  st.b r17,0x0[r10]
ram:000b2762  ld.bu 0x2[r15],r17
ram:000b2766  sar r6,r17
ram:000b276a  st.b r17,0x1[r10]
ram:000b276e  ld.bu 0x1[r15],r13
ram:000b2772  st.b r0,0x2[r10]
ram:000b2776  shl r8,r13
ram:000b277a  or r13,r17
ram:000b277c  st.b r17,0x1[r10]
ram:000b2780  ld.bu 0x3[r15],r17
ram:000b2784  sar r6,r17
ram:000b2788  st.b r17,0x2[r10]
ram:000b278c  ld.bu 0x2[r15],r13
ram:000b2790  st.b r0,0x3[r10]
ram:000b2794  shl r8,r13
ram:000b2798  or r13,r17
ram:000b279a  st.b r17,0x2[r10]
ram:000b279e  ld.bu 0x4[r15],r17
ram:000b27a2  sar r6,r17
ram:000b27a6  st.b r17,0x3[r10]
ram:000b27aa  ld.bu 0x3[r15],r13
ram:000b27ae  st.b r0,0x4[r10]
ram:000b27b2  shl r8,r13
ram:000b27b6  or r13,r17
ram:000b27b8  st.b r17,0x3[r10]
ram:000b27bc  ld.bu 0x5[r15],r17
ram:000b27c0  sar r6,r17
ram:000b27c4  st.b r17,0x4[r10]
ram:000b27c8  ld.bu 0x4[r15],r13
ram:000b27cc  st.b r0,0x5[r10]
ram:000b27d0  shl r8,r13
ram:000b27d4  or r13,r17
ram:000b27d6  st.b r17,0x4[r10]
ram:000b27da  ld.bu 0x6[r15],r17
ram:000b27de  sar r6,r17
ram:000b27e2  st.b r17,0x5[r10]
ram:000b27e6  ld.bu 0x5[r15],r13
ram:000b27ea  st.b r0,0x6[r10]
ram:000b27ee  shl r8,r13
ram:000b27f2  or r13,r17
ram:000b27f4  st.b r17,0x5[r10]
ram:000b27f8  ld.bu 0x7[r15],r17
ram:000b27fc  sar r6,r17
ram:000b2800  st.b r17,0x6[r10]
ram:000b2804  ld.bu 0x6[r15],r13
ram:000b2808  st.b r0,0x7[r10]
ram:000b280c  shl r8,r13
ram:000b2810  or r13,r17
ram:000b2812  st.b r17,0x6[r10]
ram:000b2816  ld.bu 0x8[r15],r17
ram:000b281a  sar r6,r17
ram:000b281e  st.b r17,0x7[r10]
ram:000b2822  ld.bu 0x7[r15],r13
ram:000b2826  add 0x8,r15
ram:000b2828  shl r8,r13
ram:000b282c  or r13,r17
ram:000b282e  st.b r17,0x7[r10]
ram:000b2832  add 0x8,r10
ram:000b2834  add -0x1,r7
ram:000b2836  bne 0x000b2740
ram:000b2838  LAB_ram_000b2838: andi 0x7,r24,r7
ram:000b283c  be 0x000b2870
ram:000b283e  addi -0x1,r26,r14
ram:000b2842  add r29,r14
ram:000b2844  mov r26,r10
ram:000b2846  add r9,r10
ram:000b2848  add r7,r26
ram:000b284a  LAB_ram_000b284a: st.b r0,0x0[r10]
ram:000b284e  ld.bu 0x1[r14],r16
ram:000b2852  sar r6,r16
ram:000b2856  st.b r16,0x0[r10]
ram:000b285a  ld.bu 0x0[r14],r12
ram:000b285e  add 0x1,r14
ram:000b2860  shl r8,r12
ram:000b2864  or r12,r16
ram:000b2866  st.b r16,0x0[r10]
ram:000b286a  add 0x1,r10
ram:000b286c  add -0x1,r7
ram:000b286e  bne 0x000b284a
ram:000b2870  LAB_ram_000b2870: mov r26,r10
ram:000b2872  add r9,r10
ram:000b2874  ld.bu 0x0[r10],r14
ram:000b2878  addi -0x1,r26,r13
ram:000b287c  add r29,r13
ram:000b287e  and r21,r14
ram:000b2880  st.b r14,0x0[r10]
ram:000b2884  ld.b 0x0[r13],r14
ram:000b2888  ld.bu 0x0[r10],r13
ram:000b288c  add r29,r26
ram:000b288e  and lp,r14
ram:000b2890  shl r8,r14
ram:000b2894  or r14,r13
ram:000b2896  st.b r13,0x0[r10]
ram:000b289a  ld.b 0x0[r26],r14
ram:000b289e  addi 0x1c,r9,r9
ram:000b28a2  add r28,r29
ram:000b28a4  add -0x1,r27
ram:000b28a6  and r25,r14
ram:000b28a8  zxb r14
ram:000b28aa  sar r6,r14
ram:000b28ae  or r14,r13
ram:000b28b0  st.b r13,0x0[r10]
ram:000b28b4  LAB_ram_000b28b4: cmp r0,r27
ram:000b28b6  be 0x000b28bc
ram:000b28b8  jr 0x000b2704
ram:000b28bc  LAB_ram_000b28bc: jr 0x000b456a
ram:000b28c0  LAB_ram_000b28c0: sub r8,r21
ram:000b28c2  movea 0xff,r0,r15
ram:000b28c6  sar r21,r15
ram:000b28ca  mov r15,r21
ram:000b28cc  zxb r21
ram:000b28ce  mov r7,r24
ram:000b28d0  add r23,r24
ram:000b28d2  sar 0x3,r24
ram:000b28d4  jr 0x000b2a8a
ram:000b28d8  LAB_ram_000b28d8: ld.bu 0x0[r9],r17
ram:000b28dc  and r20,r17
ram:000b28de  st.b r17,0x0[r9]
ram:000b28e2  ld.bu 0x0[r29],r16
ram:000b28e6  mov 0x1,r26
ram:000b28e8  mov r22,r13
ram:000b28ea  sar r6,r16
ram:000b28ee  and r16,r13
ram:000b28f0  or r13,r17
ram:000b28f2  st.b r17,0x0[r9]
ram:000b28f6  cmp r0,r24
ram:000b28f8  cmovle r0,r24,r23
ram:000b28fc  mov r23,r7
ram:000b28fe  shr 0x3,r7
ram:000b2900  bne 0x000b2906
ram:000b2902  jr 0x000b2a0c
ram:000b2906  LAB_ram_000b2906: addi 0x1,r9,r10
ram:000b290a  mov r29,r13
ram:000b290c  mov r7,r14
ram:000b290e  shl 0x3,r14
ram:000b2910  addi 0x1,r14,r26
ram:000b2914  LAB_ram_000b2914: st.b r0,0x0[r10]
ram:000b2918  ld.bu 0x1[r13],r12
ram:000b291c  sar r6,r12
ram:000b2920  st.b r12,0x0[r10]
ram:000b2924  ld.bu 0x0[r13],r16
ram:000b2928  st.b r0,0x1[r10]
ram:000b292c  shl r8,r16
ram:000b2930  or r16,r12
ram:000b2932  st.b r12,0x0[r10]
ram:000b2936  ld.bu 0x2[r13],r12
ram:000b293a  sar r6,r12
ram:000b293e  st.b r12,0x1[r10]
ram:000b2942  ld.bu 0x1[r13],r16
ram:000b2946  st.b r0,0x2[r10]
ram:000b294a  shl r8,r16
ram:000b294e  or r16,r12
ram:000b2950  st.b r12,0x1[r10]
ram:000b2954  ld.bu 0x3[r13],r12
ram:000b2958  sar r6,r12
ram:000b295c  st.b r12,0x2[r10]
ram:000b2960  ld.bu 0x2[r13],r16
ram:000b2964  st.b r0,0x3[r10]
ram:000b2968  shl r8,r16
ram:000b296c  or r16,r12
ram:000b296e  st.b r12,0x2[r10]
ram:000b2972  ld.bu 0x4[r13],r12
ram:000b2976  sar r6,r12
ram:000b297a  st.b r12,0x3[r10]
ram:000b297e  ld.bu 0x3[r13],r16
ram:000b2982  st.b r0,0x4[r10]
ram:000b2986  shl r8,r16
ram:000b298a  or r16,r12
ram:000b298c  st.b r12,0x3[r10]
ram:000b2990  ld.bu 0x5[r13],r12
ram:000b2994  sar r6,r12
ram:000b2998  st.b r12,0x4[r10]
ram:000b299c  ld.bu 0x4[r13],r16
ram:000b29a0  st.b r0,0x5[r10]
ram:000b29a4  shl r8,r16
ram:000b29a8  or r16,r12
ram:000b29aa  st.b r12,0x4[r10]
ram:000b29ae  ld.bu 0x6[r13],r12
ram:000b29b2  sar r6,r12
ram:000b29b6  st.b r12,0x5[r10]
ram:000b29ba  ld.bu 0x5[r13],r16
ram:000b29be  st.b r0,0x6[r10]
ram:000b29c2  shl r8,r16
ram:000b29c6  or r16,r12
ram:000b29c8  st.b r12,0x5[r10]
ram:000b29cc  ld.bu 0x7[r13],r12
ram:000b29d0  sar r6,r12
ram:000b29d4  st.b r12,0x6[r10]
ram:000b29d8  ld.bu 0x6[r13],r16
ram:000b29dc  st.b r0,0x7[r10]
ram:000b29e0  shl r8,r16
ram:000b29e4  or r16,r12
ram:000b29e6  st.b r12,0x6[r10]
ram:000b29ea  ld.bu 0x8[r13],r12
ram:000b29ee  sar r6,r12
ram:000b29f2  st.b r12,0x7[r10]
ram:000b29f6  ld.bu 0x7[r13],r16
ram:000b29fa  add 0x8,r13
ram:000b29fc  shl r8,r16
ram:000b2a00  or r16,r12
ram:000b2a02  st.b r12,0x7[r10]
ram:000b2a06  add 0x8,r10
ram:000b2a08  add -0x1,r7
ram:000b2a0a  bne 0x000b2914
ram:000b2a0c  LAB_ram_000b2a0c: andi 0x7,r23,r7
ram:000b2a10  be 0x000b2a44
ram:000b2a12  addi -0x1,r26,r13
ram:000b2a16  add r29,r13
ram:000b2a18  mov r26,r12
ram:000b2a1a  add r9,r12
ram:000b2a1c  add r7,r26
ram:000b2a1e  LAB_ram_000b2a1e: st.b r0,0x0[r12]
ram:000b2a22  ld.bu 0x1[r13],r11
ram:000b2a26  sar r6,r11
ram:000b2a2a  st.b r11,0x0[r12]
ram:000b2a2e  ld.bu 0x0[r13],r15
ram:000b2a32  add 0x1,r13
ram:000b2a34  shl r8,r15
ram:000b2a38  or r15,r11
ram:000b2a3a  st.b r11,0x0[r12]
ram:000b2a3e  add 0x1,r12
ram:000b2a40  add -0x1,r7
ram:000b2a42  bne 0x000b2a1e
ram:000b2a44  LAB_ram_000b2a44: addi -0x1,r26,r12
ram:000b2a48  mov r12,r11
ram:000b2a4a  add r29,r11
ram:000b2a4c  ld.bu 0x0[r11],r10
ram:000b2a50  mov r12,r15
ram:000b2a52  add r9,r15
ram:000b2a54  ld.bu 0x0[r15],r14
ram:000b2a58  sar r6,r10
ram:000b2a5c  add r9,r26
ram:000b2a5e  or r10,r14
ram:000b2a60  st.b r14,0x0[r15]
ram:000b2a64  ld.bu 0x0[r26],r11
ram:000b2a68  add r29,r12
ram:000b2a6a  addi 0x1c,r9,r9
ram:000b2a6e  and r21,r11
ram:000b2a70  st.b r11,0x0[r26]
ram:000b2a74  ld.b 0x0[r12],r17
ram:000b2a78  mov r25,r12
ram:000b2a7a  add r28,r29
ram:000b2a7c  add -0x1,r27
ram:000b2a7e  and r17,r12
ram:000b2a80  shl r8,r12
ram:000b2a84  or r12,r11
ram:000b2a86  st.b r11,0x0[r26]
ram:000b2a8a  LAB_ram_000b2a8a: cmp r0,r27
ram:000b2a8c  be 0x000b2a92
ram:000b2a8e  jr 0x000b28d8
ram:000b2a92  LAB_ram_000b2a92: jr 0x000b456a
ram:000b2a96  LAB_ram_000b2a96: cmp r0,r25
ram:000b2a98  bne 0x000b2a9e
ram:000b2a9a  jr 0x000b2f36
ram:000b2a9e  LAB_ram_000b2a9e: cmp r0,r26
ram:000b2aa0  bne 0x000b2aa6
ram:000b2aa2  jr 0x000b2f2e
ram:000b2aa6  LAB_ram_000b2aa6: ld.w 0x8[sp],r16
ram:000b2aaa  add r24,r16
ram:000b2aac  cmp 0x8,r16
ram:000b2aae  blt 0x000b2ab4
ram:000b2ab0  jr 0x000b2bfe
ram:000b2ab4  LAB_ram_000b2ab4: ld.w 0x8[sp],r14
ram:000b2ab8  mov 0x8,r18
ram:000b2aba  movea 0xff,r0,r8
ram:000b2abe  mov r27,r23
ram:000b2ac0  subr r18,r14
ram:000b2ac2  shl r14,r8
ram:000b2ac6  zxb r8
ram:000b2ac8  mov r8,r11
ram:000b2aca  sar r24,r11
ram:000b2ace  not r11,r7
ram:000b2ad0  zxb r7
ram:000b2ad2  sar r26,r8
ram:000b2ad6  zxb r8
ram:000b2ad8  mov r23,r25
ram:000b2ada  shr 0x3,r25
ram:000b2adc  be 0x000b2bca
ram:000b2ade  mov r26,r6
ram:000b2ae0  sub r24,r6
ram:000b2ae2  LAB_ram_000b2ae2: ld.bu 0x0[r9],r17
ram:000b2ae6  ld.bu 0x1c[r9],r15
ram:000b2aea  ld.bu 0x38[r9],r13
ram:000b2aee  ld.bu 0x54[r9],r11
ram:000b2af2  and r7,r17
ram:000b2af4  st.b r17,0x0[r9]
ram:000b2af8  ld.b 0x0[r29],r12
ram:000b2afc  add r28,r29
ram:000b2afe  and r7,r15
ram:000b2b00  st.b r15,0x1c[r9]
ram:000b2b04  and r8,r12
ram:000b2b06  shl r6,r12
ram:000b2b0a  or r12,r17
ram:000b2b0c  st.b r17,0x0[r9]
ram:000b2b10  ld.b 0x0[r29],r10
ram:000b2b14  add r28,r29
ram:000b2b16  and r7,r13
ram:000b2b18  st.b r13,0x38[r9]
ram:000b2b1c  and r8,r10
ram:000b2b1e  shl r6,r10
ram:000b2b22  or r10,r15
ram:000b2b24  st.b r15,0x1c[r9]
ram:000b2b28  ld.b 0x0[r29],r16
ram:000b2b2c  add r28,r29
ram:000b2b2e  and r7,r11
ram:000b2b30  st.b r11,0x54[r9]
ram:000b2b34  and r8,r16
ram:000b2b36  shl r6,r16
ram:000b2b3a  or r16,r13
ram:000b2b3c  st.b r13,0x38[r9]
ram:000b2b40  ld.b 0x0[r29],r14
ram:000b2b44  ld.bu 0x70[r9],r17
ram:000b2b48  ld.bu 0x8c[r9],r15
ram:000b2b4c  add r28,r29
ram:000b2b4e  and r7,r17
ram:000b2b50  st.b r17,0x70[r9]
ram:000b2b54  and r8,r14
ram:000b2b56  shl r6,r14
ram:000b2b5a  or r14,r11
ram:000b2b5c  st.b r11,0x54[r9]
ram:000b2b60  ld.b 0x0[r29],r12
ram:000b2b64  add r28,r29
ram:000b2b66  and r7,r15
ram:000b2b68  st.b r15,0x8c[r9]
ram:000b2b6c  and r8,r12
ram:000b2b6e  shl r6,r12
ram:000b2b72  or r12,r17
ram:000b2b74  st.b r17,0x70[r9]
ram:000b2b78  ld.b 0x0[r29],r10
ram:000b2b7c  add r28,r29
ram:000b2b7e  and r8,r10
ram:000b2b80  ld.bu 0xa8[r9],r13
ram:000b2b84  shl r6,r10
ram:000b2b88  or r10,r15
ram:000b2b8a  st.b r15,0x8c[r9]
ram:000b2b8e  and r7,r13
ram:000b2b90  st.b r13,0xa8[r9]
ram:000b2b94  ld.b 0x0[r29],r16
ram:000b2b98  add r28,r29
ram:000b2b9a  ld.bu 0xc4[r9],r11
ram:000b2b9e  and r8,r16
ram:000b2ba0  shl r6,r16
ram:000b2ba4  or r16,r13
ram:000b2ba6  st.b r13,0xa8[r9]
ram:000b2baa  and r7,r11
ram:000b2bac  st.b r11,0xc4[r9]
ram:000b2bb0  ld.b 0x0[r29],r14
ram:000b2bb4  add r28,r29
ram:000b2bb6  and r8,r14
ram:000b2bb8  shl r6,r14
ram:000b2bbc  or r14,r11
ram:000b2bbe  st.b r11,0xc4[r9]
ram:000b2bc2  addi 0xe0,r9,r9
ram:000b2bc6  add -0x1,r25
ram:000b2bc8  bne 0x000b2ae2
ram:000b2bca  LAB_ram_000b2bca: andi 0x7,r23,r25
ram:000b2bce  bne 0x000b2bd4
ram:000b2bd0  jr 0x000b456a
ram:000b2bd4  LAB_ram_000b2bd4: sub r24,r26
ram:000b2bd6  LAB_ram_000b2bd6: ld.bu 0x0[r9],r16
ram:000b2bda  and r7,r16
ram:000b2bdc  st.b r16,0x0[r9]
ram:000b2be0  ld.b 0x0[r29],r11
ram:000b2be4  add r28,r29
ram:000b2be6  and r8,r11
ram:000b2be8  shl r26,r11
ram:000b2bec  or r11,r16
ram:000b2bee  st.b r16,0x0[r9]
ram:000b2bf2  addi 0x1c,r9,r9
ram:000b2bf6  add -0x1,r25
ram:000b2bf8  bne 0x000b2bd6
ram:000b2bfa  jr 0x000b456a
ram:000b2bfe  LAB_ram_000b2bfe: movea 0xff,r0,r23
ram:000b2c02  sar r26,r23
ram:000b2c06  zxb r23
ram:000b2c08  not r23,r22
ram:000b2c0a  zxb r22
ram:000b2c0c  mov r27,r21
ram:000b2c0e  mov r21,r24
ram:000b2c10  shr 0x1,r24
ram:000b2c12  bne 0x000b2c18
ram:000b2c14  jr 0x000b2dac
ram:000b2c18  LAB_ram_000b2c18: ld.bu 0x0[r9],r17
ram:000b2c1c  and r22,r17
ram:000b2c1e  st.b r17,0x0[r9]
ram:000b2c22  ld.b 0x0[r29],r12
ram:000b2c26  mov 0x1,r27
ram:000b2c28  addi -0x2,r28,r10
ram:000b2c2c  and r23,r12
ram:000b2c2e  or r12,r17
ram:000b2c30  st.b r17,0x0[r9]
ram:000b2c34  cmp r0,r10
ram:000b2c36  cmovle r0,r10,r26
ram:000b2c3a  mov r26,r8
ram:000b2c3c  shr 0x3,r8
ram:000b2c3e  be 0x000b2c98
ram:000b2c40  addi 0x1,r29,r7
ram:000b2c44  addi 0x1,r9,r6
ram:000b2c48  mov r8,r16
ram:000b2c4a  shl 0x3,r16
ram:000b2c4c  addi 0x1,r16,r27
ram:000b2c50  LAB_ram_000b2c50: ld.bu 0x0[r7],r14
ram:000b2c54  st.b r14,0x0[r6]
ram:000b2c58  ld.bu 0x1[r7],r13
ram:000b2c5c  st.b r13,0x1[r6]
ram:000b2c60  ld.bu 0x2[r7],r12
ram:000b2c64  st.b r12,0x2[r6]
ram:000b2c68  ld.bu 0x3[r7],r11
ram:000b2c6c  st.b r11,0x3[r6]
ram:000b2c70  ld.bu 0x4[r7],r10
ram:000b2c74  st.b r10,0x4[r6]
ram:000b2c78  ld.bu 0x5[r7],r17
ram:000b2c7c  st.b r17,0x5[r6]
ram:000b2c80  ld.bu 0x6[r7],r16
ram:000b2c84  st.b r16,0x6[r6]
ram:000b2c88  ld.bu 0x7[r7],r15
ram:000b2c8c  add 0x8,r7
ram:000b2c8e  st.b r15,0x7[r6]
ram:000b2c92  add 0x8,r6
ram:000b2c94  add -0x1,r8
ram:000b2c96  bne 0x000b2c50
ram:000b2c98  LAB_ram_000b2c98: andi 0x7,r26,r8
ram:000b2c9c  be 0x000b2cb8
ram:000b2c9e  mov r27,r10
ram:000b2ca0  add r29,r10
ram:000b2ca2  mov r27,r11
ram:000b2ca4  add r9,r11
ram:000b2ca6  add r8,r27
ram:000b2ca8  LAB_ram_000b2ca8: ld.bu 0x0[r10],r14
ram:000b2cac  add 0x1,r10
ram:000b2cae  st.b r14,0x0[r11]
ram:000b2cb2  add 0x1,r11
ram:000b2cb4  add -0x1,r8
ram:000b2cb6  bne 0x000b2ca8
ram:000b2cb8  LAB_ram_000b2cb8: mov r27,r10
ram:000b2cba  add r9,r10
ram:000b2cbc  ld.bu 0x0[r10],r11
ram:000b2cc0  mov r25,r13
ram:000b2cc2  not r13,r12
ram:000b2cc4  add r29,r27
ram:000b2cc6  and r12,r11
ram:000b2cc8  st.b r11,0x0[r10]
ram:000b2ccc  ld.b 0x0[r27],r17
ram:000b2cd0  and r17,r13
ram:000b2cd2  or r13,r11
ram:000b2cd4  st.b r11,0x0[r10]
ram:000b2cd8  ld.bu 0x1c[r9],r16
ram:000b2cdc  add r28,r29
ram:000b2cde  and r22,r16
ram:000b2ce0  st.b r16,0x1c[r9]
ram:000b2ce4  ld.b 0x0[r29],r11
ram:000b2ce8  addi -0x2,r28,r17
ram:000b2cec  mov 0x1,r27
ram:000b2cee  and r23,r11
ram:000b2cf0  or r11,r16
ram:000b2cf2  st.b r16,0x1c[r9]
ram:000b2cf6  addi 0x1c,r9,r9
ram:000b2cfa  cmp r0,r17
ram:000b2cfc  cmovle r0,r17,r26
ram:000b2d00  mov r26,r8
ram:000b2d02  shr 0x3,r8
ram:000b2d04  be 0x000b2d5e
ram:000b2d06  addi 0x1,r29,r7
ram:000b2d0a  addi 0x1,r9,r6
ram:000b2d0e  mov r8,r15
ram:000b2d10  shl 0x3,r15
ram:000b2d12  addi 0x1,r15,r27
ram:000b2d16  LAB_ram_000b2d16: ld.bu 0x0[r7],r13
ram:000b2d1a  st.b r13,0x0[r6]
ram:000b2d1e  ld.bu 0x1[r7],r12
ram:000b2d22  st.b r12,0x1[r6]
ram:000b2d26  ld.bu 0x2[r7],r11
ram:000b2d2a  st.b r11,0x2[r6]
ram:000b2d2e  ld.bu 0x3[r7],r10
ram:000b2d32  st.b r10,0x3[r6]
ram:000b2d36  ld.bu 0x4[r7],r17
ram:000b2d3a  st.b r17,0x4[r6]
ram:000b2d3e  ld.bu 0x5[r7],r16
ram:000b2d42  st.b r16,0x5[r6]
ram:000b2d46  ld.bu 0x6[r7],r15
ram:000b2d4a  st.b r15,0x6[r6]
ram:000b2d4e  ld.bu 0x7[r7],r14
ram:000b2d52  add 0x8,r7
ram:000b2d54  st.b r14,0x7[r6]
ram:000b2d58  add 0x8,r6
ram:000b2d5a  add -0x1,r8
ram:000b2d5c  bne 0x000b2d16
ram:000b2d5e  LAB_ram_000b2d5e: andi 0x7,r26,r8
ram:000b2d62  be 0x000b2d7e
ram:000b2d64  mov r27,r10
ram:000b2d66  add r29,r10
ram:000b2d68  mov r27,r11
ram:000b2d6a  add r9,r11
ram:000b2d6c  add r8,r27
ram:000b2d6e  LAB_ram_000b2d6e: ld.bu 0x0[r10],r13
ram:000b2d72  add 0x1,r10
ram:000b2d74  st.b r13,0x0[r11]
ram:000b2d78  add 0x1,r11
ram:000b2d7a  add -0x1,r8
ram:000b2d7c  bne 0x000b2d6e
ram:000b2d7e  LAB_ram_000b2d7e: mov r27,r13
ram:000b2d80  add r9,r13
ram:000b2d82  ld.bu 0x0[r13],r10
ram:000b2d86  mov r25,r12
ram:000b2d88  not r12,r11
ram:000b2d8a  add r29,r27
ram:000b2d8c  and r11,r10
ram:000b2d8e  st.b r10,0x0[r13]
ram:000b2d92  ld.b 0x0[r27],r16
ram:000b2d96  addi 0x1c,r9,r9
ram:000b2d9a  add r28,r29
ram:000b2d9c  and r16,r12
ram:000b2d9e  or r12,r10
ram:000b2da0  st.b r10,0x0[r13]
ram:000b2da4  add -0x1,r24
ram:000b2da6  be 0x000b2dac
ram:000b2da8  jr 0x000b2c18
ram:000b2dac  LAB_ram_000b2dac: andi 0x1,r21,r24
ram:000b2db0  bne 0x000b2db6
ram:000b2db2  jr 0x000b456a
ram:000b2db6  LAB_ram_000b2db6: ld.bu 0x0[r9],r15
ram:000b2dba  and r22,r15
ram:000b2dbc  st.b r15,0x0[r9]
ram:000b2dc0  ld.b 0x0[r29],r10
ram:000b2dc4  mov 0x1,r27
ram:000b2dc6  addi -0x2,r28,r16
ram:000b2dca  and r23,r10
ram:000b2dcc  or r10,r15
ram:000b2dce  st.b r15,0x0[r9]
ram:000b2dd2  cmp r0,r16
ram:000b2dd4  cmovle r0,r16,r26
ram:000b2dd8  mov r26,r8
ram:000b2dda  shr 0x3,r8
ram:000b2ddc  be 0x000b2e36
ram:000b2dde  addi 0x1,r29,r7
ram:000b2de2  addi 0x1,r9,r6
ram:000b2de6  mov r8,r14
ram:000b2de8  shl 0x3,r14
ram:000b2dea  addi 0x1,r14,r27
ram:000b2dee  LAB_ram_000b2dee: ld.bu 0x0[r7],r12
ram:000b2df2  st.b r12,0x0[r6]
ram:000b2df6  ld.bu 0x1[r7],r11
ram:000b2dfa  st.b r11,0x1[r6]
ram:000b2dfe  ld.bu 0x2[r7],r10
ram:000b2e02  st.b r10,0x2[r6]
ram:000b2e06  ld.bu 0x3[r7],r17
ram:000b2e0a  st.b r17,0x3[r6]
ram:000b2e0e  ld.bu 0x4[r7],r16
ram:000b2e12  st.b r16,0x4[r6]
ram:000b2e16  ld.bu 0x5[r7],r15
ram:000b2e1a  st.b r15,0x5[r6]
ram:000b2e1e  ld.bu 0x6[r7],r14
ram:000b2e22  st.b r14,0x6[r6]
ram:000b2e26  ld.bu 0x7[r7],r13
ram:000b2e2a  add 0x8,r7
ram:000b2e2c  st.b r13,0x7[r6]
ram:000b2e30  add 0x8,r6
ram:000b2e32  add -0x1,r8
ram:000b2e34  bne 0x000b2dee
ram:000b2e36  LAB_ram_000b2e36: andi 0x7,r26,r8
ram:000b2e3a  be 0x000b2e56
ram:000b2e3c  mov r27,r10
ram:000b2e3e  add r29,r10
ram:000b2e40  mov r27,r11
ram:000b2e42  add r9,r11
ram:000b2e44  add r8,r27
ram:000b2e46  LAB_ram_000b2e46: ld.bu 0x0[r10],r12
ram:000b2e4a  add 0x1,r10
ram:000b2e4c  st.b r12,0x0[r11]
ram:000b2e50  add 0x1,r11
ram:000b2e52  add -0x1,r8
ram:000b2e54  bne 0x000b2e46
ram:000b2e56  LAB_ram_000b2e56: mov r27,r12
ram:000b2e58  add r9,r12
ram:000b2e5a  ld.bu 0x0[r12],r17
ram:000b2e5e  mov r25,r11
ram:000b2e60  not r11,r10
ram:000b2e62  add r29,r27
ram:000b2e64  and r10,r17
ram:000b2e66  st.b r17,0x0[r12]
ram:000b2e6a  ld.b 0x0[r27],r15
ram:000b2e6e  addi 0x1c,r9,r9
ram:000b2e72  add r28,r29
ram:000b2e74  and r15,r11
ram:000b2e76  or r11,r17
ram:000b2e78  st.b r17,0x0[r12]
ram:000b2e7c  add -0x1,r24
ram:000b2e7e  bne 0x000b2db6
ram:000b2e80  jr 0x000b456a
ram:000b2e84  LAB_ram_000b2e84: mov 0x0,r26
ram:000b2e86  addi -0x1,r28,r16
ram:000b2e8a  cmp r0,r16
ram:000b2e8c  cmovle r0,r16,r24
ram:000b2e90  mov r24,r6
ram:000b2e92  shr 0x3,r6
ram:000b2e94  be 0x000b2ee6
ram:000b2e96  mov r29,r8
ram:000b2e98  mov r9,r7
ram:000b2e9a  mov r6,r26
ram:000b2e9c  shl 0x3,r26
ram:000b2e9e  LAB_ram_000b2e9e: ld.bu 0x0[r8],r13
ram:000b2ea2  st.b r13,0x0[r7]
ram:000b2ea6  ld.bu 0x1[r8],r12
ram:000b2eaa  st.b r12,0x1[r7]
ram:000b2eae  ld.bu 0x2[r8],r11
ram:000b2eb2  st.b r11,0x2[r7]
ram:000b2eb6  ld.bu 0x3[r8],r10
ram:000b2eba  st.b r10,0x3[r7]
ram:000b2ebe  ld.bu 0x4[r8],r17
ram:000b2ec2  st.b r17,0x4[r7]
ram:000b2ec6  ld.bu 0x5[r8],r16
ram:000b2eca  st.b r16,0x5[r7]
ram:000b2ece  ld.bu 0x6[r8],r15
ram:000b2ed2  st.b r15,0x6[r7]
ram:000b2ed6  ld.bu 0x7[r8],r14
ram:000b2eda  add 0x8,r8
ram:000b2edc  st.b r14,0x7[r7]
ram:000b2ee0  add 0x8,r7
ram:000b2ee2  add -0x1,r6
ram:000b2ee4  bne 0x000b2e9e
ram:000b2ee6  LAB_ram_000b2ee6: andi 0x7,r24,r6
ram:000b2eea  be 0x000b2f06
ram:000b2eec  mov r26,r10
ram:000b2eee  add r29,r10
ram:000b2ef0  mov r26,r11
ram:000b2ef2  add r9,r11
ram:000b2ef4  add r6,r26
ram:000b2ef6  LAB_ram_000b2ef6: ld.bu 0x0[r10],r13
ram:000b2efa  add 0x1,r10
ram:000b2efc  st.b r13,0x0[r11]
ram:000b2f00  add 0x1,r11
ram:000b2f02  add -0x1,r6
ram:000b2f04  bne 0x000b2ef6
ram:000b2f06  LAB_ram_000b2f06: mov r26,r13
ram:000b2f08  add r9,r13
ram:000b2f0a  ld.bu 0x0[r13],r10
ram:000b2f0e  mov r25,r12
ram:000b2f10  not r12,r11
ram:000b2f12  add r29,r26
ram:000b2f14  and r11,r10
ram:000b2f16  st.b r10,0x0[r13]
ram:000b2f1a  ld.b 0x0[r26],r16
ram:000b2f1e  addi 0x1c,r9,r9
ram:000b2f22  add r28,r29
ram:000b2f24  add -0x1,r27
ram:000b2f26  and r16,r12
ram:000b2f28  or r12,r10
ram:000b2f2a  st.b r10,0x0[r13]
ram:000b2f2e  LAB_ram_000b2f2e: cmp r0,r27
ram:000b2f30  bne 0x000b2e84
ram:000b2f32  jr 0x000b456a
ram:000b2f36  LAB_ram_000b2f36: cmp r0,r26
ram:000b2f38  bne 0x000b2f3e
ram:000b2f3a  jr 0x000b31dc
ram:000b2f3e  LAB_ram_000b2f3e: movea 0xff,r0,r24
ram:000b2f42  sar r26,r24
ram:000b2f46  zxb r24
ram:000b2f48  not r24,r23
ram:000b2f4a  zxb r23
ram:000b2f4c  mov r27,r22
ram:000b2f4e  mov r22,r25
ram:000b2f50  shr 0x1,r25
ram:000b2f52  bne 0x000b2f58
ram:000b2f54  jr 0x000b30a4
ram:000b2f58  LAB_ram_000b2f58: ld.bu 0x0[r9],r10
ram:000b2f5c  and r23,r10
ram:000b2f5e  st.b r10,0x0[r9]
ram:000b2f62  ld.b 0x0[r29],r13
ram:000b2f66  mov 0x1,r27
ram:000b2f68  addi -0x1,r28,r11
ram:000b2f6c  and r24,r13
ram:000b2f6e  or r13,r10
ram:000b2f70  st.b r10,0x0[r9]
ram:000b2f74  cmp r0,r11
ram:000b2f76  cmovle r0,r11,r26
ram:000b2f7a  mov r26,r8
ram:000b2f7c  shr 0x3,r8
ram:000b2f7e  be 0x000b2fd8
ram:000b2f80  addi 0x1,r29,r7
ram:000b2f84  addi 0x1,r9,r6
ram:000b2f88  mov r8,r17
ram:000b2f8a  shl 0x3,r17
ram:000b2f8c  addi 0x1,r17,r27
ram:000b2f90  LAB_ram_000b2f90: ld.bu 0x0[r7],r15
ram:000b2f94  st.b r15,0x0[r6]
ram:000b2f98  ld.bu 0x1[r7],r14
ram:000b2f9c  st.b r14,0x1[r6]
ram:000b2fa0  ld.bu 0x2[r7],r13
ram:000b2fa4  st.b r13,0x2[r6]
ram:000b2fa8  ld.bu 0x3[r7],r12
ram:000b2fac  st.b r12,0x3[r6]
ram:000b2fb0  ld.bu 0x4[r7],r11
ram:000b2fb4  st.b r11,0x4[r6]
ram:000b2fb8  ld.bu 0x5[r7],r10
ram:000b2fbc  st.b r10,0x5[r6]
ram:000b2fc0  ld.bu 0x6[r7],r17
ram:000b2fc4  st.b r17,0x6[r6]
ram:000b2fc8  ld.bu 0x7[r7],r16
ram:000b2fcc  add 0x8,r7
ram:000b2fce  st.b r16,0x7[r6]
ram:000b2fd2  add 0x8,r6
ram:000b2fd4  add -0x1,r8
ram:000b2fd6  bne 0x000b2f90
ram:000b2fd8  LAB_ram_000b2fd8: andi 0x7,r26,r8
ram:000b2fdc  be 0x000b2ff4
ram:000b2fde  mov r27,r10
ram:000b2fe0  add r29,r10
ram:000b2fe2  add r9,r27
ram:000b2fe4  LAB_ram_000b2fe4: ld.bu 0x0[r10],r15
ram:000b2fe8  add 0x1,r10
ram:000b2fea  st.b r15,0x0[r27]
ram:000b2fee  add 0x1,r27
ram:000b2ff0  add -0x1,r8
ram:000b2ff2  bne 0x000b2fe4
ram:000b2ff4  LAB_ram_000b2ff4: ld.bu 0x1c[r9],r11
ram:000b2ff8  add r28,r29
ram:000b2ffa  and r23,r11
ram:000b2ffc  st.b r11,0x1c[r9]
ram:000b3000  ld.b 0x0[r29],r14
ram:000b3004  mov 0x1,r27
ram:000b3006  addi -0x1,r28,r12
ram:000b300a  and r24,r14
ram:000b300c  or r14,r11
ram:000b300e  st.b r11,0x1c[r9]
ram:000b3012  addi 0x1c,r9,r9
ram:000b3016  cmp r0,r12
ram:000b3018  cmovle r0,r12,r26
ram:000b301c  mov r26,r8
ram:000b301e  shr 0x3,r8
ram:000b3020  be 0x000b307a
ram:000b3022  addi 0x1,r29,r7
ram:000b3026  addi 0x1,r9,r6
ram:000b302a  mov r8,r10
ram:000b302c  shl 0x3,r10
ram:000b302e  addi 0x1,r10,r27
ram:000b3032  LAB_ram_000b3032: ld.bu 0x0[r7],r16
ram:000b3036  st.b r16,0x0[r6]
ram:000b303a  ld.bu 0x1[r7],r15
ram:000b303e  st.b r15,0x1[r6]
ram:000b3042  ld.bu 0x2[r7],r14
ram:000b3046  st.b r14,0x2[r6]
ram:000b304a  ld.bu 0x3[r7],r13
ram:000b304e  st.b r13,0x3[r6]
ram:000b3052  ld.bu 0x4[r7],r12
ram:000b3056  st.b r12,0x4[r6]
ram:000b305a  ld.bu 0x5[r7],r11
ram:000b305e  st.b r11,0x5[r6]
ram:000b3062  ld.bu 0x6[r7],r10
ram:000b3066  st.b r10,0x6[r6]
ram:000b306a  ld.bu 0x7[r7],r17
ram:000b306e  add 0x8,r7
ram:000b3070  st.b r17,0x7[r6]
ram:000b3074  add 0x8,r6
ram:000b3076  add -0x1,r8
ram:000b3078  bne 0x000b3032
ram:000b307a  LAB_ram_000b307a: andi 0x7,r26,r8
ram:000b307e  be 0x000b3096
ram:000b3080  mov r27,r10
ram:000b3082  add r29,r10
ram:000b3084  add r9,r27
ram:000b3086  LAB_ram_000b3086: ld.bu 0x0[r10],r16
ram:000b308a  add 0x1,r10
ram:000b308c  st.b r16,0x0[r27]
ram:000b3090  add 0x1,r27
ram:000b3092  add -0x1,r8
ram:000b3094  bne 0x000b3086
ram:000b3096  LAB_ram_000b3096: addi 0x1c,r9,r9
ram:000b309a  add r28,r29
ram:000b309c  add -0x1,r25
ram:000b309e  be 0x000b30a4
ram:000b30a0  jr 0x000b2f58
ram:000b30a4  LAB_ram_000b30a4: andi 0x1,r22,r25
ram:000b30a8  bne 0x000b30ae
ram:000b30aa  jr 0x000b456a
ram:000b30ae  LAB_ram_000b30ae: ld.bu 0x0[r9],r12
ram:000b30b2  and r23,r12
ram:000b30b4  st.b r12,0x0[r9]
ram:000b30b8  ld.b 0x0[r29],r15
ram:000b30bc  mov 0x1,r27
ram:000b30be  addi -0x1,r28,r13
ram:000b30c2  and r24,r15
ram:000b30c4  or r15,r12
ram:000b30c6  st.b r12,0x0[r9]
ram:000b30ca  cmp r0,r13
ram:000b30cc  cmovle r0,r13,r26
ram:000b30d0  mov r26,r8
ram:000b30d2  shr 0x3,r8
ram:000b30d4  be 0x000b312e
ram:000b30d6  addi 0x1,r29,r7
ram:000b30da  addi 0x1,r9,r6
ram:000b30de  mov r8,r11
ram:000b30e0  shl 0x3,r11
ram:000b30e2  addi 0x1,r11,r27
ram:000b30e6  LAB_ram_000b30e6: ld.bu 0x0[r7],r17
ram:000b30ea  st.b r17,0x0[r6]
ram:000b30ee  ld.bu 0x1[r7],r16
ram:000b30f2  st.b r16,0x1[r6]
ram:000b30f6  ld.bu 0x2[r7],r15
ram:000b30fa  st.b r15,0x2[r6]
ram:000b30fe  ld.bu 0x3[r7],r14
ram:000b3102  st.b r14,0x3[r6]
ram:000b3106  ld.bu 0x4[r7],r13
ram:000b310a  st.b r13,0x4[r6]
ram:000b310e  ld.bu 0x5[r7],r12
ram:000b3112  st.b r12,0x5[r6]
ram:000b3116  ld.bu 0x6[r7],r11
ram:000b311a  st.b r11,0x6[r6]
ram:000b311e  ld.bu 0x7[r7],r10
ram:000b3122  add 0x8,r7
ram:000b3124  st.b r10,0x7[r6]
ram:000b3128  add 0x8,r6
ram:000b312a  add -0x1,r8
ram:000b312c  bne 0x000b30e6
ram:000b312e  LAB_ram_000b312e: andi 0x7,r26,r8
ram:000b3132  be 0x000b314a
ram:000b3134  mov r27,r10
ram:000b3136  add r29,r10
ram:000b3138  add r9,r27
ram:000b313a  LAB_ram_000b313a: ld.bu 0x0[r10],r17
ram:000b313e  add 0x1,r10
ram:000b3140  st.b r17,0x0[r27]
ram:000b3144  add 0x1,r27
ram:000b3146  add -0x1,r8
ram:000b3148  bne 0x000b313a
ram:000b314a  LAB_ram_000b314a: addi 0x1c,r9,r9
ram:000b314e  add r28,r29
ram:000b3150  add -0x1,r25
ram:000b3152  bne 0x000b30ae
ram:000b3154  jr 0x000b456a
ram:000b3158  LAB_ram_000b3158: mov 0x0,r26
ram:000b315a  cmp r0,r28
ram:000b315c  cmovle r0,r28,r25
ram:000b3160  mov r25,r6
ram:000b3162  shr 0x3,r6
ram:000b3164  be 0x000b31b6
ram:000b3166  mov r29,r8
ram:000b3168  mov r9,r7
ram:000b316a  mov r6,r26
ram:000b316c  shl 0x3,r26
ram:000b316e  LAB_ram_000b316e: ld.bu 0x0[r8],r13
ram:000b3172  st.b r13,0x0[r7]
ram:000b3176  ld.bu 0x1[r8],r12
ram:000b317a  st.b r12,0x1[r7]
ram:000b317e  ld.bu 0x2[r8],r11
ram:000b3182  st.b r11,0x2[r7]
ram:000b3186  ld.bu 0x3[r8],r10
ram:000b318a  st.b r10,0x3[r7]
ram:000b318e  ld.bu 0x4[r8],r17
ram:000b3192  st.b r17,0x4[r7]
ram:000b3196  ld.bu 0x5[r8],r16
ram:000b319a  st.b r16,0x5[r7]
ram:000b319e  ld.bu 0x6[r8],r15
ram:000b31a2  st.b r15,0x6[r7]
ram:000b31a6  ld.bu 0x7[r8],r14
ram:000b31aa  add 0x8,r8
ram:000b31ac  st.b r14,0x7[r7]
ram:000b31b0  add 0x8,r7
ram:000b31b2  add -0x1,r6
ram:000b31b4  bne 0x000b316e
ram:000b31b6  LAB_ram_000b31b6: andi 0x7,r25,r6
ram:000b31ba  be 0x000b31d4
ram:000b31bc  mov r26,r10
ram:000b31be  add r29,r10
ram:000b31c0  mov r26,r11
ram:000b31c2  add r9,r11
ram:000b31c4  LAB_ram_000b31c4: ld.bu 0x0[r10],r13
ram:000b31c8  add 0x1,r10
ram:000b31ca  st.b r13,0x0[r11]
ram:000b31ce  add 0x1,r11
ram:000b31d0  add -0x1,r6
ram:000b31d2  bne 0x000b31c4
ram:000b31d4  LAB_ram_000b31d4: addi 0x1c,r9,r9
ram:000b31d8  add r28,r29
ram:000b31da  add -0x1,r27
ram:000b31dc  LAB_ram_000b31dc: cmp r0,r27
ram:000b31de  bne 0x000b3158
ram:000b31e0  jr 0x000b456a
ram:000b31e4  LAB_ram_000b31e4: cmp r0,r6
ram:000b31e6  bne 0x000b31ec
ram:000b31e8  jr 0x000b3da4
ram:000b31ec  LAB_ram_000b31ec: cmp r0,r26
ram:000b31ee  bne 0x000b31f4
ram:000b31f0  jr 0x000b37d4
ram:000b31f4  LAB_ram_000b31f4: cmp r24,r26
ram:000b31f6  bgt 0x000b31fc
ram:000b31f8  jr 0x000b37d4
ram:000b31fc  LAB_ram_000b31fc: mov r21,r17
ram:000b31fe  sub r8,r17
ram:000b3200  movea 0xff,r0,r13
ram:000b3204  sar r17,r13
ram:000b3208  st.b r13,0x3[sp]
ram:000b320c  shr 0x1d,r23
ram:000b320e  add r23,r7
ram:000b3210  sar 0x3,r7
ram:000b3212  addi -0x1,r7,r19
ram:000b3216  st.w r19,0x4[sp]
ram:000b321a  bn 0x000b3220
ram:000b321c  jr 0x000b337e
ram:000b3220  LAB_ram_000b3220: ld.w 0x8[sp],r16
ram:000b3224  mov 0x8,r18
ram:000b3226  movea 0xff,r0,r8
ram:000b322a  mov r27,r23
ram:000b322c  subr r18,r16
ram:000b322e  shl r16,r8
ram:000b3232  zxb r8
ram:000b3234  mov r8,r7
ram:000b3236  sar r24,r7
ram:000b323a  zxb r7
ram:000b323c  sar r26,r8
ram:000b3240  zxb r8
ram:000b3242  mov r23,r25
ram:000b3244  shr 0x3,r25
ram:000b3246  bne 0x000b324c
ram:000b3248  jr 0x000b3348
ram:000b324c  LAB_ram_000b324c: mov r26,r6
ram:000b324e  sub r24,r6
ram:000b3250  LAB_ram_000b3250: ld.bu 0x0[r9],r11
ram:000b3254  ld.bu 0x1c[r9],r16
ram:000b3258  ld.bu 0x38[r9],r13
ram:000b325c  ld.bu 0x54[r9],r10
ram:000b3260  or r7,r11
ram:000b3262  st.b r11,0x0[r9]
ram:000b3266  ld.b 0x0[r29],r14
ram:000b326a  add r28,r29
ram:000b326c  or r7,r16
ram:000b326e  st.b r16,0x1c[r9]
ram:000b3272  and r8,r14
ram:000b3274  shl r6,r14
ram:000b3278  not r14,r12
ram:000b327a  and r11,r12
ram:000b327c  st.b r12,0x0[r9]
ram:000b3280  ld.b 0x0[r29],r11
ram:000b3284  add r28,r29
ram:000b3286  or r7,r13
ram:000b3288  st.b r13,0x38[r9]
ram:000b328c  and r8,r11
ram:000b328e  shl r6,r11
ram:000b3292  not r11,r17
ram:000b3294  and r16,r17
ram:000b3296  st.b r17,0x1c[r9]
ram:000b329a  ld.b 0x0[r29],r16
ram:000b329e  add r28,r29
ram:000b32a0  or r7,r10
ram:000b32a2  st.b r10,0x54[r9]
ram:000b32a6  and r8,r16
ram:000b32a8  shl r6,r16
ram:000b32ac  not r16,r14
ram:000b32ae  and r13,r14
ram:000b32b0  st.b r14,0x38[r9]
ram:000b32b4  ld.b 0x0[r29],r13
ram:000b32b8  add r28,r29
ram:000b32ba  ld.bu 0x70[r9],r15
ram:000b32be  ld.bu 0x8c[r9],r12
ram:000b32c2  and r8,r13
ram:000b32c4  shl r6,r13
ram:000b32c8  not r13,r11
ram:000b32ca  and r10,r11
ram:000b32cc  st.b r11,0x54[r9]
ram:000b32d0  or r7,r15
ram:000b32d2  st.b r15,0x70[r9]
ram:000b32d6  ld.b 0x0[r29],r10
ram:000b32da  add r28,r29
ram:000b32dc  or r7,r12
ram:000b32de  st.b r12,0x8c[r9]
ram:000b32e2  and r8,r10
ram:000b32e4  shl r6,r10
ram:000b32e8  not r10,r16
ram:000b32ea  and r15,r16
ram:000b32ec  st.b r16,0x70[r9]
ram:000b32f0  ld.b 0x0[r29],r15
ram:000b32f4  add r28,r29
ram:000b32f6  ld.bu 0xa8[r9],r17
ram:000b32fa  ld.bu 0xc4[r9],r14
ram:000b32fe  and r8,r15
ram:000b3300  shl r6,r15
ram:000b3304  not r15,r13
ram:000b3306  and r12,r13
ram:000b3308  st.b r13,0x8c[r9]
ram:000b330c  or r7,r17
ram:000b330e  st.b r17,0xa8[r9]
ram:000b3312  ld.b 0x0[r29],r12
ram:000b3316  add r28,r29
ram:000b3318  or r7,r14
ram:000b331a  st.b r14,0xc4[r9]
ram:000b331e  and r8,r12
ram:000b3320  shl r6,r12
ram:000b3324  not r12,r10
ram:000b3326  and r17,r10
ram:000b3328  st.b r10,0xa8[r9]
ram:000b332c  ld.b 0x0[r29],r17
ram:000b3330  add r28,r29
ram:000b3332  and r8,r17
ram:000b3334  shl r6,r17
ram:000b3338  not r17,r15
ram:000b333a  and r14,r15
ram:000b333c  st.b r15,0xc4[r9]
ram:000b3340  addi 0xe0,r9,r9
ram:000b3344  add -0x1,r25
ram:000b3346  bne 0x000b3250
ram:000b3348  LAB_ram_000b3348: andi 0x7,r23,r25
ram:000b334c  bne 0x000b3352
ram:000b334e  jr 0x000b456a
ram:000b3352  LAB_ram_000b3352: sub r24,r26
ram:000b3354  LAB_ram_000b3354: ld.bu 0x0[r9],r10
ram:000b3358  or r7,r10
ram:000b335a  st.b r10,0x0[r9]
ram:000b335e  ld.b 0x0[r29],r13
ram:000b3362  add r28,r29
ram:000b3364  and r8,r13
ram:000b3366  shl r26,r13
ram:000b336a  not r13,r11
ram:000b336c  and r10,r11
ram:000b336e  st.b r11,0x0[r9]
ram:000b3372  addi 0x1c,r9,r9
ram:000b3376  add -0x1,r25
ram:000b3378  bne 0x000b3354
ram:000b337a  jr 0x000b456a
ram:000b337e  LAB_ram_000b337e: cmp 0x8,r6
ram:000b3380  bh 0x000b3386
ram:000b3382  jr 0x000b37c8
ram:000b3386  LAB_ram_000b3386: movea 0x10,r0,r14
ram:000b338a  sub r6,r14
ram:000b338c  mov r14,r6
ram:000b338e  zxb r6
ram:000b3390  add r6,r21
ram:000b3392  movea 0xff,r0,r17
ram:000b3396  sar r21,r17
ram:000b339a  st.b r17,0x3[sp]
ram:000b339e  jr 0x000b35b2
ram:000b33a2  LAB_ram_000b33a2: ld.bu 0x0[r9],r14
ram:000b33a6  not r20,r15
ram:000b33a8  or r15,r14
ram:000b33aa  st.b r14,0x0[r9]
ram:000b33ae  ld.bu 0x0[r29],r13
ram:000b33b2  mov r22,r10
ram:000b33b4  shl r8,r13
ram:000b33b8  and r13,r10
ram:000b33ba  ld.bu 0x0[r9],r13
ram:000b33be  not r10,r14
ram:000b33c0  ld.w 0x4[sp],r19
ram:000b33c4  and r14,r13
ram:000b33c6  st.b r13,0x0[r9]
ram:000b33ca  ld.bu 0x1[r29],r12
ram:000b33ce  mov 0x1,r21
ram:000b33d0  addi -0x1,r19,r15
ram:000b33d4  sar r6,r12
ram:000b33d8  not r12,r16
ram:000b33da  and r13,r16
ram:000b33dc  st.b r16,0x0[r9]
ram:000b33e0  cmp r0,r15
ram:000b33e2  cmovle 0x0,r15,r24
ram:000b33e6  st.w r24,0x8[sp]
ram:000b33ea  shr 0x3,r24
ram:000b33ec  bne 0x000b33f2
ram:000b33ee  jr 0x000b3522
ram:000b33f2  LAB_ram_000b33f2: addi 0x1,r9,r7
ram:000b33f6  addi 0x1,r29,r26
ram:000b33fa  movea 0xff,r0,r23
ram:000b33fe  mov r24,r13
ram:000b3400  shl 0x3,r13
ram:000b3402  addi 0x1,r13,r21
ram:000b3406  LAB_ram_000b3406: st.b r23,0x0[r7]
ram:000b340a  ld.bu 0x1[r26],r11
ram:000b340e  sar r6,r11
ram:000b3412  not r11,r16
ram:000b3414  st.b r16,0x0[r7]
ram:000b3418  ld.bu 0x0[r26],r14
ram:000b341c  st.b r23,0x1[r7]
ram:000b3420  not r14,r13
ram:000b3422  shl r8,r13
ram:000b3426  and r13,r16
ram:000b3428  st.b r16,0x0[r7]
ram:000b342c  ld.bu 0x2[r26],r17
ram:000b3430  sar r6,r17
ram:000b3434  not r17,r14
ram:000b3436  st.b r14,0x1[r7]
ram:000b343a  ld.bu 0x1[r26],r12
ram:000b343e  st.b r23,0x2[r7]
ram:000b3442  not r12,r11
ram:000b3444  shl r8,r11
ram:000b3448  and r11,r14
ram:000b344a  st.b r14,0x1[r7]
ram:000b344e  ld.bu 0x3[r26],r15
ram:000b3452  sar r6,r15
ram:000b3456  not r15,r12
ram:000b3458  st.b r12,0x2[r7]
ram:000b345c  ld.bu 0x2[r26],r10
ram:000b3460  st.b r23,0x3[r7]
ram:000b3464  not r10,r17
ram:000b3466  shl r8,r17
ram:000b346a  and r17,r12
ram:000b346c  st.b r12,0x2[r7]
ram:000b3470  ld.bu 0x4[r26],r13
ram:000b3474  sar r6,r13
ram:000b3478  not r13,r10
ram:000b347a  st.b r10,0x3[r7]
ram:000b347e  ld.bu 0x3[r26],r16
ram:000b3482  st.b r23,0x4[r7]
ram:000b3486  not r16,r15
ram:000b3488  shl r8,r15
ram:000b348c  and r15,r10
ram:000b348e  st.b r10,0x3[r7]
ram:000b3492  ld.bu 0x5[r26],r11
ram:000b3496  sar r6,r11
ram:000b349a  not r11,r16
ram:000b349c  st.b r16,0x4[r7]
ram:000b34a0  ld.bu 0x4[r26],r14
ram:000b34a4  st.b r23,0x5[r7]
ram:000b34a8  not r14,r13
ram:000b34aa  shl r8,r13
ram:000b34ae  and r13,r16
ram:000b34b0  st.b r16,0x4[r7]
ram:000b34b4  ld.bu 0x6[r26],r17
ram:000b34b8  sar r6,r17
ram:000b34bc  not r17,r14
ram:000b34be  st.b r14,0x5[r7]
ram:000b34c2  ld.bu 0x5[r26],r12
ram:000b34c6  st.b r23,0x6[r7]
ram:000b34ca  not r12,r11
ram:000b34cc  shl r8,r11
ram:000b34d0  and r11,r14
ram:000b34d2  st.b r14,0x5[r7]
ram:000b34d6  ld.bu 0x7[r26],r15
ram:000b34da  sar r6,r15
ram:000b34de  not r15,r12
ram:000b34e0  st.b r12,0x6[r7]
ram:000b34e4  ld.bu 0x6[r26],r10
ram:000b34e8  st.b r23,0x7[r7]
ram:000b34ec  not r10,r17
ram:000b34ee  shl r8,r17
ram:000b34f2  and r17,r12
ram:000b34f4  st.b r12,0x6[r7]
ram:000b34f8  ld.bu 0x8[r26],r13
ram:000b34fc  sar r6,r13
ram:000b3500  not r13,r10
ram:000b3502  st.b r10,0x7[r7]
ram:000b3506  ld.bu 0x7[r26],r16
ram:000b350a  add 0x8,r26
ram:000b350c  not r16,r15
ram:000b350e  shl r8,r15
ram:000b3512  and r15,r10
ram:000b3514  st.b r10,0x7[r7]
ram:000b3518  add 0x8,r7
ram:000b351a  add -0x1,r24
ram:000b351c  be 0x000b3522
ram:000b351e  jr 0x000b3406
ram:000b3522  LAB_ram_000b3522: ld.w 0x8[sp],r19
ram:000b3526  andi 0x7,r19,r24
ram:000b352a  be 0x000b3564
ram:000b352c  mov r21,r17
ram:000b352e  add r29,r17
ram:000b3530  mov r21,r15
ram:000b3532  add r9,r15
ram:000b3534  movea 0xff,r0,r7
ram:000b3538  add r24,r21
ram:000b353a  LAB_ram_000b353a: st.b r7,0x0[r15]
ram:000b353e  ld.bu 0x1[r17],r11
ram:000b3542  sar r6,r11
ram:000b3546  not r11,r16
ram:000b3548  st.b r16,0x0[r15]
ram:000b354c  ld.bu 0x0[r17],r14
ram:000b3550  add 0x1,r17
ram:000b3552  not r14,r13
ram:000b3554  shl r8,r13
ram:000b3558  and r13,r16
ram:000b355a  st.b r16,0x0[r15]
ram:000b355e  add 0x1,r15
ram:000b3560  add -0x1,r24
ram:000b3562  bne 0x000b353a
ram:000b3564  LAB_ram_000b3564: ld.bu 0x3[sp],r17
ram:000b3568  mov r21,r7
ram:000b356a  add r9,r7
ram:000b356c  ld.bu 0x0[r7],r15
ram:000b3570  not r17,r16
ram:000b3572  mov r21,r14
ram:000b3574  add r29,r14
ram:000b3576  or r16,r15
ram:000b3578  st.b r15,0x0[r7]
ram:000b357c  ld.b 0x0[r14],r10
ram:000b3580  addi 0x1,r21,r13
ram:000b3584  add r29,r13
ram:000b3586  addi 0x1c,r9,r9
ram:000b358a  and lp,r10
ram:000b358c  not r10,r17
ram:000b358e  shl r8,r17
ram:000b3592  and r17,r15
ram:000b3594  st.b r15,0x0[r7]
ram:000b3598  ld.b 0x0[r13],r11
ram:000b359c  mov r25,r13
ram:000b359e  add r28,r29
ram:000b35a0  add -0x1,r27
ram:000b35a2  and r11,r13
ram:000b35a4  zxb r13
ram:000b35a6  sar r6,r13
ram:000b35aa  not r13,r11
ram:000b35ac  and r15,r11
ram:000b35ae  st.b r11,0x0[r7]
ram:000b35b2  LAB_ram_000b35b2: cmp r0,r27
ram:000b35b4  be 0x000b35ba
ram:000b35b6  jr 0x000b33a2
ram:000b35ba  LAB_ram_000b35ba: jr 0x000b456a
ram:000b35be  LAB_ram_000b35be: ld.bu 0x0[r9],r15
ram:000b35c2  not r20,r16
ram:000b35c4  or r16,r15
ram:000b35c6  st.b r15,0x0[r9]
ram:000b35ca  ld.bu 0x0[r29],r14
ram:000b35ce  mov r22,r11
ram:000b35d0  shl r8,r14
ram:000b35d4  and r14,r11
ram:000b35d6  ld.bu 0x0[r9],r14
ram:000b35da  not r11,r15
ram:000b35dc  and r15,r14
ram:000b35de  st.b r14,0x0[r9]
ram:000b35e2  ld.bu 0x1[r29],r13
ram:000b35e6  mov 0x1,r21
ram:000b35e8  ld.w 0x4[sp],r19
ram:000b35ec  sar r6,r13
ram:000b35f0  not r13,r17
ram:000b35f2  and r14,r17
ram:000b35f4  st.b r17,0x0[r9]
ram:000b35f8  cmp r0,r19
ram:000b35fa  cmovle r0,r19,lp
ram:000b35fe  mov lp,r24
ram:000b3600  shr 0x3,r24
ram:000b3602  bne 0x000b3608
ram:000b3604  jr 0x000b3738
ram:000b3608  LAB_ram_000b3608: addi 0x1,r9,r7
ram:000b360c  addi 0x1,r29,r26
ram:000b3610  movea 0xff,r0,r23
ram:000b3614  mov r24,r15
ram:000b3616  shl 0x3,r15
ram:000b3618  addi 0x1,r15,r21
ram:000b361c  LAB_ram_000b361c: st.b r23,0x0[r7]
ram:000b3620  ld.bu 0x1[r26],r13
ram:000b3624  sar r6,r13
ram:000b3628  not r13,r10
ram:000b362a  st.b r10,0x0[r7]
ram:000b362e  ld.bu 0x0[r26],r16
ram:000b3632  st.b r23,0x1[r7]
ram:000b3636  not r16,r15
ram:000b3638  shl r8,r15
ram:000b363c  and r15,r10
ram:000b363e  st.b r10,0x0[r7]
ram:000b3642  ld.bu 0x2[r26],r11
ram:000b3646  sar r6,r11
ram:000b364a  not r11,r16
ram:000b364c  st.b r16,0x1[r7]
ram:000b3650  ld.bu 0x1[r26],r14
ram:000b3654  st.b r23,0x2[r7]
ram:000b3658  not r14,r13
ram:000b365a  shl r8,r13
ram:000b365e  and r13,r16
ram:000b3660  st.b r16,0x1[r7]
ram:000b3664  ld.bu 0x3[r26],r17
ram:000b3668  sar r6,r17
ram:000b366c  not r17,r14
ram:000b366e  st.b r14,0x2[r7]
ram:000b3672  ld.bu 0x2[r26],r12
ram:000b3676  st.b r23,0x3[r7]
ram:000b367a  not r12,r11
ram:000b367c  shl r8,r11
ram:000b3680  and r11,r14
ram:000b3682  st.b r14,0x2[r7]
ram:000b3686  ld.bu 0x4[r26],r15
ram:000b368a  sar r6,r15
ram:000b368e  not r15,r12
ram:000b3690  st.b r12,0x3[r7]
ram:000b3694  ld.bu 0x3[r26],r10
ram:000b3698  st.b r23,0x4[r7]
ram:000b369c  not r10,r17
ram:000b369e  shl r8,r17
ram:000b36a2  and r17,r12
ram:000b36a4  st.b r12,0x3[r7]
ram:000b36a8  ld.bu 0x5[r26],r13
ram:000b36ac  sar r6,r13
ram:000b36b0  not r13,r10
ram:000b36b2  st.b r10,0x4[r7]
ram:000b36b6  ld.bu 0x4[r26],r16
ram:000b36ba  st.b r23,0x5[r7]
ram:000b36be  not r16,r15
ram:000b36c0  shl r8,r15
ram:000b36c4  and r15,r10
ram:000b36c6  st.b r10,0x4[r7]
ram:000b36ca  ld.bu 0x6[r26],r11
ram:000b36ce  sar r6,r11
ram:000b36d2  not r11,r16
ram:000b36d4  st.b r16,0x5[r7]
ram:000b36d8  ld.bu 0x5[r26],r14
ram:000b36dc  st.b r23,0x6[r7]
ram:000b36e0  not r14,r13
ram:000b36e2  shl r8,r13
ram:000b36e6  and r13,r16
ram:000b36e8  st.b r16,0x5[r7]
ram:000b36ec  ld.bu 0x7[r26],r17
ram:000b36f0  sar r6,r17
ram:000b36f4  not r17,r14
ram:000b36f6  st.b r14,0x6[r7]
ram:000b36fa  ld.bu 0x6[r26],r12
ram:000b36fe  st.b r23,0x7[r7]
ram:000b3702  not r12,r11
ram:000b3704  shl r8,r11
ram:000b3708  and r11,r14
ram:000b370a  st.b r14,0x6[r7]
ram:000b370e  ld.bu 0x8[r26],r15
ram:000b3712  sar r6,r15
ram:000b3716  not r15,r12
ram:000b3718  st.b r12,0x7[r7]
ram:000b371c  ld.bu 0x7[r26],r10
ram:000b3720  add 0x8,r26
ram:000b3722  not r10,r17
ram:000b3724  shl r8,r17
ram:000b3728  and r17,r12
ram:000b372a  st.b r12,0x7[r7]
ram:000b372e  add 0x8,r7
ram:000b3730  add -0x1,r24
ram:000b3732  be 0x000b3738
ram:000b3734  jr 0x000b361c
ram:000b3738  LAB_ram_000b3738: andi 0x7,lp,r24
ram:000b373c  be 0x000b3776
ram:000b373e  mov r21,r17
ram:000b3740  add r29,r17
ram:000b3742  mov r21,r11
ram:000b3744  add r9,r11
ram:000b3746  movea 0xff,r0,r7
ram:000b374a  add r24,r21
ram:000b374c  LAB_ram_000b374c: st.b r7,0x0[r11]
ram:000b3750  ld.bu 0x1[r17],r13
ram:000b3754  sar r6,r13
ram:000b3758  not r13,r10
ram:000b375a  st.b r10,0x0[r11]
ram:000b375e  ld.bu 0x0[r17],r16
ram:000b3762  add 0x1,r17
ram:000b3764  not r16,r15
ram:000b3766  shl r8,r15
ram:000b376a  and r15,r10
ram:000b376c  st.b r10,0x0[r11]
ram:000b3770  add 0x1,r11
ram:000b3772  add -0x1,r24
ram:000b3774  bne 0x000b374c
ram:000b3776  LAB_ram_000b3776: mov r21,r11
ram:000b3778  add r29,r11
ram:000b377a  ld.bu 0x0[r11],r10
ram:000b377e  addi -0x1,r21,r14
ram:000b3782  add r9,r14
ram:000b3784  ld.bu 0x0[r14],r12
ram:000b3788  sar r6,r10
ram:000b378c  not r10,r15
ram:000b378e  ld.bu 0x3[sp],r11
ram:000b3792  and r15,r12
ram:000b3794  st.b r12,0x0[r14]
ram:000b3798  mov r21,r12
ram:000b379a  add r9,r12
ram:000b379c  ld.bu 0x0[r12],r17
ram:000b37a0  add r29,r21
ram:000b37a2  not r11,r10
ram:000b37a4  addi 0x1c,r9,r9
ram:000b37a8  or r10,r17
ram:000b37aa  st.b r17,0x0[r12]
ram:000b37ae  ld.b 0x0[r21],r10
ram:000b37b2  ld.bu 0x0[r12],r16
ram:000b37b6  add r28,r29
ram:000b37b8  add -0x1,r27
ram:000b37ba  and r25,r10
ram:000b37bc  shl r8,r10
ram:000b37c0  not r10,r17
ram:000b37c2  and r17,r16
ram:000b37c4  st.b r16,0x0[r12]
ram:000b37c8  LAB_ram_000b37c8: cmp r0,r27
ram:000b37ca  be 0x000b37d0
ram:000b37cc  jr 0x000b35be
ram:000b37d0  LAB_ram_000b37d0: jr 0x000b456a
ram:000b37d4  LAB_ram_000b37d4: shr 0x1d,r23
ram:000b37d6  cmp r21,r8
ram:000b37d8  bnc 0x000b37de
ram:000b37da  jr 0x000b3b82
ram:000b37de  LAB_ram_000b37de: add r23,r7
ram:000b37e0  sar 0x3,r7
ram:000b37e2  addi -0x1,r7,r19
ram:000b37e6  st.w r19,0x4[sp]
ram:000b37ea  bn 0x000b37f0
ram:000b37ec  jr 0x000b3964
ram:000b37f0  LAB_ram_000b37f0: ld.w 0x8[sp],r16
ram:000b37f4  mov 0x8,r18
ram:000b37f6  movea 0xff,r0,r8
ram:000b37fa  mov r27,r23
ram:000b37fc  subr r18,r16
ram:000b37fe  shl r16,r8
ram:000b3802  zxb r8
ram:000b3804  mov r8,r7
ram:000b3806  sar r24,r7
ram:000b380a  zxb r7
ram:000b380c  sar r26,r8
ram:000b3810  zxb r8
ram:000b3812  mov r23,r25
ram:000b3814  shr 0x3,r25
ram:000b3816  bne 0x000b381c
ram:000b3818  jr 0x000b392c
ram:000b381c  LAB_ram_000b381c: mov r24,r6
ram:000b381e  sub r26,r6
ram:000b3820  LAB_ram_000b3820: ld.bu 0x0[r9],r11
ram:000b3824  ld.bu 0x1c[r9],r15
ram:000b3828  or r7,r11
ram:000b382a  st.b r11,0x0[r9]
ram:000b382e  ld.b 0x0[r29],r13
ram:000b3832  add r28,r29
ram:000b3834  or r7,r15
ram:000b3836  st.b r15,0x1c[r9]
ram:000b383a  and r8,r13
ram:000b383c  zxb r13
ram:000b383e  sar r6,r13
ram:000b3842  not r13,r12
ram:000b3844  and r12,r11
ram:000b3846  st.b r11,0x0[r9]
ram:000b384a  ld.b 0x0[r29],r17
ram:000b384e  ld.bu 0x38[r9],r11
ram:000b3852  and r8,r17
ram:000b3854  zxb r17
ram:000b3856  sar r6,r17
ram:000b385a  not r17,r16
ram:000b385c  and r16,r15
ram:000b385e  st.b r15,0x1c[r9]
ram:000b3862  ld.bu 0x54[r9],r15
ram:000b3866  add r28,r29
ram:000b3868  or r7,r11
ram:000b386a  st.b r11,0x38[r9]
ram:000b386e  ld.b 0x0[r29],r13
ram:000b3872  add r28,r29
ram:000b3874  or r7,r15
ram:000b3876  st.b r15,0x54[r9]
ram:000b387a  and r8,r13
ram:000b387c  zxb r13
ram:000b387e  sar r6,r13
ram:000b3882  not r13,r12
ram:000b3884  and r12,r11
ram:000b3886  st.b r11,0x38[r9]
ram:000b388a  ld.b 0x0[r29],r17
ram:000b388e  ld.bu 0x70[r9],r11
ram:000b3892  add r28,r29
ram:000b3894  and r8,r17
ram:000b3896  zxb r17
ram:000b3898  sar r6,r17
ram:000b389c  not r17,r16
ram:000b389e  and r16,r15
ram:000b38a0  st.b r15,0x54[r9]
ram:000b38a4  ld.bu 0x8c[r9],r15
ram:000b38a8  or r7,r11
ram:000b38aa  st.b r11,0x70[r9]
ram:000b38ae  ld.b 0x0[r29],r13
ram:000b38b2  add r28,r29
ram:000b38b4  or r7,r15
ram:000b38b6  st.b r15,0x8c[r9]
ram:000b38ba  and r8,r13
ram:000b38bc  zxb r13
ram:000b38be  sar r6,r13
ram:000b38c2  not r13,r12
ram:000b38c4  and r12,r11
ram:000b38c6  st.b r11,0x70[r9]
ram:000b38ca  ld.bu 0xa8[r9],r11
ram:000b38ce  ld.b 0x0[r29],r17
ram:000b38d2  add r28,r29
ram:000b38d4  or r7,r11
ram:000b38d6  st.b r11,0xa8[r9]
ram:000b38da  and r8,r17
ram:000b38dc  zxb r17
ram:000b38de  sar r6,r17
ram:000b38e2  not r17,r16
ram:000b38e4  and r16,r15
ram:000b38e6  st.b r15,0x8c[r9]
ram:000b38ea  ld.b 0x0[r29],r13
ram:000b38ee  ld.bu 0xc4[r9],r15
ram:000b38f2  add r28,r29
ram:000b38f4  and r8,r13
ram:000b38f6  zxb r13
ram:000b38f8  sar r6,r13
ram:000b38fc  not r13,r12
ram:000b38fe  and r12,r11
ram:000b3900  st.b r11,0xa8[r9]
ram:000b3904  or r7,r15
ram:000b3906  st.b r15,0xc4[r9]
ram:000b390a  ld.b 0x0[r29],r17
ram:000b390e  add r28,r29
ram:000b3910  and r8,r17
ram:000b3912  zxb r17
ram:000b3914  sar r6,r17
ram:000b3918  not r17,r16
ram:000b391a  and r16,r15
ram:000b391c  st.b r15,0xc4[r9]
ram:000b3920  addi 0xe0,r9,r9
ram:000b3924  add -0x1,r25
ram:000b3926  be 0x000b392c
ram:000b3928  jr 0x000b3820
ram:000b392c  LAB_ram_000b392c: andi 0x7,r23,r25
ram:000b3930  bne 0x000b3936
ram:000b3932  jr 0x000b456a
ram:000b3936  LAB_ram_000b3936: sub r26,r24
ram:000b3938  LAB_ram_000b3938: ld.bu 0x0[r9],r10
ram:000b393c  or r7,r10
ram:000b393e  st.b r10,0x0[r9]
ram:000b3942  ld.b 0x0[r29],r12
ram:000b3946  add r28,r29
ram:000b3948  and r8,r12
ram:000b394a  zxb r12
ram:000b394c  sar r24,r12
ram:000b3950  not r12,r11
ram:000b3952  and r11,r10
ram:000b3954  st.b r10,0x0[r9]
ram:000b3958  addi 0x1c,r9,r9
ram:000b395c  add -0x1,r25
ram:000b395e  bne 0x000b3938
ram:000b3960  jr 0x000b456a
ram:000b3964  LAB_ram_000b3964: add r6,r21
ram:000b3966  movea 0xff,r0,r12
ram:000b396a  sar r21,r12
ram:000b396e  st.b r12,0x3[sp]
ram:000b3972  jr 0x000b3b76
ram:000b3976  LAB_ram_000b3976: ld.bu 0x0[r9],r17
ram:000b397a  not r20,r10
ram:000b397c  or r10,r17
ram:000b397e  st.b r17,0x0[r9]
ram:000b3982  ld.bu 0x0[r29],r16
ram:000b3986  ld.w 0x4[sp],r19
ram:000b398a  mov r22,r13
ram:000b398c  sar r6,r16
ram:000b3990  and r16,r13
ram:000b3992  ld.bu 0x0[r9],r16
ram:000b3996  not r13,r17
ram:000b3998  mov 0x1,r21
ram:000b399a  and r17,r16
ram:000b399c  st.b r16,0x0[r9]
ram:000b39a0  cmp r0,r19
ram:000b39a2  cmovle 0x0,r19,r24
ram:000b39a6  st.w r24,0x8[sp]
ram:000b39aa  shr 0x3,r24
ram:000b39ac  bne 0x000b39b2
ram:000b39ae  jr 0x000b3ae0
ram:000b39b2  LAB_ram_000b39b2: addi 0x1,r9,r7
ram:000b39b6  mov r29,r26
ram:000b39b8  movea 0xff,r0,r23
ram:000b39bc  mov r24,r14
ram:000b39be  shl 0x3,r14
ram:000b39c0  addi 0x1,r14,r21
ram:000b39c4  LAB_ram_000b39c4: st.b r23,0x0[r7]
ram:000b39c8  ld.bu 0x1[r26],r12
ram:000b39cc  sar r6,r12
ram:000b39d0  not r12,r17
ram:000b39d2  st.b r17,0x0[r7]
ram:000b39d6  ld.bu 0x0[r26],r15
ram:000b39da  st.b r23,0x1[r7]
ram:000b39de  shl r8,r15
ram:000b39e2  not r15,r11
ram:000b39e4  and r17,r11
ram:000b39e6  st.b r11,0x0[r7]
ram:000b39ea  ld.bu 0x2[r26],r10
ram:000b39ee  sar r6,r10
ram:000b39f2  not r10,r15
ram:000b39f4  st.b r15,0x1[r7]
ram:000b39f8  ld.bu 0x1[r26],r13
ram:000b39fc  st.b r23,0x2[r7]
ram:000b3a00  shl r8,r13
ram:000b3a04  not r13,r17
ram:000b3a06  and r15,r17
ram:000b3a08  st.b r17,0x1[r7]
ram:000b3a0c  ld.bu 0x3[r26],r16
ram:000b3a10  sar r6,r16
ram:000b3a14  not r16,r13
ram:000b3a16  st.b r13,0x2[r7]
ram:000b3a1a  ld.bu 0x2[r26],r11
ram:000b3a1e  st.b r23,0x3[r7]
ram:000b3a22  shl r8,r11
ram:000b3a26  not r11,r15
ram:000b3a28  and r13,r15
ram:000b3a2a  st.b r15,0x2[r7]
ram:000b3a2e  ld.bu 0x4[r26],r14
ram:000b3a32  sar r6,r14
ram:000b3a36  not r14,r11
ram:000b3a38  st.b r11,0x3[r7]
ram:000b3a3c  ld.bu 0x3[r26],r17
ram:000b3a40  st.b r23,0x4[r7]
ram:000b3a44  shl r8,r17
ram:000b3a48  not r17,r13
ram:000b3a4a  and r11,r13
ram:000b3a4c  st.b r13,0x3[r7]
ram:000b3a50  ld.bu 0x5[r26],r12
ram:000b3a54  sar r6,r12
ram:000b3a58  not r12,r17
ram:000b3a5a  st.b r17,0x4[r7]
ram:000b3a5e  ld.bu 0x4[r26],r15
ram:000b3a62  st.b r23,0x5[r7]
ram:000b3a66  shl r8,r15
ram:000b3a6a  not r15,r11
ram:000b3a6c  and r17,r11
ram:000b3a6e  st.b r11,0x4[r7]
ram:000b3a72  ld.bu 0x6[r26],r10
ram:000b3a76  sar r6,r10
ram:000b3a7a  not r10,r15
ram:000b3a7c  st.b r15,0x5[r7]
ram:000b3a80  ld.bu 0x5[r26],r13
ram:000b3a84  st.b r23,0x6[r7]
ram:000b3a88  shl r8,r13
ram:000b3a8c  not r13,r17
ram:000b3a8e  and r15,r17
ram:000b3a90  st.b r17,0x5[r7]
ram:000b3a94  ld.bu 0x7[r26],r16
ram:000b3a98  sar r6,r16
ram:000b3a9c  not r16,r13
ram:000b3a9e  st.b r13,0x6[r7]
ram:000b3aa2  ld.bu 0x6[r26],r11
ram:000b3aa6  st.b r23,0x7[r7]
ram:000b3aaa  shl r8,r11
ram:000b3aae  not r11,r15
ram:000b3ab0  and r13,r15
ram:000b3ab2  st.b r15,0x6[r7]
ram:000b3ab6  ld.bu 0x8[r26],r14
ram:000b3aba  sar r6,r14
ram:000b3abe  not r14,r11
ram:000b3ac0  st.b r11,0x7[r7]
ram:000b3ac4  ld.bu 0x7[r26],r17
ram:000b3ac8  add 0x8,r26
ram:000b3aca  shl r8,r17
ram:000b3ace  not r17,r13
ram:000b3ad0  and r11,r13
ram:000b3ad2  st.b r13,0x7[r7]
ram:000b3ad6  add 0x8,r7
ram:000b3ad8  add -0x1,r24
ram:000b3ada  be 0x000b3ae0
ram:000b3adc  jr 0x000b39c4
ram:000b3ae0  LAB_ram_000b3ae0: ld.w 0x8[sp],r19
ram:000b3ae4  andi 0x7,r19,r24
ram:000b3ae8  be 0x000b3b24
ram:000b3aea  addi -0x1,r21,r15
ram:000b3aee  add r29,r15
ram:000b3af0  mov r21,r12
ram:000b3af2  add r9,r12
ram:000b3af4  movea 0xff,r0,r17
ram:000b3af8  add r24,r21
ram:000b3afa  LAB_ram_000b3afa: st.b r17,0x0[r12]
ram:000b3afe  ld.bu 0x1[r15],r11
ram:000b3b02  sar r6,r11
ram:000b3b06  not r11,r16
ram:000b3b08  st.b r16,0x0[r12]
ram:000b3b0c  ld.bu 0x0[r15],r14
ram:000b3b10  add 0x1,r15
ram:000b3b12  shl r8,r14
ram:000b3b16  not r14,r10
ram:000b3b18  and r16,r10
ram:000b3b1a  st.b r10,0x0[r12]
ram:000b3b1e  add 0x1,r12
ram:000b3b20  add -0x1,r24
ram:000b3b22  bne 0x000b3afa
ram:000b3b24  LAB_ram_000b3b24: ld.bu 0x3[sp],r17
ram:000b3b28  mov r21,r10
ram:000b3b2a  add r9,r10
ram:000b3b2c  ld.bu 0x0[r10],r15
ram:000b3b30  not r17,r16
ram:000b3b32  addi -0x1,r21,r14
ram:000b3b36  add r29,r14
ram:000b3b38  or r16,r15
ram:000b3b3a  st.b r15,0x0[r10]
ram:000b3b3e  ld.b 0x0[r14],r15
ram:000b3b42  add r29,r21
ram:000b3b44  ld.bu 0x0[r10],r13
ram:000b3b48  addi 0x1c,r9,r9
ram:000b3b4c  and lp,r15
ram:000b3b4e  shl r8,r15
ram:000b3b52  not r15,r14
ram:000b3b54  and r14,r13
ram:000b3b56  st.b r13,0x0[r10]
ram:000b3b5a  ld.b 0x0[r21],r13
ram:000b3b5e  ld.bu 0x0[r10],r11
ram:000b3b62  add r28,r29
ram:000b3b64  add -0x1,r27
ram:000b3b66  and r25,r13
ram:000b3b68  zxb r13
ram:000b3b6a  sar r6,r13
ram:000b3b6e  not r13,r12
ram:000b3b70  and r12,r11
ram:000b3b72  st.b r11,0x0[r10]
ram:000b3b76  LAB_ram_000b3b76: cmp r0,r27
ram:000b3b78  be 0x000b3b7e
ram:000b3b7a  jr 0x000b3976
ram:000b3b7e  LAB_ram_000b3b7e: jr 0x000b456a
ram:000b3b82  LAB_ram_000b3b82: sub r8,r21
ram:000b3b84  movea 0xff,r0,r13
ram:000b3b88  sar r21,r13
ram:000b3b8c  st.b r13,0x3[sp]
ram:000b3b90  mov r7,lp
ram:000b3b92  add r23,lp
ram:000b3b94  sar 0x3,lp
ram:000b3b96  jr 0x000b3d98
ram:000b3b9a  LAB_ram_000b3b9a: ld.bu 0x0[r9],r15
ram:000b3b9e  not r20,r16
ram:000b3ba0  or r16,r15
ram:000b3ba2  st.b r15,0x0[r9]
ram:000b3ba6  ld.bu 0x0[r29],r14
ram:000b3baa  mov r22,r11
ram:000b3bac  sar r6,r14
ram:000b3bb0  and r14,r11
ram:000b3bb2  ld.bu 0x0[r9],r14
ram:000b3bb6  not r11,r15
ram:000b3bb8  mov 0x1,r21
ram:000b3bba  and r15,r14
ram:000b3bbc  st.b r14,0x0[r9]
ram:000b3bc0  cmp r0,lp
ram:000b3bc2  cmovle 0x0,lp,r24
ram:000b3bc6  st.w r24,0x8[sp]
ram:000b3bca  shr 0x3,r24
ram:000b3bcc  bne 0x000b3bd2
ram:000b3bce  jr 0x000b3d00
ram:000b3bd2  LAB_ram_000b3bd2: addi 0x1,r9,r7
ram:000b3bd6  mov r29,r26
ram:000b3bd8  movea 0xff,r0,r23
ram:000b3bdc  mov r24,r12
ram:000b3bde  shl 0x3,r12
ram:000b3be0  addi 0x1,r12,r21
ram:000b3be4  LAB_ram_000b3be4: st.b r23,0x0[r7]
ram:000b3be8  ld.bu 0x1[r26],r10
ram:000b3bec  sar r6,r10
ram:000b3bf0  not r10,r15
ram:000b3bf2  st.b r15,0x0[r7]
ram:000b3bf6  ld.bu 0x0[r26],r13
ram:000b3bfa  st.b r23,0x1[r7]
ram:000b3bfe  shl r8,r13
ram:000b3c02  not r13,r17
ram:000b3c04  and r15,r17
ram:000b3c06  st.b r17,0x0[r7]
ram:000b3c0a  ld.bu 0x2[r26],r16
ram:000b3c0e  sar r6,r16
ram:000b3c12  not r16,r13
ram:000b3c14  st.b r13,0x1[r7]
ram:000b3c18  ld.bu 0x1[r26],r11
ram:000b3c1c  st.b r23,0x2[r7]
ram:000b3c20  shl r8,r11
ram:000b3c24  not r11,r15
ram:000b3c26  and r13,r15
ram:000b3c28  st.b r15,0x1[r7]
ram:000b3c2c  ld.bu 0x3[r26],r14
ram:000b3c30  sar r6,r14
ram:000b3c34  not r14,r11
ram:000b3c36  st.b r11,0x2[r7]
ram:000b3c3a  ld.bu 0x2[r26],r17
ram:000b3c3e  st.b r23,0x3[r7]
ram:000b3c42  shl r8,r17
ram:000b3c46  not r17,r13
ram:000b3c48  and r11,r13
ram:000b3c4a  st.b r13,0x2[r7]
ram:000b3c4e  ld.bu 0x4[r26],r12
ram:000b3c52  sar r6,r12
ram:000b3c56  not r12,r17
ram:000b3c58  st.b r17,0x3[r7]
ram:000b3c5c  ld.bu 0x3[r26],r15
ram:000b3c60  st.b r23,0x4[r7]
ram:000b3c64  shl r8,r15
ram:000b3c68  not r15,r11
ram:000b3c6a  and r17,r11
ram:000b3c6c  st.b r11,0x3[r7]
ram:000b3c70  ld.bu 0x5[r26],r10
ram:000b3c74  sar r6,r10
ram:000b3c78  not r10,r15
ram:000b3c7a  st.b r15,0x4[r7]
ram:000b3c7e  ld.bu 0x4[r26],r13
ram:000b3c82  st.b r23,0x5[r7]
ram:000b3c86  shl r8,r13
ram:000b3c8a  not r13,r17
ram:000b3c8c  and r15,r17
ram:000b3c8e  st.b r17,0x4[r7]
ram:000b3c92  ld.bu 0x6[r26],r16
ram:000b3c96  sar r6,r16
ram:000b3c9a  not r16,r13
ram:000b3c9c  st.b r13,0x5[r7]
ram:000b3ca0  ld.bu 0x5[r26],r11
ram:000b3ca4  st.b r23,0x6[r7]
ram:000b3ca8  shl r8,r11
ram:000b3cac  not r11,r15
ram:000b3cae  and r13,r15
ram:000b3cb0  st.b r15,0x5[r7]
ram:000b3cb4  ld.bu 0x7[r26],r14
ram:000b3cb8  sar r6,r14
ram:000b3cbc  not r14,r11
ram:000b3cbe  st.b r11,0x6[r7]
ram:000b3cc2  ld.bu 0x6[r26],r17
ram:000b3cc6  st.b r23,0x7[r7]
ram:000b3cca  shl r8,r17
ram:000b3cce  not r17,r13
ram:000b3cd0  and r11,r13
ram:000b3cd2  st.b r13,0x6[r7]
ram:000b3cd6  ld.bu 0x8[r26],r12
ram:000b3cda  sar r6,r12
ram:000b3cde  not r12,r17
ram:000b3ce0  st.b r17,0x7[r7]
ram:000b3ce4  ld.bu 0x7[r26],r15
ram:000b3ce8  add 0x8,r26
ram:000b3cea  shl r8,r15
ram:000b3cee  not r15,r11
ram:000b3cf0  and r17,r11
ram:000b3cf2  st.b r11,0x7[r7]
ram:000b3cf6  add 0x8,r7
ram:000b3cf8  add -0x1,r24
ram:000b3cfa  be 0x000b3d00
ram:000b3cfc  jr 0x000b3be4
ram:000b3d00  LAB_ram_000b3d00: ld.w 0x8[sp],r19
ram:000b3d04  andi 0x7,r19,r24
ram:000b3d08  be 0x000b3d44
ram:000b3d0a  addi -0x1,r21,r13
ram:000b3d0e  add r29,r13
ram:000b3d10  mov r21,r10
ram:000b3d12  add r9,r10
ram:000b3d14  movea 0xff,r0,r15
ram:000b3d18  add r24,r21
ram:000b3d1a  LAB_ram_000b3d1a: st.b r15,0x0[r10]
ram:000b3d1e  ld.bu 0x1[r13],r17
ram:000b3d22  sar r6,r17
ram:000b3d26  not r17,r14
ram:000b3d28  st.b r14,0x0[r10]
ram:000b3d2c  ld.bu 0x0[r13],r12
ram:000b3d30  add 0x1,r13
ram:000b3d32  shl r8,r12
ram:000b3d36  not r12,r16
ram:000b3d38  and r14,r16
ram:000b3d3a  st.b r16,0x0[r10]
ram:000b3d3e  add 0x1,r10
ram:000b3d40  add -0x1,r24
ram:000b3d42  bne 0x000b3d1a
ram:000b3d44  LAB_ram_000b3d44: addi -0x1,r21,r12
ram:000b3d48  mov r12,r15
ram:000b3d4a  add r29,r15
ram:000b3d4c  ld.bu 0x0[r15],r14
ram:000b3d50  mov r12,r10
ram:000b3d52  add r9,r10
ram:000b3d54  ld.bu 0x0[r10],r17
ram:000b3d58  sar r6,r14
ram:000b3d5c  not r14,r11
ram:000b3d5e  ld.bu 0x3[sp],r16
ram:000b3d62  and r11,r17
ram:000b3d64  st.b r17,0x0[r10]
ram:000b3d68  add r9,r21
ram:000b3d6a  ld.bu 0x0[r21],r14
ram:000b3d6e  add r29,r12
ram:000b3d70  not r16,r15
ram:000b3d72  addi 0x1c,r9,r9
ram:000b3d76  or r15,r14
ram:000b3d78  st.b r14,0x0[r21]
ram:000b3d7c  ld.b 0x0[r12],r12
ram:000b3d80  mov r25,r15
ram:000b3d82  ld.bu 0x0[r21],r13
ram:000b3d86  add r28,r29
ram:000b3d88  and r12,r15
ram:000b3d8a  shl r8,r15
ram:000b3d8e  not r15,r14
ram:000b3d90  and r14,r13
ram:000b3d92  st.b r13,0x0[r21]
ram:000b3d96  add -0x1,r27
ram:000b3d98  LAB_ram_000b3d98: cmp r0,r27
ram:000b3d9a  be 0x000b3da0
ram:000b3d9c  jr 0x000b3b9a
ram:000b3da0  LAB_ram_000b3da0: jr 0x000b456a
ram:000b3da4  LAB_ram_000b3da4: cmp r0,r25
ram:000b3da6  bne 0x000b3dac
ram:000b3da8  jr 0x000b426e
ram:000b3dac  LAB_ram_000b3dac: cmp r0,r26
ram:000b3dae  bne 0x000b3db4
ram:000b3db0  jr 0x000b4266
ram:000b3db4  LAB_ram_000b3db4: ld.w 0x8[sp],r10
ram:000b3db8  add r24,r10
ram:000b3dba  cmp 0x8,r10
ram:000b3dbc  blt 0x000b3dc2
ram:000b3dbe  jr 0x000b3f20
ram:000b3dc2  LAB_ram_000b3dc2: ld.w 0x8[sp],r16
ram:000b3dc6  mov 0x8,r18
ram:000b3dc8  movea 0xff,r0,r8
ram:000b3dcc  mov r27,r23
ram:000b3dce  subr r18,r16
ram:000b3dd0  shl r16,r8
ram:000b3dd4  zxb r8
ram:000b3dd6  mov r8,r7
ram:000b3dd8  sar r24,r7
ram:000b3ddc  zxb r7
ram:000b3dde  sar r26,r8
ram:000b3de2  zxb r8
ram:000b3de4  mov r23,r25
ram:000b3de6  shr 0x3,r25
ram:000b3de8  bne 0x000b3dee
ram:000b3dea  jr 0x000b3eea
ram:000b3dee  LAB_ram_000b3dee: mov r26,r6
ram:000b3df0  sub r24,r6
ram:000b3df2  LAB_ram_000b3df2: ld.bu 0x0[r9],r11
ram:000b3df6  ld.bu 0x1c[r9],r16
ram:000b3dfa  ld.bu 0x38[r9],r13
ram:000b3dfe  ld.bu 0x54[r9],r10
ram:000b3e02  or r7,r11
ram:000b3e04  st.b r11,0x0[r9]
ram:000b3e08  ld.b 0x0[r29],r14
ram:000b3e0c  add r28,r29
ram:000b3e0e  or r7,r16
ram:000b3e10  st.b r16,0x1c[r9]
ram:000b3e14  and r8,r14
ram:000b3e16  shl r6,r14
ram:000b3e1a  not r14,r12
ram:000b3e1c  and r11,r12
ram:000b3e1e  st.b r12,0x0[r9]
ram:000b3e22  ld.b 0x0[r29],r11
ram:000b3e26  add r28,r29
ram:000b3e28  or r7,r13
ram:000b3e2a  st.b r13,0x38[r9]
ram:000b3e2e  and r8,r11
ram:000b3e30  shl r6,r11
ram:000b3e34  not r11,r17
ram:000b3e36  and r16,r17
ram:000b3e38  st.b r17,0x1c[r9]
ram:000b3e3c  ld.b 0x0[r29],r16
ram:000b3e40  add r28,r29
ram:000b3e42  or r7,r10
ram:000b3e44  st.b r10,0x54[r9]
ram:000b3e48  and r8,r16
ram:000b3e4a  shl r6,r16
ram:000b3e4e  not r16,r14
ram:000b3e50  and r13,r14
ram:000b3e52  st.b r14,0x38[r9]
ram:000b3e56  ld.b 0x0[r29],r13
ram:000b3e5a  add r28,r29
ram:000b3e5c  ld.bu 0x70[r9],r15
ram:000b3e60  ld.bu 0x8c[r9],r12
ram:000b3e64  and r8,r13
ram:000b3e66  shl r6,r13
ram:000b3e6a  not r13,r11
ram:000b3e6c  and r10,r11
ram:000b3e6e  st.b r11,0x54[r9]
ram:000b3e72  or r7,r15
ram:000b3e74  st.b r15,0x70[r9]
ram:000b3e78  ld.b 0x0[r29],r10
ram:000b3e7c  add r28,r29
ram:000b3e7e  or r7,r12
ram:000b3e80  st.b r12,0x8c[r9]
ram:000b3e84  and r8,r10
ram:000b3e86  shl r6,r10
ram:000b3e8a  not r10,r16
ram:000b3e8c  and r15,r16
ram:000b3e8e  st.b r16,0x70[r9]
ram:000b3e92  ld.b 0x0[r29],r15
ram:000b3e96  add r28,r29
ram:000b3e98  ld.bu 0xa8[r9],r17
ram:000b3e9c  ld.bu 0xc4[r9],r14
ram:000b3ea0  and r8,r15
ram:000b3ea2  shl r6,r15
ram:000b3ea6  not r15,r13
ram:000b3ea8  and r12,r13
ram:000b3eaa  st.b r13,0x8c[r9]
ram:000b3eae  or r7,r17
ram:000b3eb0  st.b r17,0xa8[r9]
ram:000b3eb4  ld.b 0x0[r29],r12
ram:000b3eb8  add r28,r29
ram:000b3eba  or r7,r14
ram:000b3ebc  st.b r14,0xc4[r9]
ram:000b3ec0  and r8,r12
ram:000b3ec2  shl r6,r12
ram:000b3ec6  not r12,r10
ram:000b3ec8  and r17,r10
ram:000b3eca  st.b r10,0xa8[r9]
ram:000b3ece  ld.b 0x0[r29],r17
ram:000b3ed2  add r28,r29
ram:000b3ed4  and r8,r17
ram:000b3ed6  shl r6,r17
ram:000b3eda  not r17,r15
ram:000b3edc  and r14,r15
ram:000b3ede  st.b r15,0xc4[r9]
ram:000b3ee2  addi 0xe0,r9,r9
ram:000b3ee6  add -0x1,r25
ram:000b3ee8  bne 0x000b3df2
ram:000b3eea  LAB_ram_000b3eea: andi 0x7,r23,r25
ram:000b3eee  bne 0x000b3ef4
ram:000b3ef0  jr 0x000b456a
ram:000b3ef4  LAB_ram_000b3ef4: sub r24,r26
ram:000b3ef6  LAB_ram_000b3ef6: ld.bu 0x0[r9],r10
ram:000b3efa  or r7,r10
ram:000b3efc  st.b r10,0x0[r9]
ram:000b3f00  ld.b 0x0[r29],r13
ram:000b3f04  add r28,r29
ram:000b3f06  and r8,r13
ram:000b3f08  shl r26,r13
ram:000b3f0c  not r13,r11
ram:000b3f0e  and r10,r11
ram:000b3f10  st.b r11,0x0[r9]
ram:000b3f14  addi 0x1c,r9,r9
ram:000b3f18  add -0x1,r25
ram:000b3f1a  bne 0x000b3ef6
ram:000b3f1c  jr 0x000b456a
ram:000b3f20  LAB_ram_000b3f20: movea 0xff,r0,r23
ram:000b3f24  sar r26,r23
ram:000b3f28  zxb r23
ram:000b3f2a  not r23,r22
ram:000b3f2c  zxb r22
ram:000b3f2e  mov r27,r21
ram:000b3f30  mov r21,r24
ram:000b3f32  shr 0x1,r24
ram:000b3f34  bne 0x000b3f3a
ram:000b3f36  jr 0x000b40d2
ram:000b3f3a  LAB_ram_000b3f3a: ld.bu 0x0[r9],r10
ram:000b3f3e  not r22,r11
ram:000b3f40  or r11,r10
ram:000b3f42  st.b r10,0x0[r9]
ram:000b3f46  ld.b 0x0[r29],r14
ram:000b3f4a  addi -0x2,r28,r11
ram:000b3f4e  mov 0x1,r27
ram:000b3f50  and r23,r14
ram:000b3f52  not r14,r12
ram:000b3f54  and r10,r12
ram:000b3f56  st.b r12,0x0[r9]
ram:000b3f5a  cmp r0,r11
ram:000b3f5c  cmovle r0,r11,r26
ram:000b3f60  mov r26,r8
ram:000b3f62  shr 0x3,r8
ram:000b3f64  be 0x000b3fbe
ram:000b3f66  addi 0x1,r29,r7
ram:000b3f6a  addi 0x1,r9,r6
ram:000b3f6e  mov r8,r17
ram:000b3f70  shl 0x3,r17
ram:000b3f72  addi 0x1,r17,r27
ram:000b3f76  LAB_ram_000b3f76: ld.bu 0x0[r7],r15
ram:000b3f7a  st.b r15,0x0[r6]
ram:000b3f7e  ld.bu 0x1[r7],r14
ram:000b3f82  st.b r14,0x1[r6]
ram:000b3f86  ld.bu 0x2[r7],r13
ram:000b3f8a  st.b r13,0x2[r6]
ram:000b3f8e  ld.bu 0x3[r7],r12
ram:000b3f92  st.b r12,0x3[r6]
ram:000b3f96  ld.bu 0x4[r7],r11
ram:000b3f9a  st.b r11,0x4[r6]
ram:000b3f9e  ld.bu 0x5[r7],r10
ram:000b3fa2  st.b r10,0x5[r6]
ram:000b3fa6  ld.bu 0x6[r7],r17
ram:000b3faa  st.b r17,0x6[r6]
ram:000b3fae  ld.bu 0x7[r7],r16
ram:000b3fb2  add 0x8,r7
ram:000b3fb4  st.b r16,0x7[r6]
ram:000b3fb8  add 0x8,r6
ram:000b3fba  add -0x1,r8
ram:000b3fbc  bne 0x000b3f76
ram:000b3fbe  LAB_ram_000b3fbe: andi 0x7,r26,r8
ram:000b3fc2  be 0x000b3fde
ram:000b3fc4  mov r27,r10
ram:000b3fc6  add r29,r10
ram:000b3fc8  mov r27,r11
ram:000b3fca  add r9,r11
ram:000b3fcc  add r8,r27
ram:000b3fce  LAB_ram_000b3fce: ld.bu 0x0[r10],r15
ram:000b3fd2  add 0x1,r10
ram:000b3fd4  st.b r15,0x0[r11]
ram:000b3fd8  add 0x1,r11
ram:000b3fda  add -0x1,r8
ram:000b3fdc  bne 0x000b3fce
ram:000b3fde  LAB_ram_000b3fde: mov r27,r11
ram:000b3fe0  add r9,r11
ram:000b3fe2  ld.bu 0x0[r11],r12
ram:000b3fe6  add r29,r27
ram:000b3fe8  or r25,r12
ram:000b3fea  st.b r12,0x0[r11]
ram:000b3fee  ld.b 0x0[r27],r15
ram:000b3ff2  and r25,r15
ram:000b3ff4  not r15,r13
ram:000b3ff6  and r12,r13
ram:000b3ff8  st.b r13,0x0[r11]
ram:000b3ffc  ld.bu 0x1c[r9],r17
ram:000b4000  add r28,r29
ram:000b4002  not r22,r10
ram:000b4004  or r10,r17
ram:000b4006  st.b r17,0x1c[r9]
ram:000b400a  ld.b 0x0[r29],r13
ram:000b400e  addi -0x2,r28,r10
ram:000b4012  mov 0x1,r27
ram:000b4014  and r23,r13
ram:000b4016  not r13,r11
ram:000b4018  and r17,r11
ram:000b401a  st.b r11,0x1c[r9]
ram:000b401e  addi 0x1c,r9,r9
ram:000b4022  cmp r0,r10
ram:000b4024  cmovle r0,r10,r26
ram:000b4028  mov r26,r8
ram:000b402a  shr 0x3,r8
ram:000b402c  be 0x000b4086
ram:000b402e  addi 0x1,r29,r7
ram:000b4032  addi 0x1,r9,r6
ram:000b4036  mov r8,r16
ram:000b4038  shl 0x3,r16
ram:000b403a  addi 0x1,r16,r27
ram:000b403e  LAB_ram_000b403e: ld.bu 0x0[r7],r14
ram:000b4042  st.b r14,0x0[r6]
ram:000b4046  ld.bu 0x1[r7],r13
ram:000b404a  st.b r13,0x1[r6]
ram:000b404e  ld.bu 0x2[r7],r12
ram:000b4052  st.b r12,0x2[r6]
ram:000b4056  ld.bu 0x3[r7],r11
ram:000b405a  st.b r11,0x3[r6]
ram:000b405e  ld.bu 0x4[r7],r10
ram:000b4062  st.b r10,0x4[r6]
ram:000b4066  ld.bu 0x5[r7],r17
ram:000b406a  st.b r17,0x5[r6]
ram:000b406e  ld.bu 0x6[r7],r16
ram:000b4072  st.b r16,0x6[r6]
ram:000b4076  ld.bu 0x7[r7],r15
ram:000b407a  add 0x8,r7
ram:000b407c  st.b r15,0x7[r6]
ram:000b4080  add 0x8,r6
ram:000b4082  add -0x1,r8
ram:000b4084  bne 0x000b403e
ram:000b4086  LAB_ram_000b4086: andi 0x7,r26,r8
ram:000b408a  be 0x000b40a6
ram:000b408c  mov r27,r10
ram:000b408e  add r29,r10
ram:000b4090  mov r27,r11
ram:000b4092  add r9,r11
ram:000b4094  add r8,r27
ram:000b4096  LAB_ram_000b4096: ld.bu 0x0[r10],r14
ram:000b409a  add 0x1,r10
ram:000b409c  st.b r14,0x0[r11]
ram:000b40a0  add 0x1,r11
ram:000b40a2  add -0x1,r8
ram:000b40a4  bne 0x000b4096
ram:000b40a6  LAB_ram_000b40a6: mov r27,r10
ram:000b40a8  add r9,r10
ram:000b40aa  ld.bu 0x0[r10],r11
ram:000b40ae  add r29,r27
ram:000b40b0  or r25,r11
ram:000b40b2  st.b r11,0x0[r10]
ram:000b40b6  ld.b 0x0[r27],r14
ram:000b40ba  addi 0x1c,r9,r9
ram:000b40be  add r28,r29
ram:000b40c0  and r25,r14
ram:000b40c2  not r14,r12
ram:000b40c4  and r11,r12
ram:000b40c6  st.b r12,0x0[r10]
ram:000b40ca  add -0x1,r24
ram:000b40cc  be 0x000b40d2
ram:000b40ce  jr 0x000b3f3a
ram:000b40d2  LAB_ram_000b40d2: andi 0x1,r21,r24
ram:000b40d6  bne 0x000b40dc
ram:000b40d8  jr 0x000b456a
ram:000b40dc  LAB_ram_000b40dc: ld.bu 0x0[r9],r16
ram:000b40e0  not r22,r17
ram:000b40e2  or r17,r16
ram:000b40e4  st.b r16,0x0[r9]
ram:000b40e8  ld.b 0x0[r29],r12
ram:000b40ec  addi -0x2,r28,r17
ram:000b40f0  mov 0x1,r27
ram:000b40f2  and r23,r12
ram:000b40f4  not r12,r10
ram:000b40f6  and r16,r10
ram:000b40f8  st.b r10,0x0[r9]
ram:000b40fc  cmp r0,r17
ram:000b40fe  cmovle r0,r17,r26
ram:000b4102  mov r26,r8
ram:000b4104  shr 0x3,r8
ram:000b4106  be 0x000b4160
ram:000b4108  addi 0x1,r29,r7
ram:000b410c  addi 0x1,r9,r6
ram:000b4110  mov r8,r15
ram:000b4112  shl 0x3,r15
ram:000b4114  addi 0x1,r15,r27
ram:000b4118  LAB_ram_000b4118: ld.bu 0x0[r7],r13
ram:000b411c  st.b r13,0x0[r6]
ram:000b4120  ld.bu 0x1[r7],r12
ram:000b4124  st.b r12,0x1[r6]
ram:000b4128  ld.bu 0x2[r7],r11
ram:000b412c  st.b r11,0x2[r6]
ram:000b4130  ld.bu 0x3[r7],r10
ram:000b4134  st.b r10,0x3[r6]
ram:000b4138  ld.bu 0x4[r7],r17
ram:000b413c  st.b r17,0x4[r6]
ram:000b4140  ld.bu 0x5[r7],r16
ram:000b4144  st.b r16,0x5[r6]
ram:000b4148  ld.bu 0x6[r7],r15
ram:000b414c  st.b r15,0x6[r6]
ram:000b4150  ld.bu 0x7[r7],r14
ram:000b4154  add 0x8,r7
ram:000b4156  st.b r14,0x7[r6]
ram:000b415a  add 0x8,r6
ram:000b415c  add -0x1,r8
ram:000b415e  bne 0x000b4118
ram:000b4160  LAB_ram_000b4160: andi 0x7,r26,r8
ram:000b4164  be 0x000b4180
ram:000b4166  mov r27,r10
ram:000b4168  add r29,r10
ram:000b416a  mov r27,r11
ram:000b416c  add r9,r11
ram:000b416e  add r8,r27
ram:000b4170  LAB_ram_000b4170: ld.bu 0x0[r10],r13
ram:000b4174  add 0x1,r10
ram:000b4176  st.b r13,0x0[r11]
ram:000b417a  add 0x1,r11
ram:000b417c  add -0x1,r8
ram:000b417e  bne 0x000b4170
ram:000b4180  LAB_ram_000b4180: mov r27,r14
ram:000b4182  add r9,r14
ram:000b4184  ld.bu 0x0[r14],r10
ram:000b4188  add r29,r27
ram:000b418a  or r25,r10
ram:000b418c  st.b r10,0x0[r14]
ram:000b4190  ld.b 0x0[r27],r13
ram:000b4194  addi 0x1c,r9,r9
ram:000b4198  add r28,r29
ram:000b419a  and r25,r13
ram:000b419c  not r13,r11
ram:000b419e  and r10,r11
ram:000b41a0  st.b r11,0x0[r14]
ram:000b41a4  add -0x1,r24
ram:000b41a6  bne 0x000b40dc
ram:000b41a8  jr 0x000b456a
ram:000b41ac  LAB_ram_000b41ac: mov 0x0,r26
ram:000b41ae  addi -0x1,r28,r17
ram:000b41b2  cmp r0,r17
ram:000b41b4  cmovle r0,r17,r24
ram:000b41b8  mov r24,r6
ram:000b41ba  shr 0x3,r6
ram:000b41bc  be 0x000b421e
ram:000b41be  mov r29,r8
ram:000b41c0  mov r9,r7
ram:000b41c2  mov r6,r26
ram:000b41c4  shl 0x3,r26
ram:000b41c6  LAB_ram_000b41c6: ld.bu 0x0[r8],r14
ram:000b41ca  not r14,r13
ram:000b41cc  st.b r13,0x0[r7]
ram:000b41d0  ld.bu 0x1[r8],r12
ram:000b41d4  not r12,r11
ram:000b41d6  st.b r11,0x1[r7]
ram:000b41da  ld.bu 0x2[r8],r10
ram:000b41de  not r10,r17
ram:000b41e0  st.b r17,0x2[r7]
ram:000b41e4  ld.bu 0x3[r8],r16
ram:000b41e8  not r16,r15
ram:000b41ea  st.b r15,0x3[r7]
ram:000b41ee  ld.bu 0x4[r8],r14
ram:000b41f2  not r14,r13
ram:000b41f4  st.b r13,0x4[r7]
ram:000b41f8  ld.bu 0x5[r8],r12
ram:000b41fc  not r12,r11
ram:000b41fe  st.b r11,0x5[r7]
ram:000b4202  ld.bu 0x6[r8],r10
ram:000b4206  not r10,r17
ram:000b4208  st.b r17,0x6[r7]
ram:000b420c  ld.bu 0x7[r8],r16
ram:000b4210  add 0x8,r8
ram:000b4212  not r16,r15
ram:000b4214  st.b r15,0x7[r7]
ram:000b4218  add 0x8,r7
ram:000b421a  add -0x1,r6
ram:000b421c  bne 0x000b41c6
ram:000b421e  LAB_ram_000b421e: andi 0x7,r24,r6
ram:000b4222  be 0x000b4240
ram:000b4224  mov r26,r10
ram:000b4226  add r29,r10
ram:000b4228  mov r26,r11
ram:000b422a  add r9,r11
ram:000b422c  add r6,r26
ram:000b422e  LAB_ram_000b422e: ld.bu 0x0[r10],r14
ram:000b4232  add 0x1,r10
ram:000b4234  not r14,r13
ram:000b4236  st.b r13,0x0[r11]
ram:000b423a  add 0x1,r11
ram:000b423c  add -0x1,r6
ram:000b423e  bne 0x000b422e
ram:000b4240  LAB_ram_000b4240: mov r26,r14
ram:000b4242  add r9,r14
ram:000b4244  ld.bu 0x0[r14],r10
ram:000b4248  add r29,r26
ram:000b424a  or r25,r10
ram:000b424c  st.b r10,0x0[r14]
ram:000b4250  ld.b 0x0[r26],r13
ram:000b4254  addi 0x1c,r9,r9
ram:000b4258  add r28,r29
ram:000b425a  add -0x1,r27
ram:000b425c  and r25,r13
ram:000b425e  not r13,r11
ram:000b4260  and r10,r11
ram:000b4262  st.b r11,0x0[r14]
ram:000b4266  LAB_ram_000b4266: cmp r0,r27
ram:000b4268  bne 0x000b41ac
ram:000b426a  jr 0x000b456a
ram:000b426e  LAB_ram_000b426e: cmp r0,r26
ram:000b4270  bne 0x000b4276
ram:000b4272  jr 0x000b4566
ram:000b4276  LAB_ram_000b4276: movea 0xff,r0,r24
ram:000b427a  sar r26,r24
ram:000b427e  zxb r24
ram:000b4280  not r24,r23
ram:000b4282  zxb r23
ram:000b4284  mov r27,r22
ram:000b4286  mov r22,r25
ram:000b4288  shr 0x1,r25
ram:000b428a  bne 0x000b4290
ram:000b428c  jr 0x000b4408
ram:000b4290  LAB_ram_000b4290: ld.bu 0x0[r9],r10
ram:000b4294  not r23,r11
ram:000b4296  or r11,r10
ram:000b4298  st.b r10,0x0[r9]
ram:000b429c  ld.b 0x0[r29],r14
ram:000b42a0  addi -0x1,r28,r11
ram:000b42a4  mov 0x1,r27
ram:000b42a6  and r24,r14
ram:000b42a8  not r14,r12
ram:000b42aa  and r10,r12
ram:000b42ac  st.b r12,0x0[r9]
ram:000b42b0  cmp r0,r11
ram:000b42b2  cmovle r0,r11,r26
ram:000b42b6  mov r26,r8
ram:000b42b8  shr 0x3,r8
ram:000b42ba  be 0x000b4324
ram:000b42bc  addi 0x1,r29,r7
ram:000b42c0  addi 0x1,r9,r6
ram:000b42c4  mov r8,r17
ram:000b42c6  shl 0x3,r17
ram:000b42c8  addi 0x1,r17,r27
ram:000b42cc  LAB_ram_000b42cc: ld.bu 0x0[r7],r15
ram:000b42d0  not r15,r14
ram:000b42d2  st.b r14,0x0[r6]
ram:000b42d6  ld.bu 0x1[r7],r13
ram:000b42da  not r13,r12
ram:000b42dc  st.b r12,0x1[r6]
ram:000b42e0  ld.bu 0x2[r7],r11
ram:000b42e4  not r11,r10
ram:000b42e6  st.b r10,0x2[r6]
ram:000b42ea  ld.bu 0x3[r7],r17
ram:000b42ee  not r17,r16
ram:000b42f0  st.b r16,0x3[r6]
ram:000b42f4  ld.bu 0x4[r7],r15
ram:000b42f8  not r15,r14
ram:000b42fa  st.b r14,0x4[r6]
ram:000b42fe  ld.bu 0x5[r7],r13
ram:000b4302  not r13,r12
ram:000b4304  st.b r12,0x5[r6]
ram:000b4308  ld.bu 0x6[r7],r11
ram:000b430c  not r11,r10
ram:000b430e  st.b r10,0x6[r6]
ram:000b4312  ld.bu 0x7[r7],r17
ram:000b4316  add 0x8,r7
ram:000b4318  not r17,r16
ram:000b431a  st.b r16,0x7[r6]
ram:000b431e  add 0x8,r6
ram:000b4320  add -0x1,r8
ram:000b4322  bne 0x000b42cc
ram:000b4324  LAB_ram_000b4324: andi 0x7,r26,r8
ram:000b4328  be 0x000b4342
ram:000b432a  mov r27,r10
ram:000b432c  add r29,r10
ram:000b432e  add r9,r27
ram:000b4330  LAB_ram_000b4330: ld.bu 0x0[r10],r15
ram:000b4334  add 0x1,r10
ram:000b4336  not r15,r14
ram:000b4338  st.b r14,0x0[r27]
ram:000b433c  add 0x1,r27
ram:000b433e  add -0x1,r8
ram:000b4340  bne 0x000b4330
ram:000b4342  LAB_ram_000b4342: ld.bu 0x1c[r9],r10
ram:000b4346  add r28,r29
ram:000b4348  not r23,r11
ram:000b434a  or r11,r10
ram:000b434c  st.b r10,0x1c[r9]
ram:000b4350  ld.b 0x0[r29],r14
ram:000b4354  addi -0x1,r28,r11
ram:000b4358  mov 0x1,r27
ram:000b435a  and r24,r14
ram:000b435c  not r14,r12
ram:000b435e  and r10,r12
ram:000b4360  st.b r12,0x1c[r9]
ram:000b4364  addi 0x1c,r9,r9
ram:000b4368  cmp r0,r11
ram:000b436a  cmovle r0,r11,r26
ram:000b436e  mov r26,r8
ram:000b4370  shr 0x3,r8
ram:000b4372  be 0x000b43dc
ram:000b4374  addi 0x1,r29,r7
ram:000b4378  addi 0x1,r9,r6
ram:000b437c  mov r8,r17
ram:000b437e  shl 0x3,r17
ram:000b4380  addi 0x1,r17,r27
ram:000b4384  LAB_ram_000b4384: ld.bu 0x0[r7],r15
ram:000b4388  not r15,r14
ram:000b438a  st.b r14,0x0[r6]
ram:000b438e  ld.bu 0x1[r7],r13
ram:000b4392  not r13,r12
ram:000b4394  st.b r12,0x1[r6]
ram:000b4398  ld.bu 0x2[r7],r11
ram:000b439c  not r11,r10
ram:000b439e  st.b r10,0x2[r6]
ram:000b43a2  ld.bu 0x3[r7],r17
ram:000b43a6  not r17,r16
ram:000b43a8  st.b r16,0x3[r6]
ram:000b43ac  ld.bu 0x4[r7],r15
ram:000b43b0  not r15,r14
ram:000b43b2  st.b r14,0x4[r6]
ram:000b43b6  ld.bu 0x5[r7],r13
ram:000b43ba  not r13,r12
ram:000b43bc  st.b r12,0x5[r6]
ram:000b43c0  ld.bu 0x6[r7],r11
ram:000b43c4  not r11,r10
ram:000b43c6  st.b r10,0x6[r6]
ram:000b43ca  ld.bu 0x7[r7],r17
ram:000b43ce  add 0x8,r7
ram:000b43d0  not r17,r16
ram:000b43d2  st.b r16,0x7[r6]
ram:000b43d6  add 0x8,r6
ram:000b43d8  add -0x1,r8
ram:000b43da  bne 0x000b4384
ram:000b43dc  LAB_ram_000b43dc: andi 0x7,r26,r8
ram:000b43e0  be 0x000b43fa
ram:000b43e2  mov r27,r10
ram:000b43e4  add r29,r10
ram:000b43e6  add r9,r27
ram:000b43e8  LAB_ram_000b43e8: ld.bu 0x0[r10],r15
ram:000b43ec  add 0x1,r10
ram:000b43ee  not r15,r14
ram:000b43f0  st.b r14,0x0[r27]
ram:000b43f4  add 0x1,r27
ram:000b43f6  add -0x1,r8
ram:000b43f8  bne 0x000b43e8
ram:000b43fa  LAB_ram_000b43fa: addi 0x1c,r9,r9
ram:000b43fe  add r28,r29
ram:000b4400  add -0x1,r25
ram:000b4402  be 0x000b4408
ram:000b4404  jr 0x000b4290
ram:000b4408  LAB_ram_000b4408: andi 0x1,r22,r25
ram:000b440c  bne 0x000b4412
ram:000b440e  jr 0x000b456a
ram:000b4412  LAB_ram_000b4412: ld.bu 0x0[r9],r10
ram:000b4416  not r23,r11
ram:000b4418  or r11,r10
ram:000b441a  st.b r10,0x0[r9]
ram:000b441e  ld.b 0x0[r29],r14
ram:000b4422  addi -0x1,r28,r11
ram:000b4426  mov 0x1,r27
ram:000b4428  and r24,r14
ram:000b442a  not r14,r12
ram:000b442c  and r10,r12
ram:000b442e  st.b r12,0x0[r9]
ram:000b4432  cmp r0,r11
ram:000b4434  cmovle r0,r11,r26
ram:000b4438  mov r26,r8
ram:000b443a  shr 0x3,r8
ram:000b443c  be 0x000b44a6
ram:000b443e  addi 0x1,r29,r7
ram:000b4442  addi 0x1,r9,r6
ram:000b4446  mov r8,r17
ram:000b4448  shl 0x3,r17
ram:000b444a  addi 0x1,r17,r27
ram:000b444e  LAB_ram_000b444e: ld.bu 0x0[r7],r15
ram:000b4452  not r15,r14
ram:000b4454  st.b r14,0x0[r6]
ram:000b4458  ld.bu 0x1[r7],r13
ram:000b445c  not r13,r12
ram:000b445e  st.b r12,0x1[r6]
ram:000b4462  ld.bu 0x2[r7],r11
ram:000b4466  not r11,r10
ram:000b4468  st.b r10,0x2[r6]
ram:000b446c  ld.bu 0x3[r7],r17
ram:000b4470  not r17,r16
ram:000b4472  st.b r16,0x3[r6]
ram:000b4476  ld.bu 0x4[r7],r15
ram:000b447a  not r15,r14
ram:000b447c  st.b r14,0x4[r6]
ram:000b4480  ld.bu 0x5[r7],r13
ram:000b4484  not r13,r12
ram:000b4486  st.b r12,0x5[r6]
ram:000b448a  ld.bu 0x6[r7],r11
ram:000b448e  not r11,r10
ram:000b4490  st.b r10,0x6[r6]
ram:000b4494  ld.bu 0x7[r7],r17
ram:000b4498  add 0x8,r7
ram:000b449a  not r17,r16
ram:000b449c  st.b r16,0x7[r6]
ram:000b44a0  add 0x8,r6
ram:000b44a2  add -0x1,r8
ram:000b44a4  bne 0x000b444e
ram:000b44a6  LAB_ram_000b44a6: andi 0x7,r26,r8
ram:000b44aa  be 0x000b44c4
ram:000b44ac  mov r27,r10
ram:000b44ae  add r29,r10
ram:000b44b0  add r9,r27
ram:000b44b2  LAB_ram_000b44b2: ld.bu 0x0[r10],r15
ram:000b44b6  add 0x1,r10
ram:000b44b8  not r15,r14
ram:000b44ba  st.b r14,0x0[r27]
ram:000b44be  add 0x1,r27
ram:000b44c0  add -0x1,r8
ram:000b44c2  bne 0x000b44b2
ram:000b44c4  LAB_ram_000b44c4: addi 0x1c,r9,r9
ram:000b44c8  add r28,r29
ram:000b44ca  add -0x1,r25
ram:000b44cc  bne 0x000b4412
ram:000b44ce  br 0x000b456a
ram:000b44d0  LAB_ram_000b44d0: mov 0x0,r26
ram:000b44d2  cmp r0,r28
ram:000b44d4  cmovle r0,r28,r25
ram:000b44d8  mov r25,r6
ram:000b44da  shr 0x3,r6
ram:000b44dc  be 0x000b453e
ram:000b44de  mov r29,r8
ram:000b44e0  mov r9,r7
ram:000b44e2  mov r6,r26
ram:000b44e4  shl 0x3,r26
ram:000b44e6  LAB_ram_000b44e6: ld.bu 0x0[r8],r10
ram:000b44ea  not r10,r17
ram:000b44ec  st.b r17,0x0[r7]
ram:000b44f0  ld.bu 0x1[r8],r16
ram:000b44f4  not r16,r15
ram:000b44f6  st.b r15,0x1[r7]
ram:000b44fa  ld.bu 0x2[r8],r14
ram:000b44fe  not r14,r13
ram:000b4500  st.b r13,0x2[r7]
ram:000b4504  ld.bu 0x3[r8],r12
ram:000b4508  not r12,r11
ram:000b450a  st.b r11,0x3[r7]
ram:000b450e  ld.bu 0x4[r8],r10
ram:000b4512  not r10,r17
ram:000b4514  st.b r17,0x4[r7]
ram:000b4518  ld.bu 0x5[r8],r16
ram:000b451c  not r16,r15
ram:000b451e  st.b r15,0x5[r7]
ram:000b4522  ld.bu 0x6[r8],r14
ram:000b4526  not r14,r13
ram:000b4528  st.b r13,0x6[r7]
ram:000b452c  ld.bu 0x7[r8],r12
ram:000b4530  add 0x8,r8
ram:000b4532  not r12,r11
ram:000b4534  st.b r11,0x7[r7]
ram:000b4538  add 0x8,r7
ram:000b453a  add -0x1,r6
ram:000b453c  bne 0x000b44e6
ram:000b453e  LAB_ram_000b453e: andi 0x7,r25,r6
ram:000b4542  be 0x000b455e
ram:000b4544  mov r26,r11
ram:000b4546  add r29,r11
ram:000b4548  mov r26,r12
ram:000b454a  add r9,r12
ram:000b454c  LAB_ram_000b454c: ld.bu 0x0[r11],r10
ram:000b4550  add 0x1,r11
ram:000b4552  not r10,r17
ram:000b4554  st.b r17,0x0[r12]
ram:000b4558  add 0x1,r12
ram:000b455a  add -0x1,r6
ram:000b455c  bne 0x000b454c
ram:000b455e  LAB_ram_000b455e: addi 0x1c,r9,r9
ram:000b4562  add r28,r29
ram:000b4564  add -0x1,r27
ram:000b4566  LAB_ram_000b4566: cmp r0,r27
ram:000b4568  bne 0x000b44d0
ram:000b456a  LAB_ram_000b456a: ld.w 0x30[sp],r20
ram:000b456e  ld.w 0x2c[sp],r21
ram:000b4572  ld.w 0x28[sp],r22
ram:000b4576  ld.w 0x24[sp],r23
ram:000b457a  ld.w 0x20[sp],r24
ram:000b457e  ld.w 0x1c[sp],r25
ram:000b4582  ld.w 0x18[sp],r26
ram:000b4586  ld.w 0x14[sp],r27
ram:000b458a  ld.w 0x10[sp],r28
ram:000b458e  ld.w 0xc[sp],r29
ram:000b4592  ld.w 0x34[sp],lp
ram:000b4596  addi 0x38,sp,sp
ram:000b459a  jmp [lp]
*/
