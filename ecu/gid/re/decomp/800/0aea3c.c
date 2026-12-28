// FUN_ram_000aea3c @ ram:000aea3c  (19616 bytes)

void FUN_ram_000aea3c(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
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
  if (DAT_ram_010027f2 == '\0') {
    bVar5 = (byte)uVar22;
    if ((DAT_ram_010454ac & 2) == 0) {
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
LAB_ram_000aed2a:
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
          goto LAB_ram_000aed2a;
        }
      }
      pbVar15 = pbVar15 + 0x1c;
      param_7 = param_7 + param_6;
    }
    DAT_ram_010027f2 = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:000aea3c  addi -0x38,sp,sp
ram:000aea40  st.w lp,0x34[sp]
ram:000aea44  st.w r21,0x2c[sp]
ram:000aea48  st.w r23,0x24[sp]
ram:000aea4c  st.w r25,0x1c[sp]
ram:000aea50  mov r7,lp
ram:000aea52  st.w r8,0x8[sp]
ram:000aea56  st.w r27,0x14[sp]
ram:000aea5a  mov r9,r27
ram:000aea5c  st.w r28,0x10[sp]
ram:000aea60  ld.w 0x3c[sp],r28
ram:000aea64  st.w r29,0xc[sp]
ram:000aea68  ld.w 0x40[sp],r29
ram:000aea6c  st.w r26,0x18[sp]
ram:000aea70  ld.w 0x44[sp],r26
ram:000aea74  st.w r20,0x30[sp]
ram:000aea78  mov r6,r16
ram:000aea7a  sar 0x1f,r16
ram:000aea7c  andi 0x7,r16,r15
ram:000aea80  add r6,r15
ram:000aea82  mov -0x8,r14
ram:000aea84  and r14,r15
ram:000aea86  st.w r24,0x20[sp]
ram:000aea8a  mov r6,r24
ram:000aea8c  sub r15,r24
ram:000aea8e  zxb r24
ram:000aea90  st.w r22,0x28[sp]
ram:000aea94  movea 0xff,r0,r22
ram:000aea98  sar r24,r22
ram:000aea9c  zxb r22
ram:000aea9e  not r22,r20
ram:000aeaa0  zxb r20
ram:000aeaa2  mov r8,r7
ram:000aeaa4  add r26,r7
ram:000aeaa6  mov r7,r23
ram:000aeaa8  sar 0x1f,r23
ram:000aeaaa  andi 0x7,r23,r14
ram:000aeaae  add r7,r14
ram:000aeab0  mov -0x8,r13
ram:000aeab2  and r13,r14
ram:000aeab4  mov r7,r21
ram:000aeab6  sub r14,r21
ram:000aeab8  zxb r21
ram:000aeaba  mov 0x8,r17
ram:000aeabc  sub r21,r17
ram:000aeabe  zxb r17
ram:000aeac0  movea 0xff,r0,r25
ram:000aeac4  shl r17,r25
ram:000aeac8  zxb r25
ram:000aeaca  mul 0x1c,lp,r0
ram:000aeace  mov 0x8,r8
ram:000aead0  mov 0x3ff8304,r11
ram:000aead6  add r11,lp
ram:000aead8  mov r6,r9
ram:000aeada  sub r26,r6
ram:000aeadc  mov r6,r14
ram:000aeade  sar 0x1f,r14
ram:000aeae0  andi 0x7,r14,r11
ram:000aeae4  add r6,r11
ram:000aeae6  and r13,r11
ram:000aeae8  sub r11,r6
ram:000aeaea  zxb r6
ram:000aeaec  sub r6,r8
ram:000aeaee  zxb r8
ram:000aeaf0  shr 0x1d,r16
ram:000aeaf2  add r16,r9
ram:000aeaf4  sar 0x3,r9
ram:000aeaf6  add lp,r9
ram:000aeaf8  movea 0xff,r0,r11
ram:000aeafc  shl r6,r11
ram:000aeb00  not r11,lp
ram:000aeb02  zxb lp
ram:000aeb04  cmp r24,r26
ram:000aeb06  ble 0x000aeb1c
ram:000aeb08  movea 0x100,r0,r15
ram:000aeb0c  sub r6,r15
ram:000aeb0e  mov r15,r8
ram:000aeb10  zxb r8
ram:000aeb12  mov r8,r14
ram:000aeb14  sub r24,r14
ram:000aeb16  addi 0x8,r14,r6
ram:000aeb1a  zxb r6
ram:000aeb1c  LAB_ram_000aeb1c: movhi 0x100,r0,r11
ram:000aeb20  ld.bu 0x27f2[r11],r11
ram:000aeb24  cmp r0,r11
ram:000aeb26  bne 0x000aeb2c
ram:000aeb28  jr 0x000aed54
ram:000aeb2c  LAB_ram_000aeb2c: shr 0x1d,r23
ram:000aeb2e  cmp r21,r8
ram:000aeb30  bc 0x000aeb3a
ram:000aeb32  add r23,r7
ram:000aeb34  sar 0x3,r7
ram:000aeb36  add -0x1,r7
ram:000aeb38  br 0x000aeb3e
ram:000aeb3a  LAB_ram_000aeb3a: add r23,r7
ram:000aeb3c  sar 0x3,r7
ram:000aeb3e  LAB_ram_000aeb3e: mov r7,r23
ram:000aeb40  jr 0x000aed40
ram:000aeb44  LAB_ram_000aeb44: ld.bu 0x0[r29],r17
ram:000aeb48  ld.bu 0x0[r9],r13
ram:000aeb4c  mov 0x1,r24
ram:000aeb4e  sar r6,r17
ram:000aeb52  not r17,r14
ram:000aeb54  and r14,r13
ram:000aeb56  st.b r13,0x0[r9]
ram:000aeb5a  cmp r21,r8
ram:000aeb5c  bnc 0x000aeb68
ram:000aeb5e  mov r29,r12
ram:000aeb60  addi 0x1,r9,r13
ram:000aeb64  jr 0x000aecfc
ram:000aeb68  LAB_ram_000aeb68: cmp r0,r23
ram:000aeb6a  cmovle r0,r23,r22
ram:000aeb6e  mov r22,r25
ram:000aeb70  shr 0x3,r25
ram:000aeb72  bne 0x000aeb78
ram:000aeb74  jr 0x000aec7c
ram:000aeb78  LAB_ram_000aeb78: mov r29,r7
ram:000aeb7a  addi 0x1,r9,r26
ram:000aeb7e  mov r25,r17
ram:000aeb80  shl 0x3,r17
ram:000aeb82  add r17,r24
ram:000aeb84  LAB_ram_000aeb84: ld.bu 0x1[r7],r15
ram:000aeb88  ld.bu 0x0[r7],r12
ram:000aeb8c  sar r6,r15
ram:000aeb90  shl r8,r12
ram:000aeb94  or r15,r12
ram:000aeb96  ld.bu 0x0[r26],r15
ram:000aeb9a  not r12,r16
ram:000aeb9c  and r16,r15
ram:000aeb9e  st.b r15,0x0[r26]
ram:000aeba2  ld.bu 0x2[r7],r14
ram:000aeba6  ld.bu 0x1[r7],r11
ram:000aebaa  sar r6,r14
ram:000aebae  shl r8,r11
ram:000aebb2  or r14,r11
ram:000aebb4  ld.bu 0x1[r26],r14
ram:000aebb8  not r11,r15
ram:000aebba  and r15,r14
ram:000aebbc  st.b r14,0x1[r26]
ram:000aebc0  ld.bu 0x3[r7],r13
ram:000aebc4  ld.bu 0x2[r7],r10
ram:000aebc8  sar r6,r13
ram:000aebcc  shl r8,r10
ram:000aebd0  or r13,r10
ram:000aebd2  ld.bu 0x2[r26],r13
ram:000aebd6  not r10,r14
ram:000aebd8  and r14,r13
ram:000aebda  st.b r13,0x2[r26]
ram:000aebde  ld.bu 0x4[r7],r12
ram:000aebe2  ld.bu 0x3[r7],r17
ram:000aebe6  sar r6,r12
ram:000aebea  shl r8,r17
ram:000aebee  or r12,r17
ram:000aebf0  ld.bu 0x3[r26],r12
ram:000aebf4  not r17,r13
ram:000aebf6  and r13,r12
ram:000aebf8  st.b r12,0x3[r26]
ram:000aebfc  ld.bu 0x5[r7],r11
ram:000aec00  ld.bu 0x4[r7],r16
ram:000aec04  sar r6,r11
ram:000aec08  shl r8,r16
ram:000aec0c  or r11,r16
ram:000aec0e  ld.bu 0x4[r26],r11
ram:000aec12  not r16,r12
ram:000aec14  and r12,r11
ram:000aec16  st.b r11,0x4[r26]
ram:000aec1a  ld.bu 0x6[r7],r10
ram:000aec1e  ld.bu 0x5[r7],r15
ram:000aec22  sar r6,r10
ram:000aec26  shl r8,r15
ram:000aec2a  or r10,r15
ram:000aec2c  ld.bu 0x5[r26],r10
ram:000aec30  not r15,r11
ram:000aec32  and r11,r10
ram:000aec34  st.b r10,0x5[r26]
ram:000aec38  ld.bu 0x7[r7],r17
ram:000aec3c  ld.bu 0x6[r7],r14
ram:000aec40  sar r6,r17
ram:000aec44  shl r8,r14
ram:000aec48  or r17,r14
ram:000aec4a  ld.bu 0x6[r26],r17
ram:000aec4e  not r14,r10
ram:000aec50  and r10,r17
ram:000aec52  st.b r17,0x6[r26]
ram:000aec56  ld.bu 0x8[r7],r16
ram:000aec5a  ld.bu 0x7[r7],r13
ram:000aec5e  sar r6,r16
ram:000aec62  shl r8,r13
ram:000aec66  or r16,r13
ram:000aec68  ld.bu 0x7[r26],r16
ram:000aec6c  not r13,r17
ram:000aec6e  add 0x8,r7
ram:000aec70  and r17,r16
ram:000aec72  st.b r16,0x7[r26]
ram:000aec76  add 0x8,r26
ram:000aec78  add -0x1,r25
ram:000aec7a  bne 0x000aeb84
ram:000aec7c  LAB_ram_000aec7c: andi 0x7,r22,r25
ram:000aec80  be 0x000aecb4
ram:000aec82  addi -0x1,r24,r12
ram:000aec86  add r29,r12
ram:000aec88  mov r24,r16
ram:000aec8a  add r9,r16
ram:000aec8c  add r25,r24
ram:000aec8e  LAB_ram_000aec8e: ld.bu 0x1[r12],r14
ram:000aec92  ld.bu 0x0[r12],r11
ram:000aec96  sar r6,r14
ram:000aec9a  shl r8,r11
ram:000aec9e  or r14,r11
ram:000aeca0  ld.bu 0x0[r16],r14
ram:000aeca4  not r11,r15
ram:000aeca6  add 0x1,r12
ram:000aeca8  and r15,r14
ram:000aecaa  st.b r14,0x0[r16]
ram:000aecae  add 0x1,r16
ram:000aecb0  add -0x1,r25
ram:000aecb2  bne 0x000aec8e
ram:000aecb4  LAB_ram_000aecb4: cmp r0,r21
ram:000aecb6  be 0x000aed38
ram:000aecb8  addi -0x1,r24,r12
ram:000aecbc  add r29,r12
ram:000aecbe  ld.bu 0x0[r12],r10
ram:000aecc2  mov r24,r15
ram:000aecc4  add r29,r15
ram:000aecc6  ld.bu 0x0[r15],r14
ram:000aecca  shl r8,r10
ram:000aecce  sar r6,r14
ram:000aecd2  or r10,r14
ram:000aecd4  mov r14,r17
ram:000aecd6  br 0x000aed2a
ram:000aecd8  LAB_ram_000aecd8: ld.bu 0x1[r12],r10
ram:000aecdc  ld.bu 0x0[r12],r15
ram:000aece0  sar r6,r10
ram:000aece4  shl r8,r15
ram:000aece8  or r10,r15
ram:000aecea  ld.bu 0x0[r13],r10
ram:000aecee  not r15,r11
ram:000aecf0  add 0x1,r12
ram:000aecf2  add 0x1,r24
ram:000aecf4  and r11,r10
ram:000aecf6  st.b r10,0x0[r13]
ram:000aecfa  add 0x1,r13
ram:000aecfc  LAB_ram_000aecfc: cmp r23,r24
ram:000aecfe  ble 0x000aecd8
ram:000aed00  addi -0x1,r24,r10
ram:000aed04  mov r10,r17
ram:000aed06  add r29,r17
ram:000aed08  ld.bu 0x0[r17],r16
ram:000aed0c  mov r10,r12
ram:000aed0e  add r9,r12
ram:000aed10  ld.bu 0x0[r12],r11
ram:000aed14  sar r6,r16
ram:000aed18  not r16,r13
ram:000aed1a  add r29,r10
ram:000aed1c  and r13,r11
ram:000aed1e  st.b r11,0x0[r12]
ram:000aed22  ld.bu 0x0[r10],r17
ram:000aed26  shl r8,r17
ram:000aed2a  LAB_ram_000aed2a: add r9,r24
ram:000aed2c  ld.bu 0x0[r24],r13
ram:000aed30  not r17,r15
ram:000aed32  and r15,r13
ram:000aed34  st.b r13,0x0[r24]
ram:000aed38  LAB_ram_000aed38: addi 0x1c,r9,r9
ram:000aed3c  add r28,r29
ram:000aed3e  add -0x1,r27
ram:000aed40  LAB_ram_000aed40: cmp r0,r27
ram:000aed42  be 0x000aed48
ram:000aed44  jr 0x000aeb44
ram:000aed48  LAB_ram_000aed48: movhi 0x100,r0,r1
ram:000aed4c  st.b r27,0x27f2[r1]
ram:000aed50  jr 0x000b36aa
ram:000aed54  LAB_ram_000aed54: movhi 0x104,r0,r11
ram:000aed58  ld.b 0x54ac[r11],r11
ram:000aed5c  shr 0x2,r11
ram:000aed5e  ld.w 0x48[sp],r11
ram:000aed62  ld.bu 0x1[r11],r11
ram:000aed66  bc 0x000aed6c
ram:000aed68  jr 0x000b116e
ram:000aed6c  LAB_ram_000aed6c: cmp r0,r11
ram:000aed6e  bne 0x000aed74
ram:000aed70  jr 0x000affa2
ram:000aed74  LAB_ram_000aed74: cmp r0,r6
ram:000aed76  bne 0x000aed7c
ram:000aed78  jr 0x000af732
ram:000aed7c  LAB_ram_000aed7c: cmp r0,r26
ram:000aed7e  bne 0x000aed84
ram:000aed80  jr 0x000af26a
ram:000aed84  LAB_ram_000aed84: cmp r24,r26
ram:000aed86  bgt 0x000aed8c
ram:000aed88  jr 0x000af26a
ram:000aed8c  LAB_ram_000aed8c: shr 0x1d,r23
ram:000aed8e  add r23,r7
ram:000aed90  sar 0x3,r7
ram:000aed92  addi -0x1,r7,r23
ram:000aed96  bn 0x000aed9c
ram:000aed98  jr 0x000aeea6
ram:000aed9c  LAB_ram_000aed9c: ld.w 0x8[sp],r16
ram:000aeda0  mov 0x8,r18
ram:000aeda2  movea 0xff,r0,r8
ram:000aeda6  mov r27,r25
ram:000aeda8  subr r18,r16
ram:000aedaa  shl r16,r8
ram:000aedae  zxb r8
ram:000aedb0  sar r26,r8
ram:000aedb4  zxb r8
ram:000aedb6  mov r25,r6
ram:000aedb8  shr 0x3,r6
ram:000aedba  be 0x000aee78
ram:000aedbc  mov r26,r7
ram:000aedbe  sub r24,r7
ram:000aedc0  LAB_ram_000aedc0: ld.b 0x0[r29],r12
ram:000aedc4  ld.bu 0x0[r9],r11
ram:000aedc8  add r28,r29
ram:000aedca  and r8,r12
ram:000aedcc  shl r7,r12
ram:000aedd0  or r12,r11
ram:000aedd2  st.b r11,0x0[r9]
ram:000aedd6  ld.b 0x0[r29],r13
ram:000aedda  ld.bu 0x1c[r9],r12
ram:000aedde  add r28,r29
ram:000aede0  and r8,r13
ram:000aede2  shl r7,r13
ram:000aede6  or r13,r12
ram:000aede8  st.b r12,0x1c[r9]
ram:000aedec  ld.b 0x0[r29],r14
ram:000aedf0  ld.bu 0x38[r9],r13
ram:000aedf4  add r28,r29
ram:000aedf6  and r8,r14
ram:000aedf8  shl r7,r14
ram:000aedfc  or r14,r13
ram:000aedfe  st.b r13,0x38[r9]
ram:000aee02  ld.b 0x0[r29],r15
ram:000aee06  add r28,r29
ram:000aee08  ld.bu 0x54[r9],r14
ram:000aee0c  and r8,r15
ram:000aee0e  shl r7,r15
ram:000aee12  or r15,r14
ram:000aee14  st.b r14,0x54[r9]
ram:000aee18  ld.b 0x0[r29],r16
ram:000aee1c  ld.bu 0x70[r9],r15
ram:000aee20  add r28,r29
ram:000aee22  and r8,r16
ram:000aee24  shl r7,r16
ram:000aee28  or r16,r15
ram:000aee2a  st.b r15,0x70[r9]
ram:000aee2e  ld.b 0x0[r29],r17
ram:000aee32  add r28,r29
ram:000aee34  ld.bu 0x8c[r9],r16
ram:000aee38  and r8,r17
ram:000aee3a  shl r7,r17
ram:000aee3e  or r17,r16
ram:000aee40  st.b r16,0x8c[r9]
ram:000aee44  ld.b 0x0[r29],r10
ram:000aee48  ld.bu 0xa8[r9],r17
ram:000aee4c  add r28,r29
ram:000aee4e  and r8,r10
ram:000aee50  shl r7,r10
ram:000aee54  or r10,r17
ram:000aee56  st.b r17,0xa8[r9]
ram:000aee5a  ld.b 0x0[r29],r11
ram:000aee5e  ld.bu 0xc4[r9],r10
ram:000aee62  add r28,r29
ram:000aee64  and r8,r11
ram:000aee66  shl r7,r11
ram:000aee6a  or r11,r10
ram:000aee6c  st.b r10,0xc4[r9]
ram:000aee70  addi 0xe0,r9,r9
ram:000aee74  add -0x1,r6
ram:000aee76  bne 0x000aedc0
ram:000aee78  LAB_ram_000aee78: andi 0x7,r25,r6
ram:000aee7c  bne 0x000aee82
ram:000aee7e  jr 0x000b36aa
ram:000aee82  LAB_ram_000aee82: sub r24,r26
ram:000aee84  LAB_ram_000aee84: ld.b 0x0[r29],r11
ram:000aee88  ld.bu 0x0[r9],r10
ram:000aee8c  add r28,r29
ram:000aee8e  and r8,r11
ram:000aee90  shl r26,r11
ram:000aee94  or r11,r10
ram:000aee96  st.b r10,0x0[r9]
ram:000aee9a  addi 0x1c,r9,r9
ram:000aee9e  add -0x1,r6
ram:000aeea0  bne 0x000aee84
ram:000aeea2  jr 0x000b36aa
ram:000aeea6  LAB_ram_000aeea6: cmp 0x8,r6
ram:000aeea8  bh 0x000aeeae
ram:000aeeaa  jr 0x000af25e
ram:000aeeae  LAB_ram_000aeeae: movea 0x10,r0,r13
ram:000aeeb2  sub r6,r13
ram:000aeeb4  mov r13,r6
ram:000aeeb6  zxb r6
ram:000aeeb8  jr 0x000af08a
ram:000aeebc  LAB_ram_000aeebc: ld.bu 0x0[r29],r12
ram:000aeec0  mov r22,r17
ram:000aeec2  shl r8,r12
ram:000aeec6  and r12,r17
ram:000aeec8  ld.bu 0x0[r9],r12
ram:000aeecc  or r17,r12
ram:000aeece  st.b r12,0x0[r9]
ram:000aeed2  ld.bu 0x1[r29],r11
ram:000aeed6  mov 0x1,r26
ram:000aeed8  addi -0x1,r23,r15
ram:000aeedc  sar r6,r11
ram:000aeee0  or r11,r12
ram:000aeee2  st.b r12,0x0[r9]
ram:000aeee6  cmp r0,r15
ram:000aeee8  cmovle r0,r15,r24
ram:000aeeec  mov r24,r7
ram:000aeeee  shr 0x3,r7
ram:000aeef0  bne 0x000aeef6
ram:000aeef2  jr 0x000af012
ram:000aeef6  LAB_ram_000aeef6: addi 0x1,r29,r17
ram:000aeefa  addi 0x1,r9,r12
ram:000aeefe  mov r7,r13
ram:000aef00  shl 0x3,r13
ram:000aef02  addi 0x1,r13,r26
ram:000aef06  LAB_ram_000aef06: ld.bu 0x1[r17],r11
ram:000aef0a  ld.bu 0x0[r12],r16
ram:000aef0e  sar r6,r11
ram:000aef12  or r11,r16
ram:000aef14  st.b r16,0x0[r12]
ram:000aef18  ld.bu 0x0[r17],r15
ram:000aef1c  shl r8,r15
ram:000aef20  or r15,r16
ram:000aef22  st.b r16,0x0[r12]
ram:000aef26  ld.bu 0x2[r17],r11
ram:000aef2a  ld.bu 0x1[r12],r16
ram:000aef2e  sar r6,r11
ram:000aef32  or r11,r16
ram:000aef34  st.b r16,0x1[r12]
ram:000aef38  ld.bu 0x1[r17],r15
ram:000aef3c  shl r8,r15
ram:000aef40  or r15,r16
ram:000aef42  st.b r16,0x1[r12]
ram:000aef46  ld.bu 0x3[r17],r11
ram:000aef4a  ld.bu 0x2[r12],r16
ram:000aef4e  sar r6,r11
ram:000aef52  or r11,r16
ram:000aef54  st.b r16,0x2[r12]
ram:000aef58  ld.bu 0x2[r17],r15
ram:000aef5c  shl r8,r15
ram:000aef60  or r15,r16
ram:000aef62  st.b r16,0x2[r12]
ram:000aef66  ld.bu 0x4[r17],r11
ram:000aef6a  ld.bu 0x3[r12],r16
ram:000aef6e  sar r6,r11
ram:000aef72  or r11,r16
ram:000aef74  st.b r16,0x3[r12]
ram:000aef78  ld.bu 0x3[r17],r15
ram:000aef7c  shl r8,r15
ram:000aef80  or r15,r16
ram:000aef82  st.b r16,0x3[r12]
ram:000aef86  ld.bu 0x5[r17],r11
ram:000aef8a  ld.bu 0x4[r12],r16
ram:000aef8e  sar r6,r11
ram:000aef92  or r11,r16
ram:000aef94  st.b r16,0x4[r12]
ram:000aef98  ld.bu 0x4[r17],r15
ram:000aef9c  shl r8,r15
ram:000aefa0  or r15,r16
ram:000aefa2  st.b r16,0x4[r12]
ram:000aefa6  ld.bu 0x6[r17],r11
ram:000aefaa  ld.bu 0x5[r12],r16
ram:000aefae  sar r6,r11
ram:000aefb2  or r11,r16
ram:000aefb4  st.b r16,0x5[r12]
ram:000aefb8  ld.bu 0x5[r17],r15
ram:000aefbc  shl r8,r15
ram:000aefc0  or r15,r16
ram:000aefc2  st.b r16,0x5[r12]
ram:000aefc6  ld.bu 0x7[r17],r11
ram:000aefca  ld.bu 0x6[r12],r16
ram:000aefce  sar r6,r11
ram:000aefd2  or r11,r16
ram:000aefd4  st.b r16,0x6[r12]
ram:000aefd8  ld.bu 0x6[r17],r15
ram:000aefdc  shl r8,r15
ram:000aefe0  or r15,r16
ram:000aefe2  st.b r16,0x6[r12]
ram:000aefe6  ld.bu 0x8[r17],r11
ram:000aefea  ld.bu 0x7[r12],r16
ram:000aefee  sar r6,r11
ram:000aeff2  or r11,r16
ram:000aeff4  st.b r16,0x7[r12]
ram:000aeff8  ld.bu 0x7[r17],r15
ram:000aeffc  add 0x8,r17
ram:000aeffe  shl r8,r15
ram:000af002  or r15,r16
ram:000af004  st.b r16,0x7[r12]
ram:000af008  add 0x8,r12
ram:000af00a  add -0x1,r7
ram:000af00c  be 0x000af012
ram:000af00e  jr 0x000aef06
ram:000af012  LAB_ram_000af012: andi 0x7,r24,r7
ram:000af016  be 0x000af04a
ram:000af018  mov r26,r13
ram:000af01a  add r29,r13
ram:000af01c  mov r26,r12
ram:000af01e  add r9,r12
ram:000af020  add r7,r26
ram:000af022  LAB_ram_000af022: ld.bu 0x1[r13],r11
ram:000af026  ld.bu 0x0[r12],r16
ram:000af02a  sar r6,r11
ram:000af02e  or r11,r16
ram:000af030  st.b r16,0x0[r12]
ram:000af034  ld.bu 0x0[r13],r15
ram:000af038  add 0x1,r13
ram:000af03a  shl r8,r15
ram:000af03e  or r15,r16
ram:000af040  st.b r16,0x0[r12]
ram:000af044  add 0x1,r12
ram:000af046  add -0x1,r7
ram:000af048  bne 0x000af022
ram:000af04a  LAB_ram_000af04a: mov r26,r11
ram:000af04c  add r29,r11
ram:000af04e  ld.b 0x0[r11],r13
ram:000af052  mov r26,r15
ram:000af054  add r9,r15
ram:000af056  ld.bu 0x0[r15],r12
ram:000af05a  and lp,r13
ram:000af05c  shl r8,r13
ram:000af060  addi 0x1,r26,r11
ram:000af064  or r13,r12
ram:000af066  st.b r12,0x0[r15]
ram:000af06a  add r29,r11
ram:000af06c  ld.b 0x0[r11],r12
ram:000af070  ld.bu 0x0[r15],r11
ram:000af074  addi 0x1c,r9,r9
ram:000af078  add r28,r29
ram:000af07a  and r25,r12
ram:000af07c  zxb r12
ram:000af07e  sar r6,r12
ram:000af082  or r12,r11
ram:000af084  st.b r11,0x0[r15]
ram:000af088  add -0x1,r27
ram:000af08a  LAB_ram_000af08a: cmp r0,r27
ram:000af08c  be 0x000af092
ram:000af08e  jr 0x000aeebc
ram:000af092  LAB_ram_000af092: jr 0x000b36aa
ram:000af096  LAB_ram_000af096: ld.bu 0x0[r29],r17
ram:000af09a  mov r22,r14
ram:000af09c  shl r8,r17
ram:000af0a0  and r17,r14
ram:000af0a2  ld.bu 0x0[r9],r17
ram:000af0a6  or r14,r17
ram:000af0a8  st.b r17,0x0[r9]
ram:000af0ac  ld.bu 0x1[r29],r16
ram:000af0b0  mov 0x1,r26
ram:000af0b2  sar r6,r16
ram:000af0b6  or r16,r17
ram:000af0b8  st.b r17,0x0[r9]
ram:000af0bc  cmp r0,r23
ram:000af0be  cmovle r0,r23,r24
ram:000af0c2  mov r24,r7
ram:000af0c4  shr 0x3,r7
ram:000af0c6  bne 0x000af0cc
ram:000af0c8  jr 0x000af1e8
ram:000af0cc  LAB_ram_000af0cc: addi 0x1,r29,r15
ram:000af0d0  addi 0x1,r9,r10
ram:000af0d4  mov r7,r11
ram:000af0d6  shl 0x3,r11
ram:000af0d8  addi 0x1,r11,r26
ram:000af0dc  LAB_ram_000af0dc: ld.bu 0x1[r15],r17
ram:000af0e0  ld.bu 0x0[r10],r14
ram:000af0e4  sar r6,r17
ram:000af0e8  or r17,r14
ram:000af0ea  st.b r14,0x0[r10]
ram:000af0ee  ld.bu 0x0[r15],r13
ram:000af0f2  shl r8,r13
ram:000af0f6  or r13,r14
ram:000af0f8  st.b r14,0x0[r10]
ram:000af0fc  ld.bu 0x2[r15],r17
ram:000af100  ld.bu 0x1[r10],r14
ram:000af104  sar r6,r17
ram:000af108  or r17,r14
ram:000af10a  st.b r14,0x1[r10]
ram:000af10e  ld.bu 0x1[r15],r13
ram:000af112  shl r8,r13
ram:000af116  or r13,r14
ram:000af118  st.b r14,0x1[r10]
ram:000af11c  ld.bu 0x3[r15],r17
ram:000af120  ld.bu 0x2[r10],r14
ram:000af124  sar r6,r17
ram:000af128  or r17,r14
ram:000af12a  st.b r14,0x2[r10]
ram:000af12e  ld.bu 0x2[r15],r13
ram:000af132  shl r8,r13
ram:000af136  or r13,r14
ram:000af138  st.b r14,0x2[r10]
ram:000af13c  ld.bu 0x4[r15],r17
ram:000af140  ld.bu 0x3[r10],r14
ram:000af144  sar r6,r17
ram:000af148  or r17,r14
ram:000af14a  st.b r14,0x3[r10]
ram:000af14e  ld.bu 0x3[r15],r13
ram:000af152  shl r8,r13
ram:000af156  or r13,r14
ram:000af158  st.b r14,0x3[r10]
ram:000af15c  ld.bu 0x5[r15],r17
ram:000af160  ld.bu 0x4[r10],r14
ram:000af164  sar r6,r17
ram:000af168  or r17,r14
ram:000af16a  st.b r14,0x4[r10]
ram:000af16e  ld.bu 0x4[r15],r13
ram:000af172  shl r8,r13
ram:000af176  or r13,r14
ram:000af178  st.b r14,0x4[r10]
ram:000af17c  ld.bu 0x6[r15],r17
ram:000af180  ld.bu 0x5[r10],r14
ram:000af184  sar r6,r17
ram:000af188  or r17,r14
ram:000af18a  st.b r14,0x5[r10]
ram:000af18e  ld.bu 0x5[r15],r13
ram:000af192  shl r8,r13
ram:000af196  or r13,r14
ram:000af198  st.b r14,0x5[r10]
ram:000af19c  ld.bu 0x7[r15],r17
ram:000af1a0  ld.bu 0x6[r10],r14
ram:000af1a4  sar r6,r17
ram:000af1a8  or r17,r14
ram:000af1aa  st.b r14,0x6[r10]
ram:000af1ae  ld.bu 0x6[r15],r13
ram:000af1b2  shl r8,r13
ram:000af1b6  or r13,r14
ram:000af1b8  st.b r14,0x6[r10]
ram:000af1bc  ld.bu 0x8[r15],r17
ram:000af1c0  ld.bu 0x7[r10],r14
ram:000af1c4  sar r6,r17
ram:000af1c8  or r17,r14
ram:000af1ca  st.b r14,0x7[r10]
ram:000af1ce  ld.bu 0x7[r15],r13
ram:000af1d2  add 0x8,r15
ram:000af1d4  shl r8,r13
ram:000af1d8  or r13,r14
ram:000af1da  st.b r14,0x7[r10]
ram:000af1de  add 0x8,r10
ram:000af1e0  add -0x1,r7
ram:000af1e2  be 0x000af1e8
ram:000af1e4  jr 0x000af0dc
ram:000af1e8  LAB_ram_000af1e8: andi 0x7,r24,r7
ram:000af1ec  be 0x000af220
ram:000af1ee  mov r26,r11
ram:000af1f0  add r29,r11
ram:000af1f2  mov r26,r10
ram:000af1f4  add r9,r10
ram:000af1f6  add r7,r26
ram:000af1f8  LAB_ram_000af1f8: ld.bu 0x1[r11],r17
ram:000af1fc  ld.bu 0x0[r10],r14
ram:000af200  sar r6,r17
ram:000af204  or r17,r14
ram:000af206  st.b r14,0x0[r10]
ram:000af20a  ld.bu 0x0[r11],r13
ram:000af20e  add 0x1,r11
ram:000af210  shl r8,r13
ram:000af214  or r13,r14
ram:000af216  st.b r14,0x0[r10]
ram:000af21a  add 0x1,r10
ram:000af21c  add -0x1,r7
ram:000af21e  bne 0x000af1f8
ram:000af220  LAB_ram_000af220: mov r26,r17
ram:000af222  add r29,r17
ram:000af224  ld.bu 0x0[r17],r16
ram:000af228  addi -0x1,r26,r13
ram:000af22c  add r9,r13
ram:000af22e  ld.bu 0x0[r13],r11
ram:000af232  sar r6,r16
ram:000af236  mov r26,r10
ram:000af238  add r29,r10
ram:000af23a  or r16,r11
ram:000af23c  st.b r11,0x0[r13]
ram:000af240  ld.b 0x0[r10],r12
ram:000af244  add r9,r26
ram:000af246  ld.bu 0x0[r26],r10
ram:000af24a  addi 0x1c,r9,r9
ram:000af24e  and r25,r12
ram:000af250  shl r8,r12
ram:000af254  or r12,r10
ram:000af256  st.b r10,0x0[r26]
ram:000af25a  add r28,r29
ram:000af25c  add -0x1,r27
ram:000af25e  LAB_ram_000af25e: cmp r0,r27
ram:000af260  be 0x000af266
ram:000af262  jr 0x000af096
ram:000af266  LAB_ram_000af266: jr 0x000b36aa
ram:000af26a  LAB_ram_000af26a: shr 0x1d,r23
ram:000af26c  cmp r21,r8
ram:000af26e  bnc 0x000af274
ram:000af270  jr 0x000af560
ram:000af274  LAB_ram_000af274: add r23,r7
ram:000af276  sar 0x3,r7
ram:000af278  addi -0x1,r7,r23
ram:000af27c  bn 0x000af282
ram:000af27e  jr 0x000af554
ram:000af282  LAB_ram_000af282: ld.w 0x8[sp],r10
ram:000af286  mov 0x8,r18
ram:000af288  movea 0xff,r0,r8
ram:000af28c  mov r27,r25
ram:000af28e  subr r18,r10
ram:000af290  shl r10,r8
ram:000af294  zxb r8
ram:000af296  sar r26,r8
ram:000af29a  zxb r8
ram:000af29c  mov r25,r6
ram:000af29e  shr 0x3,r6
ram:000af2a0  be 0x000af36e
ram:000af2a2  mov r24,r7
ram:000af2a4  sub r26,r7
ram:000af2a6  LAB_ram_000af2a6: ld.b 0x0[r29],r14
ram:000af2aa  ld.bu 0x0[r9],r13
ram:000af2ae  add r28,r29
ram:000af2b0  and r8,r14
ram:000af2b2  zxb r14
ram:000af2b4  sar r7,r14
ram:000af2b8  or r14,r13
ram:000af2ba  st.b r13,0x0[r9]
ram:000af2be  ld.b 0x0[r29],r15
ram:000af2c2  ld.bu 0x1c[r9],r14
ram:000af2c6  add r28,r29
ram:000af2c8  and r8,r15
ram:000af2ca  zxb r15
ram:000af2cc  sar r7,r15
ram:000af2d0  or r15,r14
ram:000af2d2  st.b r14,0x1c[r9]
ram:000af2d6  ld.b 0x0[r29],r16
ram:000af2da  add r28,r29
ram:000af2dc  ld.bu 0x38[r9],r15
ram:000af2e0  and r8,r16
ram:000af2e2  zxb r16
ram:000af2e4  sar r7,r16
ram:000af2e8  or r16,r15
ram:000af2ea  st.b r15,0x38[r9]
ram:000af2ee  ld.b 0x0[r29],r17
ram:000af2f2  add r28,r29
ram:000af2f4  ld.bu 0x54[r9],r16
ram:000af2f8  and r8,r17
ram:000af2fa  zxb r17
ram:000af2fc  sar r7,r17
ram:000af300  or r17,r16
ram:000af302  st.b r16,0x54[r9]
ram:000af306  ld.b 0x0[r29],r10
ram:000af30a  add r28,r29
ram:000af30c  ld.bu 0x70[r9],r17
ram:000af310  and r8,r10
ram:000af312  zxb r10
ram:000af314  sar r7,r10
ram:000af318  or r10,r17
ram:000af31a  st.b r17,0x70[r9]
ram:000af31e  ld.b 0x0[r29],r11
ram:000af322  add r28,r29
ram:000af324  ld.bu 0x8c[r9],r10
ram:000af328  and r8,r11
ram:000af32a  zxb r11
ram:000af32c  sar r7,r11
ram:000af330  or r11,r10
ram:000af332  st.b r10,0x8c[r9]
ram:000af336  ld.b 0x0[r29],r12
ram:000af33a  add r28,r29
ram:000af33c  ld.bu 0xa8[r9],r11
ram:000af340  and r8,r12
ram:000af342  zxb r12
ram:000af344  sar r7,r12
ram:000af348  or r12,r11
ram:000af34a  st.b r11,0xa8[r9]
ram:000af34e  ld.b 0x0[r29],r13
ram:000af352  ld.bu 0xc4[r9],r12
ram:000af356  add r28,r29
ram:000af358  and r8,r13
ram:000af35a  zxb r13
ram:000af35c  sar r7,r13
ram:000af360  or r13,r12
ram:000af362  st.b r12,0xc4[r9]
ram:000af366  addi 0xe0,r9,r9
ram:000af36a  add -0x1,r6
ram:000af36c  bne 0x000af2a6
ram:000af36e  LAB_ram_000af36e: andi 0x7,r25,r6
ram:000af372  bne 0x000af378
ram:000af374  jr 0x000b36aa
ram:000af378  LAB_ram_000af378: sub r26,r24
ram:000af37a  LAB_ram_000af37a: ld.b 0x0[r29],r13
ram:000af37e  ld.bu 0x0[r9],r12
ram:000af382  add r28,r29
ram:000af384  and r8,r13
ram:000af386  zxb r13
ram:000af388  sar r24,r13
ram:000af38c  or r13,r12
ram:000af38e  st.b r12,0x0[r9]
ram:000af392  addi 0x1c,r9,r9
ram:000af396  add -0x1,r6
ram:000af398  bne 0x000af37a
ram:000af39a  jr 0x000b36aa
ram:000af39e  LAB_ram_000af39e: ld.bu 0x0[r29],r10
ram:000af3a2  mov r22,r15
ram:000af3a4  sar r6,r10
ram:000af3a8  and r10,r15
ram:000af3aa  ld.bu 0x0[r9],r10
ram:000af3ae  mov 0x1,r26
ram:000af3b0  or r15,r10
ram:000af3b2  st.b r10,0x0[r9]
ram:000af3b6  cmp r0,r23
ram:000af3b8  cmovle r0,r23,r24
ram:000af3bc  mov r24,r7
ram:000af3be  shr 0x3,r7
ram:000af3c0  bne 0x000af3c6
ram:000af3c2  jr 0x000af4e0
ram:000af3c6  LAB_ram_000af3c6: mov r29,r15
ram:000af3c8  addi 0x1,r9,r12
ram:000af3cc  mov r7,r16
ram:000af3ce  shl 0x3,r16
ram:000af3d0  addi 0x1,r16,r26
ram:000af3d4  LAB_ram_000af3d4: ld.bu 0x1[r15],r14
ram:000af3d8  ld.bu 0x0[r12],r11
ram:000af3dc  sar r6,r14
ram:000af3e0  or r14,r11
ram:000af3e2  st.b r11,0x0[r12]
ram:000af3e6  ld.bu 0x0[r15],r10
ram:000af3ea  shl r8,r10
ram:000af3ee  or r10,r11
ram:000af3f0  st.b r11,0x0[r12]
ram:000af3f4  ld.bu 0x2[r15],r14
ram:000af3f8  ld.bu 0x1[r12],r11
ram:000af3fc  sar r6,r14
ram:000af400  or r14,r11
ram:000af402  st.b r11,0x1[r12]
ram:000af406  ld.bu 0x1[r15],r10
ram:000af40a  shl r8,r10
ram:000af40e  or r10,r11
ram:000af410  st.b r11,0x1[r12]
ram:000af414  ld.bu 0x3[r15],r14
ram:000af418  ld.bu 0x2[r12],r11
ram:000af41c  sar r6,r14
ram:000af420  or r14,r11
ram:000af422  st.b r11,0x2[r12]
ram:000af426  ld.bu 0x2[r15],r10
ram:000af42a  shl r8,r10
ram:000af42e  or r10,r11
ram:000af430  st.b r11,0x2[r12]
ram:000af434  ld.bu 0x4[r15],r14
ram:000af438  ld.bu 0x3[r12],r11
ram:000af43c  sar r6,r14
ram:000af440  or r14,r11
ram:000af442  st.b r11,0x3[r12]
ram:000af446  ld.bu 0x3[r15],r10
ram:000af44a  shl r8,r10
ram:000af44e  or r10,r11
ram:000af450  st.b r11,0x3[r12]
ram:000af454  ld.bu 0x5[r15],r14
ram:000af458  ld.bu 0x4[r12],r11
ram:000af45c  sar r6,r14
ram:000af460  or r14,r11
ram:000af462  st.b r11,0x4[r12]
ram:000af466  ld.bu 0x4[r15],r10
ram:000af46a  shl r8,r10
ram:000af46e  or r10,r11
ram:000af470  st.b r11,0x4[r12]
ram:000af474  ld.bu 0x6[r15],r14
ram:000af478  ld.bu 0x5[r12],r11
ram:000af47c  sar r6,r14
ram:000af480  or r14,r11
ram:000af482  st.b r11,0x5[r12]
ram:000af486  ld.bu 0x5[r15],r10
ram:000af48a  shl r8,r10
ram:000af48e  or r10,r11
ram:000af490  st.b r11,0x5[r12]
ram:000af494  ld.bu 0x7[r15],r14
ram:000af498  ld.bu 0x6[r12],r11
ram:000af49c  sar r6,r14
ram:000af4a0  or r14,r11
ram:000af4a2  st.b r11,0x6[r12]
ram:000af4a6  ld.bu 0x6[r15],r10
ram:000af4aa  shl r8,r10
ram:000af4ae  or r10,r11
ram:000af4b0  st.b r11,0x6[r12]
ram:000af4b4  ld.bu 0x8[r15],r14
ram:000af4b8  ld.bu 0x7[r12],r11
ram:000af4bc  sar r6,r14
ram:000af4c0  or r14,r11
ram:000af4c2  st.b r11,0x7[r12]
ram:000af4c6  ld.bu 0x7[r15],r10
ram:000af4ca  add 0x8,r15
ram:000af4cc  shl r8,r10
ram:000af4d0  or r10,r11
ram:000af4d2  st.b r11,0x7[r12]
ram:000af4d6  add 0x8,r12
ram:000af4d8  add -0x1,r7
ram:000af4da  be 0x000af4e0
ram:000af4dc  jr 0x000af3d4
ram:000af4e0  LAB_ram_000af4e0: andi 0x7,r24,r7
ram:000af4e4  be 0x000af51a
ram:000af4e6  addi -0x1,r26,r14
ram:000af4ea  add r29,r14
ram:000af4ec  mov r26,r11
ram:000af4ee  add r9,r11
ram:000af4f0  add r7,r26
ram:000af4f2  LAB_ram_000af4f2: ld.bu 0x1[r14],r13
ram:000af4f6  ld.bu 0x0[r11],r10
ram:000af4fa  sar r6,r13
ram:000af4fe  or r13,r10
ram:000af500  st.b r10,0x0[r11]
ram:000af504  ld.bu 0x0[r14],r17
ram:000af508  add 0x1,r14
ram:000af50a  shl r8,r17
ram:000af50e  or r17,r10
ram:000af510  st.b r10,0x0[r11]
ram:000af514  add 0x1,r11
ram:000af516  add -0x1,r7
ram:000af518  bne 0x000af4f2
ram:000af51a  LAB_ram_000af51a: mov r26,r10
ram:000af51c  add r9,r10
ram:000af51e  addi -0x1,r26,r13
ram:000af522  add r29,r13
ram:000af524  ld.b 0x0[r13],r14
ram:000af528  ld.bu 0x0[r10],r13
ram:000af52c  add r29,r26
ram:000af52e  and lp,r14
ram:000af530  shl r8,r14
ram:000af534  or r14,r13
ram:000af536  st.b r13,0x0[r10]
ram:000af53a  ld.b 0x0[r26],r14
ram:000af53e  addi 0x1c,r9,r9
ram:000af542  add r28,r29
ram:000af544  add -0x1,r27
ram:000af546  and r25,r14
ram:000af548  zxb r14
ram:000af54a  sar r6,r14
ram:000af54e  or r14,r13
ram:000af550  st.b r13,0x0[r10]
ram:000af554  LAB_ram_000af554: cmp r0,r27
ram:000af556  be 0x000af55c
ram:000af558  jr 0x000af39e
ram:000af55c  LAB_ram_000af55c: jr 0x000b36aa
ram:000af560  LAB_ram_000af560: mov r7,r24
ram:000af562  add r23,r24
ram:000af564  sar 0x3,r24
ram:000af566  jr 0x000af726
ram:000af56a  LAB_ram_000af56a: ld.bu 0x0[r29],r16
ram:000af56e  mov r22,r13
ram:000af570  sar r6,r16
ram:000af574  and r16,r13
ram:000af576  ld.bu 0x0[r9],r16
ram:000af57a  mov 0x1,r26
ram:000af57c  or r13,r16
ram:000af57e  st.b r16,0x0[r9]
ram:000af582  cmp r0,r24
ram:000af584  cmovle r0,r24,r23
ram:000af588  mov r23,r7
ram:000af58a  shr 0x3,r7
ram:000af58c  bne 0x000af592
ram:000af58e  jr 0x000af6ac
ram:000af592  LAB_ram_000af592: mov r29,r13
ram:000af594  addi 0x1,r9,r10
ram:000af598  mov r7,r14
ram:000af59a  shl 0x3,r14
ram:000af59c  addi 0x1,r14,r26
ram:000af5a0  LAB_ram_000af5a0: ld.bu 0x1[r13],r12
ram:000af5a4  ld.bu 0x0[r10],r17
ram:000af5a8  sar r6,r12
ram:000af5ac  or r12,r17
ram:000af5ae  st.b r17,0x0[r10]
ram:000af5b2  ld.bu 0x0[r13],r16
ram:000af5b6  shl r8,r16
ram:000af5ba  or r16,r17
ram:000af5bc  st.b r17,0x0[r10]
ram:000af5c0  ld.bu 0x2[r13],r12
ram:000af5c4  ld.bu 0x1[r10],r17
ram:000af5c8  sar r6,r12
ram:000af5cc  or r12,r17
ram:000af5ce  st.b r17,0x1[r10]
ram:000af5d2  ld.bu 0x1[r13],r16
ram:000af5d6  shl r8,r16
ram:000af5da  or r16,r17
ram:000af5dc  st.b r17,0x1[r10]
ram:000af5e0  ld.bu 0x3[r13],r12
ram:000af5e4  ld.bu 0x2[r10],r17
ram:000af5e8  sar r6,r12
ram:000af5ec  or r12,r17
ram:000af5ee  st.b r17,0x2[r10]
ram:000af5f2  ld.bu 0x2[r13],r16
ram:000af5f6  shl r8,r16
ram:000af5fa  or r16,r17
ram:000af5fc  st.b r17,0x2[r10]
ram:000af600  ld.bu 0x4[r13],r12
ram:000af604  ld.bu 0x3[r10],r17
ram:000af608  sar r6,r12
ram:000af60c  or r12,r17
ram:000af60e  st.b r17,0x3[r10]
ram:000af612  ld.bu 0x3[r13],r16
ram:000af616  shl r8,r16
ram:000af61a  or r16,r17
ram:000af61c  st.b r17,0x3[r10]
ram:000af620  ld.bu 0x5[r13],r12
ram:000af624  ld.bu 0x4[r10],r17
ram:000af628  sar r6,r12
ram:000af62c  or r12,r17
ram:000af62e  st.b r17,0x4[r10]
ram:000af632  ld.bu 0x4[r13],r16
ram:000af636  shl r8,r16
ram:000af63a  or r16,r17
ram:000af63c  st.b r17,0x4[r10]
ram:000af640  ld.bu 0x6[r13],r12
ram:000af644  ld.bu 0x5[r10],r17
ram:000af648  sar r6,r12
ram:000af64c  or r12,r17
ram:000af64e  st.b r17,0x5[r10]
ram:000af652  ld.bu 0x5[r13],r16
ram:000af656  shl r8,r16
ram:000af65a  or r16,r17
ram:000af65c  st.b r17,0x5[r10]
ram:000af660  ld.bu 0x7[r13],r12
ram:000af664  ld.bu 0x6[r10],r17
ram:000af668  sar r6,r12
ram:000af66c  or r12,r17
ram:000af66e  st.b r17,0x6[r10]
ram:000af672  ld.bu 0x6[r13],r16
ram:000af676  shl r8,r16
ram:000af67a  or r16,r17
ram:000af67c  st.b r17,0x6[r10]
ram:000af680  ld.bu 0x8[r13],r12
ram:000af684  ld.bu 0x7[r10],r17
ram:000af688  sar r6,r12
ram:000af68c  or r12,r17
ram:000af68e  st.b r17,0x7[r10]
ram:000af692  ld.bu 0x7[r13],r16
ram:000af696  add 0x8,r13
ram:000af698  shl r8,r16
ram:000af69c  or r16,r17
ram:000af69e  st.b r17,0x7[r10]
ram:000af6a2  add 0x8,r10
ram:000af6a4  add -0x1,r7
ram:000af6a6  be 0x000af6ac
ram:000af6a8  jr 0x000af5a0
ram:000af6ac  LAB_ram_000af6ac: andi 0x7,r23,r7
ram:000af6b0  be 0x000af6e6
ram:000af6b2  addi -0x1,r26,r13
ram:000af6b6  add r29,r13
ram:000af6b8  mov r26,r12
ram:000af6ba  add r9,r12
ram:000af6bc  add r7,r26
ram:000af6be  LAB_ram_000af6be: ld.bu 0x1[r13],r11
ram:000af6c2  ld.bu 0x0[r12],r16
ram:000af6c6  sar r6,r11
ram:000af6ca  or r11,r16
ram:000af6cc  st.b r16,0x0[r12]
ram:000af6d0  ld.bu 0x0[r13],r15
ram:000af6d4  add 0x1,r13
ram:000af6d6  shl r8,r15
ram:000af6da  or r15,r16
ram:000af6dc  st.b r16,0x0[r12]
ram:000af6e0  add 0x1,r12
ram:000af6e2  add -0x1,r7
ram:000af6e4  bne 0x000af6be
ram:000af6e6  LAB_ram_000af6e6: addi -0x1,r26,r12
ram:000af6ea  mov r12,r11
ram:000af6ec  add r29,r11
ram:000af6ee  ld.bu 0x0[r11],r10
ram:000af6f2  mov r12,r15
ram:000af6f4  add r9,r15
ram:000af6f6  ld.bu 0x0[r15],r14
ram:000af6fa  add r29,r12
ram:000af6fc  sar r6,r10
ram:000af700  add r9,r26
ram:000af702  or r10,r14
ram:000af704  st.b r14,0x0[r15]
ram:000af708  ld.b 0x0[r12],r12
ram:000af70c  mov r25,r15
ram:000af70e  ld.bu 0x0[r26],r13
ram:000af712  addi 0x1c,r9,r9
ram:000af716  and r12,r15
ram:000af718  shl r8,r15
ram:000af71c  or r15,r13
ram:000af71e  st.b r13,0x0[r26]
ram:000af722  add r28,r29
ram:000af724  add -0x1,r27
ram:000af726  LAB_ram_000af726: cmp r0,r27
ram:000af728  be 0x000af72e
ram:000af72a  jr 0x000af56a
ram:000af72e  LAB_ram_000af72e: jr 0x000b36aa
ram:000af732  LAB_ram_000af732: cmp r0,r25
ram:000af734  bne 0x000af73a
ram:000af736  jr 0x000afc2c
ram:000af73a  LAB_ram_000af73a: cmp r0,r26
ram:000af73c  bne 0x000af742
ram:000af73e  jr 0x000afc24
ram:000af742  LAB_ram_000af742: ld.w 0x8[sp],r10
ram:000af746  add r24,r10
ram:000af748  cmp 0x8,r10
ram:000af74a  blt 0x000af750
ram:000af74c  jr 0x000af85a
ram:000af750  LAB_ram_000af750: ld.w 0x8[sp],r16
ram:000af754  mov 0x8,r18
ram:000af756  movea 0xff,r0,r8
ram:000af75a  mov r27,r25
ram:000af75c  subr r18,r16
ram:000af75e  shl r16,r8
ram:000af762  zxb r8
ram:000af764  sar r26,r8
ram:000af768  zxb r8
ram:000af76a  mov r25,r6
ram:000af76c  shr 0x3,r6
ram:000af76e  be 0x000af82c
ram:000af770  mov r26,r7
ram:000af772  sub r24,r7
ram:000af774  LAB_ram_000af774: ld.b 0x0[r29],r12
ram:000af778  ld.bu 0x0[r9],r11
ram:000af77c  add r28,r29
ram:000af77e  and r8,r12
ram:000af780  shl r7,r12
ram:000af784  or r12,r11
ram:000af786  st.b r11,0x0[r9]
ram:000af78a  ld.b 0x0[r29],r13
ram:000af78e  ld.bu 0x1c[r9],r12
ram:000af792  add r28,r29
ram:000af794  and r8,r13
ram:000af796  shl r7,r13
ram:000af79a  or r13,r12
ram:000af79c  st.b r12,0x1c[r9]
ram:000af7a0  ld.b 0x0[r29],r14
ram:000af7a4  ld.bu 0x38[r9],r13
ram:000af7a8  add r28,r29
ram:000af7aa  and r8,r14
ram:000af7ac  shl r7,r14
ram:000af7b0  or r14,r13
ram:000af7b2  st.b r13,0x38[r9]
ram:000af7b6  ld.b 0x0[r29],r15
ram:000af7ba  add r28,r29
ram:000af7bc  ld.bu 0x54[r9],r14
ram:000af7c0  and r8,r15
ram:000af7c2  shl r7,r15
ram:000af7c6  or r15,r14
ram:000af7c8  st.b r14,0x54[r9]
ram:000af7cc  ld.b 0x0[r29],r16
ram:000af7d0  ld.bu 0x70[r9],r15
ram:000af7d4  add r28,r29
ram:000af7d6  and r8,r16
ram:000af7d8  shl r7,r16
ram:000af7dc  or r16,r15
ram:000af7de  st.b r15,0x70[r9]
ram:000af7e2  ld.b 0x0[r29],r17
ram:000af7e6  add r28,r29
ram:000af7e8  ld.bu 0x8c[r9],r16
ram:000af7ec  and r8,r17
ram:000af7ee  shl r7,r17
ram:000af7f2  or r17,r16
ram:000af7f4  st.b r16,0x8c[r9]
ram:000af7f8  ld.b 0x0[r29],r10
ram:000af7fc  ld.bu 0xa8[r9],r17
ram:000af800  add r28,r29
ram:000af802  and r8,r10
ram:000af804  shl r7,r10
ram:000af808  or r10,r17
ram:000af80a  st.b r17,0xa8[r9]
ram:000af80e  ld.b 0x0[r29],r11
ram:000af812  ld.bu 0xc4[r9],r10
ram:000af816  add r28,r29
ram:000af818  and r8,r11
ram:000af81a  shl r7,r11
ram:000af81e  or r11,r10
ram:000af820  st.b r10,0xc4[r9]
ram:000af824  addi 0xe0,r9,r9
ram:000af828  add -0x1,r6
ram:000af82a  bne 0x000af774
ram:000af82c  LAB_ram_000af82c: andi 0x7,r25,r6
ram:000af830  bne 0x000af836
ram:000af832  jr 0x000b36aa
ram:000af836  LAB_ram_000af836: sub r24,r26
ram:000af838  LAB_ram_000af838: ld.b 0x0[r29],r11
ram:000af83c  ld.bu 0x0[r9],r10
ram:000af840  add r28,r29
ram:000af842  and r8,r11
ram:000af844  shl r26,r11
ram:000af848  or r11,r10
ram:000af84a  st.b r10,0x0[r9]
ram:000af84e  addi 0x1c,r9,r9
ram:000af852  add -0x1,r6
ram:000af854  bne 0x000af838
ram:000af856  jr 0x000b36aa
ram:000af85a  LAB_ram_000af85a: movea 0xff,r0,r23
ram:000af85e  sar r26,r23
ram:000af862  zxb r23
ram:000af864  mov r27,r22
ram:000af866  mov r22,r24
ram:000af868  shr 0x1,r24
ram:000af86a  bne 0x000af870
ram:000af86c  jr 0x000afa50
ram:000af870  LAB_ram_000af870: ld.b 0x0[r29],r16
ram:000af874  ld.bu 0x0[r9],r15
ram:000af878  mov 0x1,r6
ram:000af87a  addi -0x2,r28,r14
ram:000af87e  and r23,r16
ram:000af880  or r16,r15
ram:000af882  st.b r15,0x0[r9]
ram:000af886  cmp r0,r14
ram:000af888  cmovle r0,r14,r26
ram:000af88c  mov r26,r8
ram:000af88e  shr 0x3,r8
ram:000af890  be 0x000af91a
ram:000af892  addi 0x1,r29,r27
ram:000af896  addi 0x1,r9,r7
ram:000af89a  mov r8,r12
ram:000af89c  shl 0x3,r12
ram:000af89e  addi 0x1,r12,r6
ram:000af8a2  LAB_ram_000af8a2: ld.bu 0x0[r27],r10
ram:000af8a6  ld.bu 0x0[r7],r16
ram:000af8aa  ld.bu 0x1[r7],r13
ram:000af8ae  or r10,r16
ram:000af8b0  st.b r16,0x0[r7]
ram:000af8b4  ld.bu 0x1[r27],r15
ram:000af8b8  ld.bu 0x2[r7],r10
ram:000af8bc  or r15,r13
ram:000af8be  st.b r13,0x1[r7]
ram:000af8c2  ld.bu 0x2[r27],r12
ram:000af8c6  ld.bu 0x3[r7],r15
ram:000af8ca  or r12,r10
ram:000af8cc  st.b r10,0x2[r7]
ram:000af8d0  ld.bu 0x3[r27],r17
ram:000af8d4  ld.bu 0x4[r7],r12
ram:000af8d8  or r17,r15
ram:000af8da  st.b r15,0x3[r7]
ram:000af8de  ld.bu 0x4[r27],r14
ram:000af8e2  ld.bu 0x5[r7],r17
ram:000af8e6  or r14,r12
ram:000af8e8  st.b r12,0x4[r7]
ram:000af8ec  ld.bu 0x5[r27],r11
ram:000af8f0  ld.bu 0x6[r7],r14
ram:000af8f4  or r11,r17
ram:000af8f6  st.b r17,0x5[r7]
ram:000af8fa  ld.bu 0x6[r27],r16
ram:000af8fe  ld.bu 0x7[r7],r11
ram:000af902  or r16,r14
ram:000af904  st.b r14,0x6[r7]
ram:000af908  ld.bu 0x7[r27],r13
ram:000af90c  add 0x8,r27
ram:000af90e  or r13,r11
ram:000af910  st.b r11,0x7[r7]
ram:000af914  add 0x8,r7
ram:000af916  add -0x1,r8
ram:000af918  bne 0x000af8a2
ram:000af91a  LAB_ram_000af91a: andi 0x7,r26,r8
ram:000af91e  be 0x000af940
ram:000af920  mov r6,r12
ram:000af922  add r29,r12
ram:000af924  mov r6,r11
ram:000af926  add r9,r11
ram:000af928  add r8,r6
ram:000af92a  LAB_ram_000af92a: ld.bu 0x0[r11],r16
ram:000af92e  ld.bu 0x0[r12],r10
ram:000af932  add 0x1,r12
ram:000af934  or r10,r16
ram:000af936  st.b r16,0x0[r11]
ram:000af93a  add 0x1,r11
ram:000af93c  add -0x1,r8
ram:000af93e  bne 0x000af92a
ram:000af940  LAB_ram_000af940: mov r6,r15
ram:000af942  add r29,r15
ram:000af944  ld.b 0x0[r15],r10
ram:000af948  add r9,r6
ram:000af94a  ld.bu 0x0[r6],r16
ram:000af94e  and r25,r10
ram:000af950  add r28,r29
ram:000af952  or r10,r16
ram:000af954  st.b r16,0x0[r6]
ram:000af958  ld.b 0x0[r29],r10
ram:000af95c  ld.bu 0x1c[r9],r17
ram:000af960  mov 0x1,r6
ram:000af962  addi -0x2,r28,r16
ram:000af966  and r23,r10
ram:000af968  or r10,r17
ram:000af96a  st.b r17,0x1c[r9]
ram:000af96e  addi 0x1c,r9,r9
ram:000af972  cmp r0,r16
ram:000af974  cmovle r0,r16,r26
ram:000af978  mov r26,r8
ram:000af97a  shr 0x3,r8
ram:000af97c  be 0x000afa06
ram:000af97e  addi 0x1,r29,r27
ram:000af982  addi 0x1,r9,r7
ram:000af986  mov r8,r14
ram:000af988  shl 0x3,r14
ram:000af98a  addi 0x1,r14,r6
ram:000af98e  LAB_ram_000af98e: ld.bu 0x0[r27],r12
ram:000af992  ld.bu 0x0[r7],r10
ram:000af996  ld.bu 0x1[r7],r15
ram:000af99a  or r12,r10
ram:000af99c  st.b r10,0x0[r7]
ram:000af9a0  ld.bu 0x1[r27],r17
ram:000af9a4  ld.bu 0x2[r7],r12
ram:000af9a8  or r17,r15
ram:000af9aa  st.b r15,0x1[r7]
ram:000af9ae  ld.bu 0x2[r27],r14
ram:000af9b2  ld.bu 0x3[r7],r17
ram:000af9b6  or r14,r12
ram:000af9b8  st.b r12,0x2[r7]
ram:000af9bc  ld.bu 0x3[r27],r11
ram:000af9c0  ld.bu 0x4[r7],r14
ram:000af9c4  or r11,r17
ram:000af9c6  st.b r17,0x3[r7]
ram:000af9ca  ld.bu 0x4[r27],r16
ram:000af9ce  ld.bu 0x5[r7],r11
ram:000af9d2  or r16,r14
ram:000af9d4  st.b r14,0x4[r7]
ram:000af9d8  ld.bu 0x5[r27],r13
ram:000af9dc  ld.bu 0x6[r7],r16
ram:000af9e0  or r13,r11
ram:000af9e2  st.b r11,0x5[r7]
ram:000af9e6  ld.bu 0x6[r27],r10
ram:000af9ea  ld.bu 0x7[r7],r13
ram:000af9ee  or r10,r16
ram:000af9f0  st.b r16,0x6[r7]
ram:000af9f4  ld.bu 0x7[r27],r15
ram:000af9f8  add 0x8,r27
ram:000af9fa  or r15,r13
ram:000af9fc  st.b r13,0x7[r7]
ram:000afa00  add 0x8,r7
ram:000afa02  add -0x1,r8
ram:000afa04  bne 0x000af98e
ram:000afa06  LAB_ram_000afa06: andi 0x7,r26,r8
ram:000afa0a  be 0x000afa2c
ram:000afa0c  mov r6,r13
ram:000afa0e  add r29,r13
ram:000afa10  mov r6,r11
ram:000afa12  add r9,r11
ram:000afa14  add r8,r6
ram:000afa16  LAB_ram_000afa16: ld.bu 0x0[r11],r10
ram:000afa1a  ld.bu 0x0[r13],r12
ram:000afa1e  add 0x1,r13
ram:000afa20  or r12,r10
ram:000afa22  st.b r10,0x0[r11]
ram:000afa26  add 0x1,r11
ram:000afa28  add -0x1,r8
ram:000afa2a  bne 0x000afa16
ram:000afa2c  LAB_ram_000afa2c: mov r6,r17
ram:000afa2e  add r29,r17
ram:000afa30  ld.b 0x0[r17],r12
ram:000afa34  add r9,r6
ram:000afa36  ld.bu 0x0[r6],r10
ram:000afa3a  addi 0x1c,r9,r9
ram:000afa3e  and r25,r12
ram:000afa40  add r28,r29
ram:000afa42  or r12,r10
ram:000afa44  st.b r10,0x0[r6]
ram:000afa48  add -0x1,r24
ram:000afa4a  be 0x000afa50
ram:000afa4c  jr 0x000af870
ram:000afa50  LAB_ram_000afa50: andi 0x1,r22,r24
ram:000afa54  bne 0x000afa5a
ram:000afa56  jr 0x000b36aa
ram:000afa5a  LAB_ram_000afa5a: ld.b 0x0[r29],r12
ram:000afa5e  ld.bu 0x0[r9],r11
ram:000afa62  mov 0x1,r6
ram:000afa64  addi -0x2,r28,r10
ram:000afa68  and r23,r12
ram:000afa6a  or r12,r11
ram:000afa6c  st.b r11,0x0[r9]
ram:000afa70  cmp r0,r10
ram:000afa72  cmovle r0,r10,r26
ram:000afa76  mov r26,r8
ram:000afa78  shr 0x3,r8
ram:000afa7a  be 0x000afb04
ram:000afa7c  addi 0x1,r29,r27
ram:000afa80  addi 0x1,r9,r7
ram:000afa84  mov r8,r16
ram:000afa86  shl 0x3,r16
ram:000afa88  addi 0x1,r16,r6
ram:000afa8c  LAB_ram_000afa8c: ld.bu 0x0[r27],r14
ram:000afa90  ld.bu 0x0[r7],r12
ram:000afa94  ld.bu 0x1[r7],r17
ram:000afa98  or r14,r12
ram:000afa9a  st.b r12,0x0[r7]
ram:000afa9e  ld.bu 0x1[r27],r11
ram:000afaa2  ld.bu 0x2[r7],r14
ram:000afaa6  or r11,r17
ram:000afaa8  st.b r17,0x1[r7]
ram:000afaac  ld.bu 0x2[r27],r16
ram:000afab0  ld.bu 0x3[r7],r11
ram:000afab4  or r16,r14
ram:000afab6  st.b r14,0x2[r7]
ram:000afaba  ld.bu 0x3[r27],r13
ram:000afabe  ld.bu 0x4[r7],r16
ram:000afac2  or r13,r11
ram:000afac4  st.b r11,0x3[r7]
ram:000afac8  ld.bu 0x4[r27],r10
ram:000afacc  ld.bu 0x5[r7],r13
ram:000afad0  or r10,r16
ram:000afad2  st.b r16,0x4[r7]
ram:000afad6  ld.bu 0x5[r27],r15
ram:000afada  ld.bu 0x6[r7],r10
ram:000afade  or r15,r13
ram:000afae0  st.b r13,0x5[r7]
ram:000afae4  ld.bu 0x6[r27],r12
ram:000afae8  ld.bu 0x7[r7],r15
ram:000afaec  or r12,r10
ram:000afaee  st.b r10,0x6[r7]
ram:000afaf2  ld.bu 0x7[r27],r17
ram:000afaf6  add 0x8,r27
ram:000afaf8  or r17,r15
ram:000afafa  st.b r15,0x7[r7]
ram:000afafe  add 0x8,r7
ram:000afb00  add -0x1,r8
ram:000afb02  bne 0x000afa8c
ram:000afb04  LAB_ram_000afb04: andi 0x7,r26,r8
ram:000afb08  be 0x000afb2a
ram:000afb0a  mov r6,r11
ram:000afb0c  add r29,r11
ram:000afb0e  mov r6,r10
ram:000afb10  add r9,r10
ram:000afb12  add r8,r6
ram:000afb14  LAB_ram_000afb14: ld.bu 0x0[r10],r12
ram:000afb18  ld.bu 0x0[r11],r14
ram:000afb1c  add 0x1,r11
ram:000afb1e  or r14,r12
ram:000afb20  st.b r12,0x0[r10]
ram:000afb24  add 0x1,r10
ram:000afb26  add -0x1,r8
ram:000afb28  bne 0x000afb14
ram:000afb2a  LAB_ram_000afb2a: mov r6,r11
ram:000afb2c  add r29,r11
ram:000afb2e  ld.b 0x0[r11],r14
ram:000afb32  add r9,r6
ram:000afb34  ld.bu 0x0[r6],r12
ram:000afb38  addi 0x1c,r9,r9
ram:000afb3c  and r25,r14
ram:000afb3e  add r28,r29
ram:000afb40  or r14,r12
ram:000afb42  st.b r12,0x0[r6]
ram:000afb46  add -0x1,r24
ram:000afb48  bne 0x000afa5a
ram:000afb4a  jr 0x000b36aa
ram:000afb4e  LAB_ram_000afb4e: mov 0x0,r26
ram:000afb50  addi -0x1,r28,r10
ram:000afb54  cmp r0,r10
ram:000afb56  cmovle r0,r10,r24
ram:000afb5a  mov r24,r6
ram:000afb5c  shr 0x3,r6
ram:000afb5e  be 0x000afbe0
ram:000afb60  mov r29,r7
ram:000afb62  mov r9,r8
ram:000afb64  mov r6,r26
ram:000afb66  shl 0x3,r26
ram:000afb68  LAB_ram_000afb68: ld.bu 0x0[r7],r15
ram:000afb6c  ld.bu 0x0[r8],r13
ram:000afb70  ld.bu 0x1[r8],r10
ram:000afb74  or r15,r13
ram:000afb76  st.b r13,0x0[r8]
ram:000afb7a  ld.bu 0x1[r7],r12
ram:000afb7e  ld.bu 0x2[r8],r15
ram:000afb82  or r12,r10
ram:000afb84  st.b r10,0x1[r8]
ram:000afb88  ld.bu 0x2[r7],r17
ram:000afb8c  ld.bu 0x3[r8],r12
ram:000afb90  or r17,r15
ram:000afb92  st.b r15,0x2[r8]
ram:000afb96  ld.bu 0x3[r7],r14
ram:000afb9a  ld.bu 0x4[r8],r17
ram:000afb9e  or r14,r12
ram:000afba0  st.b r12,0x3[r8]
ram:000afba4  ld.bu 0x4[r7],r11
ram:000afba8  ld.bu 0x5[r8],r14
ram:000afbac  or r11,r17
ram:000afbae  st.b r17,0x4[r8]
ram:000afbb2  ld.bu 0x5[r7],r16
ram:000afbb6  ld.bu 0x6[r8],r11
ram:000afbba  or r16,r14
ram:000afbbc  st.b r14,0x5[r8]
ram:000afbc0  ld.bu 0x6[r7],r13
ram:000afbc4  ld.bu 0x7[r8],r16
ram:000afbc8  or r13,r11
ram:000afbca  st.b r11,0x6[r8]
ram:000afbce  ld.bu 0x7[r7],r10
ram:000afbd2  add 0x8,r7
ram:000afbd4  or r10,r16
ram:000afbd6  st.b r16,0x7[r8]
ram:000afbda  add 0x8,r8
ram:000afbdc  add -0x1,r6
ram:000afbde  bne 0x000afb68
ram:000afbe0  LAB_ram_000afbe0: andi 0x7,r24,r6
ram:000afbe4  be 0x000afc06
ram:000afbe6  mov r26,r11
ram:000afbe8  add r29,r11
ram:000afbea  mov r26,r10
ram:000afbec  add r9,r10
ram:000afbee  add r6,r26
ram:000afbf0  LAB_ram_000afbf0: ld.bu 0x0[r10],r13
ram:000afbf4  ld.bu 0x0[r11],r15
ram:000afbf8  add 0x1,r11
ram:000afbfa  or r15,r13
ram:000afbfc  st.b r13,0x0[r10]
ram:000afc00  add 0x1,r10
ram:000afc02  add -0x1,r6
ram:000afc04  bne 0x000afbf0
ram:000afc06  LAB_ram_000afc06: mov r26,r12
ram:000afc08  add r29,r12
ram:000afc0a  ld.b 0x0[r12],r15
ram:000afc0e  add r9,r26
ram:000afc10  ld.bu 0x0[r26],r13
ram:000afc14  addi 0x1c,r9,r9
ram:000afc18  and r25,r15
ram:000afc1a  add r28,r29
ram:000afc1c  or r15,r13
ram:000afc1e  st.b r13,0x0[r26]
ram:000afc22  add -0x1,r27
ram:000afc24  LAB_ram_000afc24: cmp r0,r27
ram:000afc26  bne 0x000afb4e
ram:000afc28  jr 0x000b36aa
ram:000afc2c  LAB_ram_000afc2c: cmp r0,r26
ram:000afc2e  bne 0x000afc34
ram:000afc30  jr 0x000aff9a
ram:000afc34  LAB_ram_000afc34: movea 0xff,r0,r24
ram:000afc38  sar r26,r24
ram:000afc3c  zxb r24
ram:000afc3e  mov r27,r23
ram:000afc40  mov r23,r25
ram:000afc42  shr 0x1,r25
ram:000afc44  bne 0x000afc4a
ram:000afc46  jr 0x000afdfa
ram:000afc4a  LAB_ram_000afc4a: ld.b 0x0[r29],r11
ram:000afc4e  ld.bu 0x0[r9],r10
ram:000afc52  mov 0x1,r27
ram:000afc54  addi -0x1,r28,r17
ram:000afc58  and r24,r11
ram:000afc5a  or r11,r10
ram:000afc5c  st.b r10,0x0[r9]
ram:000afc60  cmp r0,r17
ram:000afc62  cmovle r0,r17,r26
ram:000afc66  mov r26,r8
ram:000afc68  shr 0x3,r8
ram:000afc6a  be 0x000afcf4
ram:000afc6c  addi 0x1,r29,r6
ram:000afc70  addi 0x1,r9,r7
ram:000afc74  mov r8,r15
ram:000afc76  shl 0x3,r15
ram:000afc78  addi 0x1,r15,r27
ram:000afc7c  LAB_ram_000afc7c: ld.bu 0x0[r6],r13
ram:000afc80  ld.bu 0x0[r7],r11
ram:000afc84  ld.bu 0x1[r7],r16
ram:000afc88  or r13,r11
ram:000afc8a  st.b r11,0x0[r7]
ram:000afc8e  ld.bu 0x1[r6],r10
ram:000afc92  ld.bu 0x2[r7],r13
ram:000afc96  or r10,r16
ram:000afc98  st.b r16,0x1[r7]
ram:000afc9c  ld.bu 0x2[r6],r15
ram:000afca0  ld.bu 0x3[r7],r10
ram:000afca4  or r15,r13
ram:000afca6  st.b r13,0x2[r7]
ram:000afcaa  ld.bu 0x3[r6],r12
ram:000afcae  ld.bu 0x4[r7],r15
ram:000afcb2  or r12,r10
ram:000afcb4  st.b r10,0x3[r7]
ram:000afcb8  ld.bu 0x4[r6],r17
ram:000afcbc  ld.bu 0x5[r7],r12
ram:000afcc0  or r17,r15
ram:000afcc2  st.b r15,0x4[r7]
ram:000afcc6  ld.bu 0x5[r6],r14
ram:000afcca  ld.bu 0x6[r7],r17
ram:000afcce  or r14,r12
ram:000afcd0  st.b r12,0x5[r7]
ram:000afcd4  ld.bu 0x6[r6],r11
ram:000afcd8  ld.bu 0x7[r7],r14
ram:000afcdc  or r11,r17
ram:000afcde  st.b r17,0x6[r7]
ram:000afce2  ld.bu 0x7[r6],r16
ram:000afce6  add 0x8,r6
ram:000afce8  or r16,r14
ram:000afcea  st.b r14,0x7[r7]
ram:000afcee  add 0x8,r7
ram:000afcf0  add -0x1,r8
ram:000afcf2  bne 0x000afc7c
ram:000afcf4  LAB_ram_000afcf4: andi 0x7,r26,r8
ram:000afcf8  be 0x000afd18
ram:000afcfa  mov r27,r12
ram:000afcfc  add r29,r12
ram:000afcfe  mov r27,r10
ram:000afd00  add r9,r10
ram:000afd02  LAB_ram_000afd02: ld.bu 0x0[r10],r11
ram:000afd06  ld.bu 0x0[r12],r13
ram:000afd0a  add 0x1,r12
ram:000afd0c  or r13,r11
ram:000afd0e  st.b r11,0x0[r10]
ram:000afd12  add 0x1,r10
ram:000afd14  add -0x1,r8
ram:000afd16  bne 0x000afd02
ram:000afd18  LAB_ram_000afd18: add r28,r29
ram:000afd1a  ld.b 0x0[r29],r13
ram:000afd1e  ld.bu 0x1c[r9],r12
ram:000afd22  mov 0x1,r27
ram:000afd24  addi -0x1,r28,r11
ram:000afd28  and r24,r13
ram:000afd2a  or r13,r12
ram:000afd2c  st.b r12,0x1c[r9]
ram:000afd30  addi 0x1c,r9,r9
ram:000afd34  cmp r0,r11
ram:000afd36  cmovle r0,r11,r26
ram:000afd3a  mov r26,r8
ram:000afd3c  shr 0x3,r8
ram:000afd3e  be 0x000afdc8
ram:000afd40  addi 0x1,r29,r6
ram:000afd44  addi 0x1,r9,r7
ram:000afd48  mov r8,r17
ram:000afd4a  shl 0x3,r17
ram:000afd4c  addi 0x1,r17,r27
ram:000afd50  LAB_ram_000afd50: ld.bu 0x0[r6],r15
ram:000afd54  ld.bu 0x0[r7],r13
ram:000afd58  ld.bu 0x1[r7],r10
ram:000afd5c  or r15,r13
ram:000afd5e  st.b r13,0x0[r7]
ram:000afd62  ld.bu 0x1[r6],r12
ram:000afd66  ld.bu 0x2[r7],r15
ram:000afd6a  or r12,r10
ram:000afd6c  st.b r10,0x1[r7]
ram:000afd70  ld.bu 0x2[r6],r17
ram:000afd74  ld.bu 0x3[r7],r12
ram:000afd78  or r17,r15
ram:000afd7a  st.b r15,0x2[r7]
ram:000afd7e  ld.bu 0x3[r6],r14
ram:000afd82  ld.bu 0x4[r7],r17
ram:000afd86  or r14,r12
ram:000afd88  st.b r12,0x3[r7]
ram:000afd8c  ld.bu 0x4[r6],r11
ram:000afd90  ld.bu 0x5[r7],r14
ram:000afd94  or r11,r17
ram:000afd96  st.b r17,0x4[r7]
ram:000afd9a  ld.bu 0x5[r6],r16
ram:000afd9e  ld.bu 0x6[r7],r11
ram:000afda2  or r16,r14
ram:000afda4  st.b r14,0x5[r7]
ram:000afda8  ld.bu 0x6[r6],r13
ram:000afdac  ld.bu 0x7[r7],r16
ram:000afdb0  or r13,r11
ram:000afdb2  st.b r11,0x6[r7]
ram:000afdb6  ld.bu 0x7[r6],r10
ram:000afdba  add 0x8,r6
ram:000afdbc  or r10,r16
ram:000afdbe  st.b r16,0x7[r7]
ram:000afdc2  add 0x8,r7
ram:000afdc4  add -0x1,r8
ram:000afdc6  bne 0x000afd50
ram:000afdc8  LAB_ram_000afdc8: andi 0x7,r26,r8
ram:000afdcc  be 0x000afdec
ram:000afdce  mov r27,r11
ram:000afdd0  add r29,r11
ram:000afdd2  mov r27,r10
ram:000afdd4  add r9,r10
ram:000afdd6  LAB_ram_000afdd6: ld.bu 0x0[r10],r13
ram:000afdda  ld.bu 0x0[r11],r15
ram:000afdde  add 0x1,r11
ram:000afde0  or r15,r13
ram:000afde2  st.b r13,0x0[r10]
ram:000afde6  add 0x1,r10
ram:000afde8  add -0x1,r8
ram:000afdea  bne 0x000afdd6
ram:000afdec  LAB_ram_000afdec: addi 0x1c,r9,r9
ram:000afdf0  add r28,r29
ram:000afdf2  add -0x1,r25
ram:000afdf4  be 0x000afdfa
ram:000afdf6  jr 0x000afc4a
ram:000afdfa  LAB_ram_000afdfa: andi 0x1,r23,r25
ram:000afdfe  bne 0x000afe04
ram:000afe00  jr 0x000b36aa
ram:000afe04  LAB_ram_000afe04: ld.b 0x0[r29],r15
ram:000afe08  ld.bu 0x0[r9],r14
ram:000afe0c  mov 0x1,r27
ram:000afe0e  addi -0x1,r28,r13
ram:000afe12  and r24,r15
ram:000afe14  or r15,r14
ram:000afe16  st.b r14,0x0[r9]
ram:000afe1a  cmp r0,r13
ram:000afe1c  cmovle r0,r13,r26
ram:000afe20  mov r26,r8
ram:000afe22  shr 0x3,r8
ram:000afe24  be 0x000afeae
ram:000afe26  addi 0x1,r29,r6
ram:000afe2a  addi 0x1,r9,r7
ram:000afe2e  mov r8,r11
ram:000afe30  shl 0x3,r11
ram:000afe32  addi 0x1,r11,r27
ram:000afe36  LAB_ram_000afe36: ld.bu 0x0[r6],r17
ram:000afe3a  ld.bu 0x0[r7],r15
ram:000afe3e  ld.bu 0x1[r7],r12
ram:000afe42  or r17,r15
ram:000afe44  st.b r15,0x0[r7]
ram:000afe48  ld.bu 0x1[r6],r14
ram:000afe4c  ld.bu 0x2[r7],r17
ram:000afe50  or r14,r12
ram:000afe52  st.b r12,0x1[r7]
ram:000afe56  ld.bu 0x2[r6],r11
ram:000afe5a  ld.bu 0x3[r7],r14
ram:000afe5e  or r11,r17
ram:000afe60  st.b r17,0x2[r7]
ram:000afe64  ld.bu 0x3[r6],r16
ram:000afe68  ld.bu 0x4[r7],r11
ram:000afe6c  or r16,r14
ram:000afe6e  st.b r14,0x3[r7]
ram:000afe72  ld.bu 0x4[r6],r13
ram:000afe76  ld.bu 0x5[r7],r16
ram:000afe7a  or r13,r11
ram:000afe7c  st.b r11,0x4[r7]
ram:000afe80  ld.bu 0x5[r6],r10
ram:000afe84  ld.bu 0x6[r7],r13
ram:000afe88  or r10,r16
ram:000afe8a  st.b r16,0x5[r7]
ram:000afe8e  ld.bu 0x6[r6],r15
ram:000afe92  ld.bu 0x7[r7],r10
ram:000afe96  or r15,r13
ram:000afe98  st.b r13,0x6[r7]
ram:000afe9c  ld.bu 0x7[r6],r12
ram:000afea0  add 0x8,r6
ram:000afea2  or r12,r10
ram:000afea4  st.b r10,0x7[r7]
ram:000afea8  add 0x8,r7
ram:000afeaa  add -0x1,r8
ram:000afeac  bne 0x000afe36
ram:000afeae  LAB_ram_000afeae: andi 0x7,r26,r8
ram:000afeb2  be 0x000afed2
ram:000afeb4  mov r27,r11
ram:000afeb6  add r29,r11
ram:000afeb8  mov r27,r10
ram:000afeba  add r9,r10
ram:000afebc  LAB_ram_000afebc: ld.bu 0x0[r10],r15
ram:000afec0  ld.bu 0x0[r11],r17
ram:000afec4  add 0x1,r11
ram:000afec6  or r17,r15
ram:000afec8  st.b r15,0x0[r10]
ram:000afecc  add 0x1,r10
ram:000afece  add -0x1,r8
ram:000afed0  bne 0x000afebc
ram:000afed2  LAB_ram_000afed2: addi 0x1c,r9,r9
ram:000afed6  add r28,r29
ram:000afed8  add -0x1,r25
ram:000afeda  bne 0x000afe04
ram:000afedc  jr 0x000b36aa
ram:000afee0  LAB_ram_000afee0: mov 0x0,r26
ram:000afee2  cmp r0,r28
ram:000afee4  cmovle r0,r28,r25
ram:000afee8  mov r25,r6
ram:000afeea  shr 0x3,r6
ram:000afeec  be 0x000aff6e
ram:000afeee  mov r29,r7
ram:000afef0  mov r9,r8
ram:000afef2  mov r6,r26
ram:000afef4  shl 0x3,r26
ram:000afef6  LAB_ram_000afef6: ld.bu 0x0[r7],r11
ram:000afefa  ld.bu 0x0[r8],r17
ram:000afefe  ld.bu 0x1[r8],r14
ram:000aff02  or r11,r17
ram:000aff04  st.b r17,0x0[r8]
ram:000aff08  ld.bu 0x1[r7],r16
ram:000aff0c  ld.bu 0x2[r8],r11
ram:000aff10  or r16,r14
ram:000aff12  st.b r14,0x1[r8]
ram:000aff16  ld.bu 0x2[r7],r13
ram:000aff1a  ld.bu 0x3[r8],r16
ram:000aff1e  or r13,r11
ram:000aff20  st.b r11,0x2[r8]
ram:000aff24  ld.bu 0x3[r7],r10
ram:000aff28  ld.bu 0x4[r8],r13
ram:000aff2c  or r10,r16
ram:000aff2e  st.b r16,0x3[r8]
ram:000aff32  ld.bu 0x4[r7],r15
ram:000aff36  ld.bu 0x5[r8],r10
ram:000aff3a  or r15,r13
ram:000aff3c  st.b r13,0x4[r8]
ram:000aff40  ld.bu 0x5[r7],r12
ram:000aff44  ld.bu 0x6[r8],r15
ram:000aff48  or r12,r10
ram:000aff4a  st.b r10,0x5[r8]
ram:000aff4e  ld.bu 0x6[r7],r17
ram:000aff52  ld.bu 0x7[r8],r12
ram:000aff56  or r17,r15
ram:000aff58  st.b r15,0x6[r8]
ram:000aff5c  ld.bu 0x7[r7],r14
ram:000aff60  add 0x8,r7
ram:000aff62  or r14,r12
ram:000aff64  st.b r12,0x7[r8]
ram:000aff68  add 0x8,r8
ram:000aff6a  add -0x1,r6
ram:000aff6c  bne 0x000afef6
ram:000aff6e  LAB_ram_000aff6e: andi 0x7,r25,r6
ram:000aff72  be 0x000aff92
ram:000aff74  mov r26,r12
ram:000aff76  add r29,r12
ram:000aff78  mov r26,r10
ram:000aff7a  add r9,r10
ram:000aff7c  LAB_ram_000aff7c: ld.bu 0x0[r10],r17
ram:000aff80  ld.bu 0x0[r12],r11
ram:000aff84  add 0x1,r12
ram:000aff86  or r11,r17
ram:000aff88  st.b r17,0x0[r10]
ram:000aff8c  add 0x1,r10
ram:000aff8e  add -0x1,r6
ram:000aff90  bne 0x000aff7c
ram:000aff92  LAB_ram_000aff92: addi 0x1c,r9,r9
ram:000aff96  add r28,r29
ram:000aff98  add -0x1,r27
ram:000aff9a  LAB_ram_000aff9a: cmp r0,r27
ram:000aff9c  bne 0x000afee0
ram:000aff9e  jr 0x000b36aa
ram:000affa2  LAB_ram_000affa2: cmp r0,r6
ram:000affa4  bne 0x000affaa
ram:000affa6  jr 0x000b0a32
ram:000affaa  LAB_ram_000affaa: cmp r0,r26
ram:000affac  bne 0x000affb2
ram:000affae  jr 0x000b0502
ram:000affb2  LAB_ram_000affb2: cmp r24,r26
ram:000affb4  bgt 0x000affba
ram:000affb6  jr 0x000b0502
ram:000affba  LAB_ram_000affba: shr 0x1d,r23
ram:000affbc  add r23,r7
ram:000affbe  sar 0x3,r7
ram:000affc0  addi -0x1,r7,r21
ram:000affc4  bn 0x000affca
ram:000affc6  jr 0x000b00e8
ram:000affca  LAB_ram_000affca: ld.w 0x8[sp],r17
ram:000affce  mov 0x8,r18
ram:000affd0  movea 0xff,r0,r15
ram:000affd4  mov r27,r8
ram:000affd6  subr r18,r17
ram:000affd8  shl r17,r15
ram:000affdc  zxb r15
ram:000affde  sar r26,r15
ram:000affe2  zxb r15
ram:000affe4  mov r8,r14
ram:000affe6  shr 0x3,r14
ram:000affe8  be 0x000b00b8
ram:000affea  mov r26,r10
ram:000affec  sub r24,r10
ram:000affee  LAB_ram_000affee: ld.b 0x0[r29],r13
ram:000afff2  mov r15,r16
ram:000afff4  ld.bu 0x0[r9],r11
ram:000afff8  add r28,r29
ram:000afffa  and r16,r13
ram:000afffc  shl r10,r13
ram:000b0000  not r13,r12
ram:000b0002  and r12,r11
ram:000b0004  st.b r11,0x0[r9]
ram:000b0008  ld.b 0x0[r29],r13
ram:000b000c  add r28,r29
ram:000b000e  ld.bu 0x1c[r9],r11
ram:000b0012  and r16,r13
ram:000b0014  shl r10,r13
ram:000b0018  not r13,r12
ram:000b001a  and r12,r11
ram:000b001c  st.b r11,0x1c[r9]
ram:000b0020  ld.b 0x0[r29],r13
ram:000b0024  add r28,r29
ram:000b0026  ld.bu 0x38[r9],r11
ram:000b002a  and r16,r13
ram:000b002c  shl r10,r13
ram:000b0030  not r13,r12
ram:000b0032  and r12,r11
ram:000b0034  st.b r11,0x38[r9]
ram:000b0038  ld.b 0x0[r29],r13
ram:000b003c  add r28,r29
ram:000b003e  ld.bu 0x54[r9],r11
ram:000b0042  and r16,r13
ram:000b0044  shl r10,r13
ram:000b0048  not r13,r12
ram:000b004a  and r12,r11
ram:000b004c  st.b r11,0x54[r9]
ram:000b0050  ld.b 0x0[r29],r13
ram:000b0054  add r28,r29
ram:000b0056  ld.bu 0x70[r9],r11
ram:000b005a  and r16,r13
ram:000b005c  shl r10,r13
ram:000b0060  not r13,r12
ram:000b0062  and r12,r11
ram:000b0064  st.b r11,0x70[r9]
ram:000b0068  ld.b 0x0[r29],r13
ram:000b006c  add r28,r29
ram:000b006e  ld.bu 0x8c[r9],r11
ram:000b0072  and r16,r13
ram:000b0074  shl r10,r13
ram:000b0078  not r13,r12
ram:000b007a  and r12,r11
ram:000b007c  st.b r11,0x8c[r9]
ram:000b0080  ld.b 0x0[r29],r13
ram:000b0084  add r28,r29
ram:000b0086  ld.bu 0xa8[r9],r11
ram:000b008a  and r16,r13
ram:000b008c  shl r10,r13
ram:000b0090  not r13,r12
ram:000b0092  and r12,r11
ram:000b0094  st.b r11,0xa8[r9]
ram:000b0098  ld.b 0x0[r29],r17
ram:000b009c  ld.bu 0xc4[r9],r11
ram:000b00a0  add r28,r29
ram:000b00a2  and r17,r16
ram:000b00a4  shl r10,r16
ram:000b00a8  not r16,r12
ram:000b00aa  and r12,r11
ram:000b00ac  st.b r11,0xc4[r9]
ram:000b00b0  addi 0xe0,r9,r9
ram:000b00b4  add -0x1,r14
ram:000b00b6  bne 0x000affee
ram:000b00b8  LAB_ram_000b00b8: andi 0x7,r8,r14
ram:000b00bc  bne 0x000b00c2
ram:000b00be  jr 0x000b36aa
ram:000b00c2  LAB_ram_000b00c2: sub r24,r26
ram:000b00c4  LAB_ram_000b00c4: ld.b 0x0[r29],r12
ram:000b00c8  ld.bu 0x0[r9],r10
ram:000b00cc  add r28,r29
ram:000b00ce  and r15,r12
ram:000b00d0  shl r26,r12
ram:000b00d4  not r12,r11
ram:000b00d6  and r11,r10
ram:000b00d8  st.b r10,0x0[r9]
ram:000b00dc  addi 0x1c,r9,r9
ram:000b00e0  add -0x1,r14
ram:000b00e2  bne 0x000b00c4
ram:000b00e4  jr 0x000b36aa
ram:000b00e8  LAB_ram_000b00e8: cmp 0x8,r6
ram:000b00ea  bh 0x000b00f0
ram:000b00ec  jr 0x000b04f6
ram:000b00f0  LAB_ram_000b00f0: movea 0x10,r0,r13
ram:000b00f4  sub r6,r13
ram:000b00f6  mov r13,r6
ram:000b00f8  zxb r6
ram:000b00fa  jr 0x000b02f6
ram:000b00fe  LAB_ram_000b00fe: ld.bu 0x0[r29],r12
ram:000b0102  mov r22,r17
ram:000b0104  shl r8,r12
ram:000b0108  and r12,r17
ram:000b010a  ld.bu 0x0[r9],r12
ram:000b010e  not r17,r13
ram:000b0110  and r13,r12
ram:000b0112  st.b r12,0x0[r9]
ram:000b0116  ld.bu 0x1[r29],r11
ram:000b011a  mov 0x1,r23
ram:000b011c  addi -0x1,r21,r14
ram:000b0120  sar r6,r11
ram:000b0124  not r11,r15
ram:000b0126  and r12,r15
ram:000b0128  st.b r15,0x0[r9]
ram:000b012c  cmp r0,r14
ram:000b012e  cmovle r0,r14,r20
ram:000b0132  mov r20,r24
ram:000b0134  shr 0x3,r24
ram:000b0136  bne 0x000b013c
ram:000b0138  jr 0x000b0278
ram:000b013c  LAB_ram_000b013c: addi 0x1,r29,r26
ram:000b0140  addi 0x1,r9,r7
ram:000b0144  mov r24,r12
ram:000b0146  shl 0x3,r12
ram:000b0148  addi 0x1,r12,r23
ram:000b014c  LAB_ram_000b014c: ld.bu 0x1[r26],r10
ram:000b0150  ld.bu 0x0[r7],r14
ram:000b0154  sar r6,r10
ram:000b0158  not r10,r15
ram:000b015a  and r15,r14
ram:000b015c  st.b r14,0x0[r7]
ram:000b0160  ld.bu 0x0[r26],r13
ram:000b0164  not r13,r12
ram:000b0166  shl r8,r12
ram:000b016a  and r12,r14
ram:000b016c  st.b r14,0x0[r7]
ram:000b0170  ld.bu 0x2[r26],r16
ram:000b0174  ld.bu 0x1[r7],r12
ram:000b0178  sar r6,r16
ram:000b017c  not r16,r13
ram:000b017e  and r13,r12
ram:000b0180  st.b r12,0x1[r7]
ram:000b0184  ld.bu 0x1[r26],r11
ram:000b0188  not r11,r10
ram:000b018a  shl r8,r10
ram:000b018e  and r10,r12
ram:000b0190  st.b r12,0x1[r7]
ram:000b0194  ld.bu 0x3[r26],r14
ram:000b0198  ld.bu 0x2[r7],r10
ram:000b019c  sar r6,r14
ram:000b01a0  not r14,r11
ram:000b01a2  and r11,r10
ram:000b01a4  st.b r10,0x2[r7]
ram:000b01a8  ld.bu 0x2[r26],r17
ram:000b01ac  not r17,r16
ram:000b01ae  shl r8,r16
ram:000b01b2  and r16,r10
ram:000b01b4  st.b r10,0x2[r7]
ram:000b01b8  ld.bu 0x4[r26],r12
ram:000b01bc  ld.bu 0x3[r7],r16
ram:000b01c0  sar r6,r12
ram:000b01c4  not r12,r17
ram:000b01c6  and r17,r16
ram:000b01c8  st.b r16,0x3[r7]
ram:000b01cc  ld.bu 0x3[r26],r15
ram:000b01d0  not r15,r14
ram:000b01d2  shl r8,r14
ram:000b01d6  and r14,r16
ram:000b01d8  st.b r16,0x3[r7]
ram:000b01dc  ld.bu 0x5[r26],r10
ram:000b01e0  ld.bu 0x4[r7],r14
ram:000b01e4  sar r6,r10
ram:000b01e8  not r10,r15
ram:000b01ea  and r15,r14
ram:000b01ec  st.b r14,0x4[r7]
ram:000b01f0  ld.bu 0x4[r26],r13
ram:000b01f4  not r13,r12
ram:000b01f6  shl r8,r12
ram:000b01fa  and r12,r14
ram:000b01fc  st.b r14,0x4[r7]
ram:000b0200  ld.bu 0x6[r26],r16
ram:000b0204  ld.bu 0x5[r7],r12
ram:000b0208  sar r6,r16
ram:000b020c  not r16,r13
ram:000b020e  and r13,r12
ram:000b0210  st.b r12,0x5[r7]
ram:000b0214  ld.bu 0x5[r26],r11
ram:000b0218  not r11,r10
ram:000b021a  shl r8,r10
ram:000b021e  and r10,r12
ram:000b0220  st.b r12,0x5[r7]
ram:000b0224  ld.bu 0x7[r26],r14
ram:000b0228  ld.bu 0x6[r7],r10
ram:000b022c  sar r6,r14
ram:000b0230  not r14,r11
ram:000b0232  and r11,r10
ram:000b0234  st.b r10,0x6[r7]
ram:000b0238  ld.bu 0x6[r26],r17
ram:000b023c  not r17,r16
ram:000b023e  shl r8,r16
ram:000b0242  and r16,r10
ram:000b0244  st.b r10,0x6[r7]
ram:000b0248  ld.bu 0x8[r26],r12
ram:000b024c  ld.bu 0x7[r7],r16
ram:000b0250  sar r6,r12
ram:000b0254  not r12,r17
ram:000b0256  and r17,r16
ram:000b0258  st.b r16,0x7[r7]
ram:000b025c  ld.bu 0x7[r26],r15
ram:000b0260  add 0x8,r26
ram:000b0262  not r15,r14
ram:000b0264  shl r8,r14
ram:000b0268  and r14,r16
ram:000b026a  st.b r16,0x7[r7]
ram:000b026e  add 0x8,r7
ram:000b0270  add -0x1,r24
ram:000b0272  be 0x000b0278
ram:000b0274  jr 0x000b014c
ram:000b0278  LAB_ram_000b0278: andi 0x7,r20,r24
ram:000b027c  be 0x000b02b4
ram:000b027e  mov r23,r7
ram:000b0280  add r29,r7
ram:000b0282  mov r23,r16
ram:000b0284  add r9,r16
ram:000b0286  add r24,r23
ram:000b0288  LAB_ram_000b0288: ld.bu 0x1[r7],r10
ram:000b028c  ld.bu 0x0[r16],r14
ram:000b0290  sar r6,r10
ram:000b0294  not r10,r15
ram:000b0296  and r15,r14
ram:000b0298  st.b r14,0x0[r16]
ram:000b029c  ld.bu 0x0[r7],r13
ram:000b02a0  add 0x1,r7
ram:000b02a2  not r13,r12
ram:000b02a4  shl r8,r12
ram:000b02a8  and r12,r14
ram:000b02aa  st.b r14,0x0[r16]
ram:000b02ae  add 0x1,r16
ram:000b02b0  add -0x1,r24
ram:000b02b2  bne 0x000b0288
ram:000b02b4  LAB_ram_000b02b4: mov r23,r7
ram:000b02b6  add r9,r7
ram:000b02b8  mov r23,r16
ram:000b02ba  add r29,r16
ram:000b02bc  ld.b 0x0[r16],r12
ram:000b02c0  ld.bu 0x0[r7],r16
ram:000b02c4  addi 0x1,r23,r15
ram:000b02c8  add r29,r15
ram:000b02ca  and lp,r12
ram:000b02cc  not r12,r11
ram:000b02ce  shl r8,r11
ram:000b02d2  and r11,r16
ram:000b02d4  st.b r16,0x0[r7]
ram:000b02d8  ld.b 0x0[r15],r13
ram:000b02dc  mov r25,r15
ram:000b02de  addi 0x1c,r9,r9
ram:000b02e2  add r28,r29
ram:000b02e4  and r13,r15
ram:000b02e6  zxb r15
ram:000b02e8  sar r6,r15
ram:000b02ec  not r15,r13
ram:000b02ee  and r16,r13
ram:000b02f0  st.b r13,0x0[r7]
ram:000b02f4  add -0x1,r27
ram:000b02f6  LAB_ram_000b02f6: cmp r0,r27
ram:000b02f8  be 0x000b02fe
ram:000b02fa  jr 0x000b00fe
ram:000b02fe  LAB_ram_000b02fe: jr 0x000b36aa
ram:000b0302  LAB_ram_000b0302: ld.bu 0x0[r29],r11
ram:000b0306  mov r22,r16
ram:000b0308  shl r8,r11
ram:000b030c  and r11,r16
ram:000b030e  ld.bu 0x0[r9],r11
ram:000b0312  not r16,r12
ram:000b0314  and r12,r11
ram:000b0316  st.b r11,0x0[r9]
ram:000b031a  ld.bu 0x1[r29],r10
ram:000b031e  mov 0x1,r23
ram:000b0320  sar r6,r10
ram:000b0324  not r10,r14
ram:000b0326  and r11,r14
ram:000b0328  st.b r14,0x0[r9]
ram:000b032c  cmp r0,r21
ram:000b032e  cmovle r0,r21,r20
ram:000b0332  mov r20,r24
ram:000b0334  shr 0x3,r24
ram:000b0336  bne 0x000b033c
ram:000b0338  jr 0x000b0478
ram:000b033c  LAB_ram_000b033c: addi 0x1,r29,r26
ram:000b0340  addi 0x1,r9,r7
ram:000b0344  mov r24,r12
ram:000b0346  shl 0x3,r12
ram:000b0348  addi 0x1,r12,r23
ram:000b034c  LAB_ram_000b034c: ld.bu 0x1[r26],r10
ram:000b0350  ld.bu 0x0[r7],r14
ram:000b0354  sar r6,r10
ram:000b0358  not r10,r15
ram:000b035a  and r15,r14
ram:000b035c  st.b r14,0x0[r7]
ram:000b0360  ld.bu 0x0[r26],r13
ram:000b0364  not r13,r12
ram:000b0366  shl r8,r12
ram:000b036a  and r12,r14
ram:000b036c  st.b r14,0x0[r7]
ram:000b0370  ld.bu 0x2[r26],r16
ram:000b0374  ld.bu 0x1[r7],r12
ram:000b0378  sar r6,r16
ram:000b037c  not r16,r13
ram:000b037e  and r13,r12
ram:000b0380  st.b r12,0x1[r7]
ram:000b0384  ld.bu 0x1[r26],r11
ram:000b0388  not r11,r10
ram:000b038a  shl r8,r10
ram:000b038e  and r10,r12
ram:000b0390  st.b r12,0x1[r7]
ram:000b0394  ld.bu 0x3[r26],r14
ram:000b0398  ld.bu 0x2[r7],r10
ram:000b039c  sar r6,r14
ram:000b03a0  not r14,r11
ram:000b03a2  and r11,r10
ram:000b03a4  st.b r10,0x2[r7]
ram:000b03a8  ld.bu 0x2[r26],r17
ram:000b03ac  not r17,r16
ram:000b03ae  shl r8,r16
ram:000b03b2  and r16,r10
ram:000b03b4  st.b r10,0x2[r7]
ram:000b03b8  ld.bu 0x4[r26],r12
ram:000b03bc  ld.bu 0x3[r7],r16
ram:000b03c0  sar r6,r12
ram:000b03c4  not r12,r17
ram:000b03c6  and r17,r16
ram:000b03c8  st.b r16,0x3[r7]
ram:000b03cc  ld.bu 0x3[r26],r15
ram:000b03d0  not r15,r14
ram:000b03d2  shl r8,r14
ram:000b03d6  and r14,r16
ram:000b03d8  st.b r16,0x3[r7]
ram:000b03dc  ld.bu 0x5[r26],r10
ram:000b03e0  ld.bu 0x4[r7],r14
ram:000b03e4  sar r6,r10
ram:000b03e8  not r10,r15
ram:000b03ea  and r15,r14
ram:000b03ec  st.b r14,0x4[r7]
ram:000b03f0  ld.bu 0x4[r26],r13
ram:000b03f4  not r13,r12
ram:000b03f6  shl r8,r12
ram:000b03fa  and r12,r14
ram:000b03fc  st.b r14,0x4[r7]
ram:000b0400  ld.bu 0x6[r26],r16
ram:000b0404  ld.bu 0x5[r7],r12
ram:000b0408  sar r6,r16
ram:000b040c  not r16,r13
ram:000b040e  and r13,r12
ram:000b0410  st.b r12,0x5[r7]
ram:000b0414  ld.bu 0x5[r26],r11
ram:000b0418  not r11,r10
ram:000b041a  shl r8,r10
ram:000b041e  and r10,r12
ram:000b0420  st.b r12,0x5[r7]
ram:000b0424  ld.bu 0x7[r26],r14
ram:000b0428  ld.bu 0x6[r7],r10
ram:000b042c  sar r6,r14
ram:000b0430  not r14,r11
ram:000b0432  and r11,r10
ram:000b0434  st.b r10,0x6[r7]
ram:000b0438  ld.bu 0x6[r26],r17
ram:000b043c  not r17,r16
ram:000b043e  shl r8,r16
ram:000b0442  and r16,r10
ram:000b0444  st.b r10,0x6[r7]
ram:000b0448  ld.bu 0x8[r26],r12
ram:000b044c  ld.bu 0x7[r7],r16
ram:000b0450  sar r6,r12
ram:000b0454  not r12,r17
ram:000b0456  and r17,r16
ram:000b0458  st.b r16,0x7[r7]
ram:000b045c  ld.bu 0x7[r26],r15
ram:000b0460  add 0x8,r26
ram:000b0462  not r15,r14
ram:000b0464  shl r8,r14
ram:000b0468  and r14,r16
ram:000b046a  st.b r16,0x7[r7]
ram:000b046e  add 0x8,r7
ram:000b0470  add -0x1,r24
ram:000b0472  be 0x000b0478
ram:000b0474  jr 0x000b034c
ram:000b0478  LAB_ram_000b0478: andi 0x7,r20,r24
ram:000b047c  be 0x000b04b4
ram:000b047e  mov r23,r7
ram:000b0480  add r29,r7
ram:000b0482  mov r23,r16
ram:000b0484  add r9,r16
ram:000b0486  add r24,r23
ram:000b0488  LAB_ram_000b0488: ld.bu 0x1[r7],r10
ram:000b048c  ld.bu 0x0[r16],r14
ram:000b0490  sar r6,r10
ram:000b0494  not r10,r15
ram:000b0496  and r15,r14
ram:000b0498  st.b r14,0x0[r16]
ram:000b049c  ld.bu 0x0[r7],r13
ram:000b04a0  add 0x1,r7
ram:000b04a2  not r13,r12
ram:000b04a4  shl r8,r12
ram:000b04a8  and r12,r14
ram:000b04aa  st.b r14,0x0[r16]
ram:000b04ae  add 0x1,r16
ram:000b04b0  add -0x1,r24
ram:000b04b2  bne 0x000b0488
ram:000b04b4  LAB_ram_000b04b4: mov r23,r16
ram:000b04b6  add r29,r16
ram:000b04b8  ld.bu 0x0[r16],r15
ram:000b04bc  mov r23,r16
ram:000b04be  add r29,r16
ram:000b04c0  addi -0x1,r23,r11
ram:000b04c4  add r9,r11
ram:000b04c6  ld.bu 0x0[r11],r17
ram:000b04ca  sar r6,r15
ram:000b04ce  not r15,r12
ram:000b04d0  add r9,r23
ram:000b04d2  and r12,r17
ram:000b04d4  st.b r17,0x0[r11]
ram:000b04d8  ld.b 0x0[r16],r10
ram:000b04dc  ld.bu 0x0[r23],r15
ram:000b04e0  addi 0x1c,r9,r9
ram:000b04e4  add r28,r29
ram:000b04e6  and r25,r10
ram:000b04e8  shl r8,r10
ram:000b04ec  not r10,r17
ram:000b04ee  and r17,r15
ram:000b04f0  st.b r15,0x0[r23]
ram:000b04f4  add -0x1,r27
ram:000b04f6  LAB_ram_000b04f6: cmp r0,r27
ram:000b04f8  be 0x000b04fe
ram:000b04fa  jr 0x000b0302
ram:000b04fe  LAB_ram_000b04fe: jr 0x000b36aa
ram:000b0502  LAB_ram_000b0502: shr 0x1d,r23
ram:000b0504  cmp r21,r8
ram:000b0506  bnc 0x000b050c
ram:000b0508  jr 0x000b0838
ram:000b050c  LAB_ram_000b050c: add r23,r7
ram:000b050e  sar 0x3,r7
ram:000b0510  addi -0x1,r7,r20
ram:000b0514  bn 0x000b051a
ram:000b0516  jr 0x000b082c
ram:000b051a  LAB_ram_000b051a: ld.w 0x8[sp],r15
ram:000b051e  mov 0x8,r18
ram:000b0520  movea 0xff,r0,r8
ram:000b0524  mov r27,r25
ram:000b0526  subr r18,r15
ram:000b0528  shl r15,r8
ram:000b052c  zxb r8
ram:000b052e  sar r26,r8
ram:000b0532  zxb r8
ram:000b0534  mov r25,r6
ram:000b0536  shr 0x3,r6
ram:000b0538  be 0x000b0616
ram:000b053a  mov r24,r7
ram:000b053c  sub r26,r7
ram:000b053e  LAB_ram_000b053e: ld.b 0x0[r29],r10
ram:000b0542  ld.bu 0x0[r9],r16
ram:000b0546  add r28,r29
ram:000b0548  and r8,r10
ram:000b054a  zxb r10
ram:000b054c  sar r7,r10
ram:000b0550  not r10,r17
ram:000b0552  and r17,r16
ram:000b0554  st.b r16,0x0[r9]
ram:000b0558  ld.b 0x0[r29],r17
ram:000b055c  add r28,r29
ram:000b055e  ld.bu 0x1c[r9],r15
ram:000b0562  and r8,r17
ram:000b0564  zxb r17
ram:000b0566  sar r7,r17
ram:000b056a  not r17,r16
ram:000b056c  and r16,r15
ram:000b056e  st.b r15,0x1c[r9]
ram:000b0572  ld.b 0x0[r29],r16
ram:000b0576  add r28,r29
ram:000b0578  ld.bu 0x38[r9],r14
ram:000b057c  and r8,r16
ram:000b057e  zxb r16
ram:000b0580  sar r7,r16
ram:000b0584  not r16,r15
ram:000b0586  and r15,r14
ram:000b0588  st.b r14,0x38[r9]
ram:000b058c  ld.b 0x0[r29],r15
ram:000b0590  add r28,r29
ram:000b0592  ld.bu 0x54[r9],r13
ram:000b0596  and r8,r15
ram:000b0598  zxb r15
ram:000b059a  sar r7,r15
ram:000b059e  not r15,r14
ram:000b05a0  and r14,r13
ram:000b05a2  st.b r13,0x54[r9]
ram:000b05a6  ld.b 0x0[r29],r14
ram:000b05aa  add r28,r29
ram:000b05ac  ld.bu 0x70[r9],r12
ram:000b05b0  and r8,r14
ram:000b05b2  zxb r14
ram:000b05b4  sar r7,r14
ram:000b05b8  not r14,r13
ram:000b05ba  and r13,r12
ram:000b05bc  st.b r12,0x70[r9]
ram:000b05c0  ld.b 0x0[r29],r13
ram:000b05c4  add r28,r29
ram:000b05c6  ld.bu 0x8c[r9],r11
ram:000b05ca  and r8,r13
ram:000b05cc  zxb r13
ram:000b05ce  sar r7,r13
ram:000b05d2  not r13,r12
ram:000b05d4  and r12,r11
ram:000b05d6  st.b r11,0x8c[r9]
ram:000b05da  ld.b 0x0[r29],r12
ram:000b05de  add r28,r29
ram:000b05e0  ld.bu 0xa8[r9],r10
ram:000b05e4  and r8,r12
ram:000b05e6  zxb r12
ram:000b05e8  sar r7,r12
ram:000b05ec  not r12,r11
ram:000b05ee  and r11,r10
ram:000b05f0  st.b r10,0xa8[r9]
ram:000b05f4  ld.b 0x0[r29],r11
ram:000b05f8  add r28,r29
ram:000b05fa  ld.bu 0xc4[r9],r17
ram:000b05fe  and r8,r11
ram:000b0600  zxb r11
ram:000b0602  sar r7,r11
ram:000b0606  not r11,r10
ram:000b0608  and r10,r17
ram:000b060a  st.b r17,0xc4[r9]
ram:000b060e  addi 0xe0,r9,r9
ram:000b0612  add -0x1,r6
ram:000b0614  bne 0x000b053e
ram:000b0616  LAB_ram_000b0616: andi 0x7,r25,r6
ram:000b061a  bne 0x000b0620
ram:000b061c  jr 0x000b36aa
ram:000b0620  LAB_ram_000b0620: sub r26,r24
ram:000b0622  LAB_ram_000b0622: ld.b 0x0[r29],r17
ram:000b0626  ld.bu 0x0[r9],r15
ram:000b062a  add r28,r29
ram:000b062c  and r8,r17
ram:000b062e  zxb r17
ram:000b0630  sar r24,r17
ram:000b0634  not r17,r16
ram:000b0636  and r16,r15
ram:000b0638  st.b r15,0x0[r9]
ram:000b063c  addi 0x1c,r9,r9
ram:000b0640  add -0x1,r6
ram:000b0642  bne 0x000b0622
ram:000b0644  jr 0x000b36aa
ram:000b0648  LAB_ram_000b0648: ld.bu 0x0[r29],r13
ram:000b064c  mov r22,r10
ram:000b064e  sar r6,r13
ram:000b0652  and r13,r10
ram:000b0654  ld.bu 0x0[r9],r13
ram:000b0658  not r10,r14
ram:000b065a  mov 0x1,r23
ram:000b065c  and r14,r13
ram:000b065e  st.b r13,0x0[r9]
ram:000b0662  cmp r0,r20
ram:000b0664  cmovle r0,r20,r21
ram:000b0668  mov r21,r24
ram:000b066a  shr 0x3,r24
ram:000b066c  bne 0x000b0672
ram:000b066e  jr 0x000b07ac
ram:000b0672  LAB_ram_000b0672: mov r29,r26
ram:000b0674  addi 0x1,r9,r7
ram:000b0678  mov r24,r11
ram:000b067a  shl 0x3,r11
ram:000b067c  addi 0x1,r11,r23
ram:000b0680  LAB_ram_000b0680: ld.bu 0x1[r26],r17
ram:000b0684  ld.bu 0x0[r7],r13
ram:000b0688  sar r6,r17
ram:000b068c  not r17,r14
ram:000b068e  and r14,r13
ram:000b0690  st.b r13,0x0[r7]
ram:000b0694  ld.bu 0x0[r26],r12
ram:000b0698  shl r8,r12
ram:000b069c  not r12,r16
ram:000b069e  and r13,r16
ram:000b06a0  st.b r16,0x0[r7]
ram:000b06a4  ld.bu 0x2[r26],r15
ram:000b06a8  ld.bu 0x1[r7],r11
ram:000b06ac  sar r6,r15
ram:000b06b0  not r15,r12
ram:000b06b2  and r12,r11
ram:000b06b4  st.b r11,0x1[r7]
ram:000b06b8  ld.bu 0x1[r26],r10
ram:000b06bc  shl r8,r10
ram:000b06c0  not r10,r14
ram:000b06c2  and r11,r14
ram:000b06c4  st.b r14,0x1[r7]
ram:000b06c8  ld.bu 0x3[r26],r13
ram:000b06cc  ld.bu 0x2[r7],r17
ram:000b06d0  sar r6,r13
ram:000b06d4  not r13,r10
ram:000b06d6  and r10,r17
ram:000b06d8  st.b r17,0x2[r7]
ram:000b06dc  ld.bu 0x2[r26],r16
ram:000b06e0  shl r8,r16
ram:000b06e4  not r16,r12
ram:000b06e6  and r17,r12
ram:000b06e8  st.b r12,0x2[r7]
ram:000b06ec  ld.bu 0x4[r26],r11
ram:000b06f0  ld.bu 0x3[r7],r15
ram:000b06f4  sar r6,r11
ram:000b06f8  not r11,r16
ram:000b06fa  and r16,r15
ram:000b06fc  st.b r15,0x3[r7]
ram:000b0700  ld.bu 0x3[r26],r14
ram:000b0704  shl r8,r14
ram:000b0708  not r14,r10
ram:000b070a  and r15,r10
ram:000b070c  st.b r10,0x3[r7]
ram:000b0710  ld.bu 0x5[r26],r17
ram:000b0714  ld.bu 0x4[r7],r13
ram:000b0718  sar r6,r17
ram:000b071c  not r17,r14
ram:000b071e  and r14,r13
ram:000b0720  st.b r13,0x4[r7]
ram:000b0724  ld.bu 0x4[r26],r12
ram:000b0728  shl r8,r12
ram:000b072c  not r12,r16
ram:000b072e  and r13,r16
ram:000b0730  st.b r16,0x4[r7]
ram:000b0734  ld.bu 0x6[r26],r15
ram:000b0738  ld.bu 0x5[r7],r11
ram:000b073c  sar r6,r15
ram:000b0740  not r15,r12
ram:000b0742  and r12,r11
ram:000b0744  st.b r11,0x5[r7]
ram:000b0748  ld.bu 0x5[r26],r10
ram:000b074c  shl r8,r10
ram:000b0750  not r10,r14
ram:000b0752  and r11,r14
ram:000b0754  st.b r14,0x5[r7]
ram:000b0758  ld.bu 0x7[r26],r13
ram:000b075c  ld.bu 0x6[r7],r17
ram:000b0760  sar r6,r13
ram:000b0764  not r13,r10
ram:000b0766  and r10,r17
ram:000b0768  st.b r17,0x6[r7]
ram:000b076c  ld.bu 0x6[r26],r16
ram:000b0770  shl r8,r16
ram:000b0774  not r16,r12
ram:000b0776  and r17,r12
ram:000b0778  st.b r12,0x6[r7]
ram:000b077c  ld.bu 0x8[r26],r11
ram:000b0780  ld.bu 0x7[r7],r15
ram:000b0784  sar r6,r11
ram:000b0788  not r11,r16
ram:000b078a  and r16,r15
ram:000b078c  st.b r15,0x7[r7]
ram:000b0790  ld.bu 0x7[r26],r14
ram:000b0794  add 0x8,r26
ram:000b0796  shl r8,r14
ram:000b079a  not r14,r10
ram:000b079c  and r15,r10
ram:000b079e  st.b r10,0x7[r7]
ram:000b07a2  add 0x8,r7
ram:000b07a4  add -0x1,r24
ram:000b07a6  be 0x000b07ac
ram:000b07a8  jr 0x000b0680
ram:000b07ac  LAB_ram_000b07ac: andi 0x7,r21,r24
ram:000b07b0  be 0x000b07ea
ram:000b07b2  addi -0x1,r23,r17
ram:000b07b6  add r29,r17
ram:000b07b8  mov r23,r14
ram:000b07ba  add r9,r14
ram:000b07bc  add r24,r23
ram:000b07be  LAB_ram_000b07be: ld.bu 0x1[r17],r16
ram:000b07c2  ld.bu 0x0[r14],r12
ram:000b07c6  sar r6,r16
ram:000b07ca  not r16,r13
ram:000b07cc  and r13,r12
ram:000b07ce  st.b r12,0x0[r14]
ram:000b07d2  ld.bu 0x0[r17],r11
ram:000b07d6  add 0x1,r17
ram:000b07d8  shl r8,r11
ram:000b07dc  not r11,r15
ram:000b07de  and r12,r15
ram:000b07e0  st.b r15,0x0[r14]
ram:000b07e4  add 0x1,r14
ram:000b07e6  add -0x1,r24
ram:000b07e8  bne 0x000b07be
ram:000b07ea  LAB_ram_000b07ea: mov r23,r10
ram:000b07ec  addi -0x1,r23,r14
ram:000b07f0  add r29,r14
ram:000b07f2  ld.b 0x0[r14],r15
ram:000b07f6  add r29,r23
ram:000b07f8  add r9,r10
ram:000b07fa  ld.bu 0x0[r10],r13
ram:000b07fe  and lp,r15
ram:000b0800  shl r8,r15
ram:000b0804  not r15,r14
ram:000b0806  and r14,r13
ram:000b0808  st.b r13,0x0[r10]
ram:000b080c  ld.b 0x0[r23],r13
ram:000b0810  ld.bu 0x0[r10],r11
ram:000b0814  addi 0x1c,r9,r9
ram:000b0818  add r28,r29
ram:000b081a  and r25,r13
ram:000b081c  zxb r13
ram:000b081e  sar r6,r13
ram:000b0822  not r13,r12
ram:000b0824  and r12,r11
ram:000b0826  st.b r11,0x0[r10]
ram:000b082a  add -0x1,r27
ram:000b082c  LAB_ram_000b082c: cmp r0,r27
ram:000b082e  be 0x000b0834
ram:000b0830  jr 0x000b0648
ram:000b0834  LAB_ram_000b0834: jr 0x000b36aa
ram:000b0838  LAB_ram_000b0838: mov r7,r21
ram:000b083a  add r23,r21
ram:000b083c  sar 0x3,r21
ram:000b083e  jr 0x000b0a26
ram:000b0842  LAB_ram_000b0842: ld.bu 0x0[r29],r14
ram:000b0846  mov r22,r11
ram:000b0848  sar r6,r14
ram:000b084c  and r14,r11
ram:000b084e  ld.bu 0x0[r9],r14
ram:000b0852  not r11,r15
ram:000b0854  mov 0x1,r23
ram:000b0856  and r15,r14
ram:000b0858  st.b r14,0x0[r9]
ram:000b085c  cmp r0,r21
ram:000b085e  cmovle r0,r21,r20
ram:000b0862  mov r20,r24
ram:000b0864  shr 0x3,r24
ram:000b0866  bne 0x000b086c
ram:000b0868  jr 0x000b09a6
ram:000b086c  LAB_ram_000b086c: mov r29,r26
ram:000b086e  addi 0x1,r9,r7
ram:000b0872  mov r24,r12
ram:000b0874  shl 0x3,r12
ram:000b0876  addi 0x1,r12,r23
ram:000b087a  LAB_ram_000b087a: ld.bu 0x1[r26],r10
ram:000b087e  ld.bu 0x0[r7],r14
ram:000b0882  sar r6,r10
ram:000b0886  not r10,r15
ram:000b0888  and r15,r14
ram:000b088a  st.b r14,0x0[r7]
ram:000b088e  ld.bu 0x0[r26],r13
ram:000b0892  shl r8,r13
ram:000b0896  not r13,r17
ram:000b0898  and r14,r17
ram:000b089a  st.b r17,0x0[r7]
ram:000b089e  ld.bu 0x2[r26],r16
ram:000b08a2  ld.bu 0x1[r7],r12
ram:000b08a6  sar r6,r16
ram:000b08aa  not r16,r13
ram:000b08ac  and r13,r12
ram:000b08ae  st.b r12,0x1[r7]
ram:000b08b2  ld.bu 0x1[r26],r11
ram:000b08b6  shl r8,r11
ram:000b08ba  not r11,r15
ram:000b08bc  and r12,r15
ram:000b08be  st.b r15,0x1[r7]
ram:000b08c2  ld.bu 0x3[r26],r14
ram:000b08c6  ld.bu 0x2[r7],r10
ram:000b08ca  sar r6,r14
ram:000b08ce  not r14,r11
ram:000b08d0  and r11,r10
ram:000b08d2  st.b r10,0x2[r7]
ram:000b08d6  ld.bu 0x2[r26],r17
ram:000b08da  shl r8,r17
ram:000b08de  not r17,r13
ram:000b08e0  and r10,r13
ram:000b08e2  st.b r13,0x2[r7]
ram:000b08e6  ld.bu 0x4[r26],r12
ram:000b08ea  ld.bu 0x3[r7],r16
ram:000b08ee  sar r6,r12
ram:000b08f2  not r12,r17
ram:000b08f4  and r17,r16
ram:000b08f6  st.b r16,0x3[r7]
ram:000b08fa  ld.bu 0x3[r26],r15
ram:000b08fe  shl r8,r15
ram:000b0902  not r15,r11
ram:000b0904  and r16,r11
ram:000b0906  st.b r11,0x3[r7]
ram:000b090a  ld.bu 0x5[r26],r10
ram:000b090e  ld.bu 0x4[r7],r14
ram:000b0912  sar r6,r10
ram:000b0916  not r10,r15
ram:000b0918  and r15,r14
ram:000b091a  st.b r14,0x4[r7]
ram:000b091e  ld.bu 0x4[r26],r13
ram:000b0922  shl r8,r13
ram:000b0926  not r13,r17
ram:000b0928  and r14,r17
ram:000b092a  st.b r17,0x4[r7]
ram:000b092e  ld.bu 0x6[r26],r16
ram:000b0932  ld.bu 0x5[r7],r12
ram:000b0936  sar r6,r16
ram:000b093a  not r16,r13
ram:000b093c  and r13,r12
ram:000b093e  st.b r12,0x5[r7]
ram:000b0942  ld.bu 0x5[r26],r11
ram:000b0946  shl r8,r11
ram:000b094a  not r11,r15
ram:000b094c  and r12,r15
ram:000b094e  st.b r15,0x5[r7]
ram:000b0952  ld.bu 0x7[r26],r14
ram:000b0956  ld.bu 0x6[r7],r10
ram:000b095a  sar r6,r14
ram:000b095e  not r14,r11
ram:000b0960  and r11,r10
ram:000b0962  st.b r10,0x6[r7]
ram:000b0966  ld.bu 0x6[r26],r17
ram:000b096a  shl r8,r17
ram:000b096e  not r17,r13
ram:000b0970  and r10,r13
ram:000b0972  st.b r13,0x6[r7]
ram:000b0976  ld.bu 0x8[r26],r12
ram:000b097a  ld.bu 0x7[r7],r16
ram:000b097e  sar r6,r12
ram:000b0982  not r12,r17
ram:000b0984  and r17,r16
ram:000b0986  st.b r16,0x7[r7]
ram:000b098a  ld.bu 0x7[r26],r15
ram:000b098e  add 0x8,r26
ram:000b0990  shl r8,r15
ram:000b0994  not r15,r11
ram:000b0996  and r16,r11
ram:000b0998  st.b r11,0x7[r7]
ram:000b099c  add 0x8,r7
ram:000b099e  add -0x1,r24
ram:000b09a0  be 0x000b09a6
ram:000b09a2  jr 0x000b087a
ram:000b09a6  LAB_ram_000b09a6: andi 0x7,r20,r24
ram:000b09aa  be 0x000b09e4
ram:000b09ac  addi -0x1,r23,r15
ram:000b09b0  add r29,r15
ram:000b09b2  mov r23,r10
ram:000b09b4  add r9,r10
ram:000b09b6  add r24,r23
ram:000b09b8  LAB_ram_000b09b8: ld.bu 0x1[r15],r17
ram:000b09bc  ld.bu 0x0[r10],r13
ram:000b09c0  sar r6,r17
ram:000b09c4  not r17,r14
ram:000b09c6  and r14,r13
ram:000b09c8  st.b r13,0x0[r10]
ram:000b09cc  ld.bu 0x0[r15],r12
ram:000b09d0  add 0x1,r15
ram:000b09d2  shl r8,r12
ram:000b09d6  not r12,r16
ram:000b09d8  and r13,r16
ram:000b09da  st.b r16,0x0[r10]
ram:000b09de  add 0x1,r10
ram:000b09e0  add -0x1,r24
ram:000b09e2  bne 0x000b09b8
ram:000b09e4  LAB_ram_000b09e4: addi -0x1,r23,r12
ram:000b09e8  mov r12,r15
ram:000b09ea  add r29,r15
ram:000b09ec  ld.bu 0x0[r15],r14
ram:000b09f0  mov r12,r10
ram:000b09f2  add r29,r12
ram:000b09f4  add r9,r10
ram:000b09f6  ld.bu 0x0[r10],r17
ram:000b09fa  sar r6,r14
ram:000b09fe  not r14,r11
ram:000b0a00  add r9,r23
ram:000b0a02  and r11,r17
ram:000b0a04  st.b r17,0x0[r10]
ram:000b0a08  ld.b 0x0[r12],r10
ram:000b0a0c  ld.bu 0x0[r23],r15
ram:000b0a10  addi 0x1c,r9,r9
ram:000b0a14  add r28,r29
ram:000b0a16  and r25,r10
ram:000b0a18  shl r8,r10
ram:000b0a1c  not r10,r17
ram:000b0a1e  and r17,r15
ram:000b0a20  st.b r15,0x0[r23]
ram:000b0a24  add -0x1,r27
ram:000b0a26  LAB_ram_000b0a26: cmp r0,r27
ram:000b0a28  be 0x000b0a2e
ram:000b0a2a  jr 0x000b0842
ram:000b0a2e  LAB_ram_000b0a2e: jr 0x000b36aa
ram:000b0a32  LAB_ram_000b0a32: cmp r0,r25
ram:000b0a34  bne 0x000b0a3a
ram:000b0a36  jr 0x000b0e88
ram:000b0a3a  LAB_ram_000b0a3a: cmp r0,r26
ram:000b0a3c  bne 0x000b0a42
ram:000b0a3e  jr 0x000b0e80
ram:000b0a42  LAB_ram_000b0a42: ld.w 0x8[sp],r12
ram:000b0a46  add r24,r12
ram:000b0a48  cmp 0x8,r12
ram:000b0a4a  blt 0x000b0a50
ram:000b0a4c  jr 0x000b0b6e
ram:000b0a50  LAB_ram_000b0a50: ld.w 0x8[sp],r10
ram:000b0a54  mov 0x8,r18
ram:000b0a56  movea 0xff,r0,r16
ram:000b0a5a  mov r27,r8
ram:000b0a5c  subr r18,r10
ram:000b0a5e  shl r10,r16
ram:000b0a62  zxb r16
ram:000b0a64  sar r26,r16
ram:000b0a68  zxb r16
ram:000b0a6a  mov r8,r15
ram:000b0a6c  shr 0x3,r15
ram:000b0a6e  be 0x000b0b3e
ram:000b0a70  mov r26,r11
ram:000b0a72  sub r24,r11
ram:000b0a74  LAB_ram_000b0a74: ld.b 0x0[r29],r14
ram:000b0a78  mov r16,r17
ram:000b0a7a  ld.bu 0x0[r9],r12
ram:000b0a7e  add r28,r29
ram:000b0a80  and r17,r14
ram:000b0a82  shl r11,r14
ram:000b0a86  not r14,r13
ram:000b0a88  and r13,r12
ram:000b0a8a  st.b r12,0x0[r9]
ram:000b0a8e  ld.b 0x0[r29],r14
ram:000b0a92  add r28,r29
ram:000b0a94  ld.bu 0x1c[r9],r12
ram:000b0a98  and r17,r14
ram:000b0a9a  shl r11,r14
ram:000b0a9e  not r14,r13
ram:000b0aa0  and r13,r12
ram:000b0aa2  st.b r12,0x1c[r9]
ram:000b0aa6  ld.b 0x0[r29],r14
ram:000b0aaa  add r28,r29
ram:000b0aac  ld.bu 0x38[r9],r12
ram:000b0ab0  and r17,r14
ram:000b0ab2  shl r11,r14
ram:000b0ab6  not r14,r13
ram:000b0ab8  and r13,r12
ram:000b0aba  st.b r12,0x38[r9]
ram:000b0abe  ld.b 0x0[r29],r14
ram:000b0ac2  add r28,r29
ram:000b0ac4  ld.bu 0x54[r9],r12
ram:000b0ac8  and r17,r14
ram:000b0aca  shl r11,r14
ram:000b0ace  not r14,r13
ram:000b0ad0  and r13,r12
ram:000b0ad2  st.b r12,0x54[r9]
ram:000b0ad6  ld.b 0x0[r29],r14
ram:000b0ada  add r28,r29
ram:000b0adc  ld.bu 0x70[r9],r12
ram:000b0ae0  and r17,r14
ram:000b0ae2  shl r11,r14
ram:000b0ae6  not r14,r13
ram:000b0ae8  and r13,r12
ram:000b0aea  st.b r12,0x70[r9]
ram:000b0aee  ld.b 0x0[r29],r14
ram:000b0af2  add r28,r29
ram:000b0af4  ld.bu 0x8c[r9],r12
ram:000b0af8  and r17,r14
ram:000b0afa  shl r11,r14
ram:000b0afe  not r14,r13
ram:000b0b00  and r13,r12
ram:000b0b02  st.b r12,0x8c[r9]
ram:000b0b06  ld.b 0x0[r29],r14
ram:000b0b0a  add r28,r29
ram:000b0b0c  ld.bu 0xa8[r9],r12
ram:000b0b10  and r17,r14
ram:000b0b12  shl r11,r14
ram:000b0b16  not r14,r13
ram:000b0b18  and r13,r12
ram:000b0b1a  st.b r12,0xa8[r9]
ram:000b0b1e  ld.b 0x0[r29],r10
ram:000b0b22  ld.bu 0xc4[r9],r12
ram:000b0b26  add r28,r29
ram:000b0b28  and r10,r17
ram:000b0b2a  shl r11,r17
ram:000b0b2e  not r17,r13
ram:000b0b30  and r13,r12
ram:000b0b32  st.b r12,0xc4[r9]
ram:000b0b36  addi 0xe0,r9,r9
ram:000b0b3a  add -0x1,r15
ram:000b0b3c  bne 0x000b0a74
ram:000b0b3e  LAB_ram_000b0b3e: andi 0x7,r8,r15
ram:000b0b42  bne 0x000b0b48
ram:000b0b44  jr 0x000b36aa
ram:000b0b48  LAB_ram_000b0b48: sub r24,r26
ram:000b0b4a  LAB_ram_000b0b4a: ld.b 0x0[r29],r13
ram:000b0b4e  ld.bu 0x0[r9],r11
ram:000b0b52  add r28,r29
ram:000b0b54  and r16,r13
ram:000b0b56  shl r26,r13
ram:000b0b5a  not r13,r12
ram:000b0b5c  and r12,r11
ram:000b0b5e  st.b r11,0x0[r9]
ram:000b0b62  addi 0x1c,r9,r9
ram:000b0b66  add -0x1,r15
ram:000b0b68  bne 0x000b0b4a
ram:000b0b6a  jr 0x000b36aa
ram:000b0b6e  LAB_ram_000b0b6e: movea 0xff,r0,r23
ram:000b0b72  sar r26,r23
ram:000b0b76  zxb r23
ram:000b0b78  mov r27,r22
ram:000b0b7a  mov r22,r24
ram:000b0b7c  shr 0x1,r24
ram:000b0b7e  bne 0x000b0b84
ram:000b0b80  jr 0x000b0d00
ram:000b0b84  LAB_ram_000b0b84: ld.b 0x0[r29],r10
ram:000b0b88  mov 0x1,r7
ram:000b0b8a  ld.bu 0x0[r9],r16
ram:000b0b8e  addi -0x2,r28,r15
ram:000b0b92  and r23,r10
ram:000b0b94  not r10,r17
ram:000b0b96  and r17,r16
ram:000b0b98  st.b r16,0x0[r9]
ram:000b0b9c  cmp r0,r15
ram:000b0b9e  cmovle r0,r15,r26
ram:000b0ba2  mov r26,r8
ram:000b0ba4  shr 0x3,r8
ram:000b0ba6  be 0x000b0c00
ram:000b0ba8  addi 0x1,r29,r6
ram:000b0bac  addi 0x1,r9,r27
ram:000b0bb0  mov r8,r13
ram:000b0bb2  shl 0x3,r13
ram:000b0bb4  addi 0x1,r13,r7
ram:000b0bb8  LAB_ram_000b0bb8: ld.bu 0x0[r6],r11
ram:000b0bbc  st.b r11,0x0[r27]
ram:000b0bc0  ld.bu 0x1[r6],r10
ram:000b0bc4  st.b r10,0x1[r27]
ram:000b0bc8  ld.bu 0x2[r6],r17
ram:000b0bcc  st.b r17,0x2[r27]
ram:000b0bd0  ld.bu 0x3[r6],r16
ram:000b0bd4  st.b r16,0x3[r27]
ram:000b0bd8  ld.bu 0x4[r6],r15
ram:000b0bdc  st.b r15,0x4[r27]
ram:000b0be0  ld.bu 0x5[r6],r14
ram:000b0be4  st.b r14,0x5[r27]
ram:000b0be8  ld.bu 0x6[r6],r13
ram:000b0bec  st.b r13,0x6[r27]
ram:000b0bf0  ld.bu 0x7[r6],r12
ram:000b0bf4  add 0x8,r6
ram:000b0bf6  st.b r12,0x7[r27]
ram:000b0bfa  add 0x8,r27
ram:000b0bfc  add -0x1,r8
ram:000b0bfe  bne 0x000b0bb8
ram:000b0c00  LAB_ram_000b0c00: andi 0x7,r26,r8
ram:000b0c04  be 0x000b0c20
ram:000b0c06  mov r7,r10
ram:000b0c08  add r29,r10
ram:000b0c0a  mov r7,r12
ram:000b0c0c  add r9,r12
ram:000b0c0e  add r8,r7
ram:000b0c10  LAB_ram_000b0c10: ld.bu 0x0[r10],r11
ram:000b0c14  add 0x1,r10
ram:000b0c16  st.b r11,0x0[r12]
ram:000b0c1a  add 0x1,r12
ram:000b0c1c  add -0x1,r8
ram:000b0c1e  bne 0x000b0c10
ram:000b0c20  LAB_ram_000b0c20: mov r7,r10
ram:000b0c22  add r29,r10
ram:000b0c24  ld.b 0x0[r10],r14
ram:000b0c28  add r9,r7
ram:000b0c2a  ld.bu 0x0[r7],r11
ram:000b0c2e  add r28,r29
ram:000b0c30  and r25,r14
ram:000b0c32  not r14,r13
ram:000b0c34  and r13,r11
ram:000b0c36  st.b r11,0x0[r7]
ram:000b0c3a  ld.b 0x0[r29],r14
ram:000b0c3e  mov 0x1,r7
ram:000b0c40  ld.bu 0x1c[r9],r12
ram:000b0c44  addi -0x2,r28,r11
ram:000b0c48  and r23,r14
ram:000b0c4a  not r14,r13
ram:000b0c4c  and r13,r12
ram:000b0c4e  st.b r12,0x1c[r9]
ram:000b0c52  addi 0x1c,r9,r9
ram:000b0c56  cmp r0,r11
ram:000b0c58  cmovle r0,r11,r26
ram:000b0c5c  mov r26,r8
ram:000b0c5e  shr 0x3,r8
ram:000b0c60  be 0x000b0cba
ram:000b0c62  addi 0x1,r29,r6
ram:000b0c66  addi 0x1,r9,r27
ram:000b0c6a  mov r8,r17
ram:000b0c6c  shl 0x3,r17
ram:000b0c6e  addi 0x1,r17,r7
ram:000b0c72  LAB_ram_000b0c72: ld.bu 0x0[r6],r15
ram:000b0c76  st.b r15,0x0[r27]
ram:000b0c7a  ld.bu 0x1[r6],r14
ram:000b0c7e  st.b r14,0x1[r27]
ram:000b0c82  ld.bu 0x2[r6],r13
ram:000b0c86  st.b r13,0x2[r27]
ram:000b0c8a  ld.bu 0x3[r6],r12
ram:000b0c8e  st.b r12,0x3[r27]
ram:000b0c92  ld.bu 0x4[r6],r11
ram:000b0c96  st.b r11,0x4[r27]
ram:000b0c9a  ld.bu 0x5[r6],r10
ram:000b0c9e  st.b r10,0x5[r27]
ram:000b0ca2  ld.bu 0x6[r6],r17
ram:000b0ca6  st.b r17,0x6[r27]
ram:000b0caa  ld.bu 0x7[r6],r16
ram:000b0cae  add 0x8,r6
ram:000b0cb0  st.b r16,0x7[r27]
ram:000b0cb4  add 0x8,r27
ram:000b0cb6  add -0x1,r8
ram:000b0cb8  bne 0x000b0c72
ram:000b0cba  LAB_ram_000b0cba: andi 0x7,r26,r8
ram:000b0cbe  be 0x000b0cda
ram:000b0cc0  mov r7,r10
ram:000b0cc2  add r29,r10
ram:000b0cc4  mov r7,r11
ram:000b0cc6  add r9,r11
ram:000b0cc8  add r8,r7
ram:000b0cca  LAB_ram_000b0cca: ld.bu 0x0[r10],r15
ram:000b0cce  add 0x1,r10
ram:000b0cd0  st.b r15,0x0[r11]
ram:000b0cd4  add 0x1,r11
ram:000b0cd6  add -0x1,r8
ram:000b0cd8  bne 0x000b0cca
ram:000b0cda  LAB_ram_000b0cda: mov r7,r14
ram:000b0cdc  add r29,r14
ram:000b0cde  ld.b 0x0[r14],r10
ram:000b0ce2  add r9,r7
ram:000b0ce4  ld.bu 0x0[r7],r15
ram:000b0ce8  addi 0x1c,r9,r9
ram:000b0cec  and r25,r10
ram:000b0cee  not r10,r17
ram:000b0cf0  and r17,r15
ram:000b0cf2  st.b r15,0x0[r7]
ram:000b0cf6  add r28,r29
ram:000b0cf8  add -0x1,r24
ram:000b0cfa  be 0x000b0d00
ram:000b0cfc  jr 0x000b0b84
ram:000b0d00  LAB_ram_000b0d00: andi 0x1,r22,r24
ram:000b0d04  bne 0x000b0d0a
ram:000b0d06  jr 0x000b36aa
ram:000b0d0a  LAB_ram_000b0d0a: ld.b 0x0[r29],r10
ram:000b0d0e  mov 0x1,r7
ram:000b0d10  ld.bu 0x0[r9],r16
ram:000b0d14  addi -0x2,r28,r15
ram:000b0d18  and r23,r10
ram:000b0d1a  not r10,r17
ram:000b0d1c  and r17,r16
ram:000b0d1e  st.b r16,0x0[r9]
ram:000b0d22  cmp r0,r15
ram:000b0d24  cmovle r0,r15,r26
ram:000b0d28  mov r26,r8
ram:000b0d2a  shr 0x3,r8
ram:000b0d2c  be 0x000b0d86
ram:000b0d2e  addi 0x1,r29,r6
ram:000b0d32  addi 0x1,r9,r27
ram:000b0d36  mov r8,r13
ram:000b0d38  shl 0x3,r13
ram:000b0d3a  addi 0x1,r13,r7
ram:000b0d3e  LAB_ram_000b0d3e: ld.bu 0x0[r6],r11
ram:000b0d42  st.b r11,0x0[r27]
ram:000b0d46  ld.bu 0x1[r6],r10
ram:000b0d4a  st.b r10,0x1[r27]
ram:000b0d4e  ld.bu 0x2[r6],r17
ram:000b0d52  st.b r17,0x2[r27]
ram:000b0d56  ld.bu 0x3[r6],r16
ram:000b0d5a  st.b r16,0x3[r27]
ram:000b0d5e  ld.bu 0x4[r6],r15
ram:000b0d62  st.b r15,0x4[r27]
ram:000b0d66  ld.bu 0x5[r6],r14
ram:000b0d6a  st.b r14,0x5[r27]
ram:000b0d6e  ld.bu 0x6[r6],r13
ram:000b0d72  st.b r13,0x6[r27]
ram:000b0d76  ld.bu 0x7[r6],r12
ram:000b0d7a  add 0x8,r6
ram:000b0d7c  st.b r12,0x7[r27]
ram:000b0d80  add 0x8,r27
ram:000b0d82  add -0x1,r8
ram:000b0d84  bne 0x000b0d3e
ram:000b0d86  LAB_ram_000b0d86: andi 0x7,r26,r8
ram:000b0d8a  be 0x000b0da6
ram:000b0d8c  mov r7,r10
ram:000b0d8e  add r29,r10
ram:000b0d90  mov r7,r12
ram:000b0d92  add r9,r12
ram:000b0d94  add r8,r7
ram:000b0d96  LAB_ram_000b0d96: ld.bu 0x0[r10],r11
ram:000b0d9a  add 0x1,r10
ram:000b0d9c  st.b r11,0x0[r12]
ram:000b0da0  add 0x1,r12
ram:000b0da2  add -0x1,r8
ram:000b0da4  bne 0x000b0d96
ram:000b0da6  LAB_ram_000b0da6: mov r7,r10
ram:000b0da8  add r29,r10
ram:000b0daa  ld.b 0x0[r10],r14
ram:000b0dae  add r9,r7
ram:000b0db0  ld.bu 0x0[r7],r11
ram:000b0db4  addi 0x1c,r9,r9
ram:000b0db8  and r25,r14
ram:000b0dba  not r14,r13
ram:000b0dbc  and r13,r11
ram:000b0dbe  st.b r11,0x0[r7]
ram:000b0dc2  add r28,r29
ram:000b0dc4  add -0x1,r24
ram:000b0dc6  bne 0x000b0d0a
ram:000b0dc8  jr 0x000b36aa
ram:000b0dcc  LAB_ram_000b0dcc: mov 0x0,r26
ram:000b0dce  addi -0x1,r28,r17
ram:000b0dd2  cmp r0,r17
ram:000b0dd4  cmovle r0,r17,r24
ram:000b0dd8  mov r24,r6
ram:000b0dda  shr 0x3,r6
ram:000b0ddc  be 0x000b0e3e
ram:000b0dde  mov r29,r8
ram:000b0de0  mov r9,r7
ram:000b0de2  mov r6,r26
ram:000b0de4  shl 0x3,r26
ram:000b0de6  LAB_ram_000b0de6: ld.bu 0x0[r8],r14
ram:000b0dea  not r14,r13
ram:000b0dec  st.b r13,0x0[r7]
ram:000b0df0  ld.bu 0x1[r8],r12
ram:000b0df4  not r12,r11
ram:000b0df6  st.b r11,0x1[r7]
ram:000b0dfa  ld.bu 0x2[r8],r10
ram:000b0dfe  not r10,r17
ram:000b0e00  st.b r17,0x2[r7]
ram:000b0e04  ld.bu 0x3[r8],r16
ram:000b0e08  not r16,r15
ram:000b0e0a  st.b r15,0x3[r7]
ram:000b0e0e  ld.bu 0x4[r8],r14
ram:000b0e12  not r14,r13
ram:000b0e14  st.b r13,0x4[r7]
ram:000b0e18  ld.bu 0x5[r8],r12
ram:000b0e1c  not r12,r11
ram:000b0e1e  st.b r11,0x5[r7]
ram:000b0e22  ld.bu 0x6[r8],r10
ram:000b0e26  not r10,r17
ram:000b0e28  st.b r17,0x6[r7]
ram:000b0e2c  ld.bu 0x7[r8],r16
ram:000b0e30  add 0x8,r8
ram:000b0e32  not r16,r15
ram:000b0e34  st.b r15,0x7[r7]
ram:000b0e38  add 0x8,r7
ram:000b0e3a  add -0x1,r6
ram:000b0e3c  bne 0x000b0de6
ram:000b0e3e  LAB_ram_000b0e3e: andi 0x7,r24,r6
ram:000b0e42  be 0x000b0e60
ram:000b0e44  mov r26,r10
ram:000b0e46  add r29,r10
ram:000b0e48  mov r26,r11
ram:000b0e4a  add r9,r11
ram:000b0e4c  add r6,r26
ram:000b0e4e  LAB_ram_000b0e4e: ld.bu 0x0[r10],r14
ram:000b0e52  add 0x1,r10
ram:000b0e54  not r14,r13
ram:000b0e56  st.b r13,0x0[r11]
ram:000b0e5a  add 0x1,r11
ram:000b0e5c  add -0x1,r6
ram:000b0e5e  bne 0x000b0e4e
ram:000b0e60  LAB_ram_000b0e60: mov r26,r12
ram:000b0e62  add r29,r12
ram:000b0e64  ld.b 0x0[r12],r16
ram:000b0e68  add r9,r26
ram:000b0e6a  ld.bu 0x0[r26],r13
ram:000b0e6e  addi 0x1c,r9,r9
ram:000b0e72  and r25,r16
ram:000b0e74  not r16,r15
ram:000b0e76  and r15,r13
ram:000b0e78  st.b r13,0x0[r26]
ram:000b0e7c  add r28,r29
ram:000b0e7e  add -0x1,r27
ram:000b0e80  LAB_ram_000b0e80: cmp r0,r27
ram:000b0e82  bne 0x000b0dcc
ram:000b0e84  jr 0x000b36aa
ram:000b0e88  LAB_ram_000b0e88: cmp r0,r26
ram:000b0e8a  bne 0x000b0e90
ram:000b0e8c  jr 0x000b1166
ram:000b0e90  LAB_ram_000b0e90: movea 0xff,r0,r24
ram:000b0e94  sar r26,r24
ram:000b0e98  zxb r24
ram:000b0e9a  mov r27,r23
ram:000b0e9c  mov r23,r25
ram:000b0e9e  shr 0x1,r25
ram:000b0ea0  bne 0x000b0ea6
ram:000b0ea2  jr 0x000b100e
ram:000b0ea6  LAB_ram_000b0ea6: ld.b 0x0[r29],r12
ram:000b0eaa  mov 0x1,r27
ram:000b0eac  ld.bu 0x0[r9],r10
ram:000b0eb0  addi -0x1,r28,r17
ram:000b0eb4  and r24,r12
ram:000b0eb6  not r12,r11
ram:000b0eb8  and r11,r10
ram:000b0eba  st.b r10,0x0[r9]
ram:000b0ebe  cmp r0,r17
ram:000b0ec0  cmovle r0,r17,r26
ram:000b0ec4  mov r26,r8
ram:000b0ec6  shr 0x3,r8
ram:000b0ec8  be 0x000b0f32
ram:000b0eca  addi 0x1,r29,r7
ram:000b0ece  addi 0x1,r9,r6
ram:000b0ed2  mov r8,r15
ram:000b0ed4  shl 0x3,r15
ram:000b0ed6  addi 0x1,r15,r27
ram:000b0eda  LAB_ram_000b0eda: ld.bu 0x0[r7],r13
ram:000b0ede  not r13,r12
ram:000b0ee0  st.b r12,0x0[r6]
ram:000b0ee4  ld.bu 0x1[r7],r11
ram:000b0ee8  not r11,r10
ram:000b0eea  st.b r10,0x1[r6]
ram:000b0eee  ld.bu 0x2[r7],r17
ram:000b0ef2  not r17,r16
ram:000b0ef4  st.b r16,0x2[r6]
ram:000b0ef8  ld.bu 0x3[r7],r15
ram:000b0efc  not r15,r14
ram:000b0efe  st.b r14,0x3[r6]
ram:000b0f02  ld.bu 0x4[r7],r13
ram:000b0f06  not r13,r12
ram:000b0f08  st.b r12,0x4[r6]
ram:000b0f0c  ld.bu 0x5[r7],r11
ram:000b0f10  not r11,r10
ram:000b0f12  st.b r10,0x5[r6]
ram:000b0f16  ld.bu 0x6[r7],r17
ram:000b0f1a  not r17,r16
ram:000b0f1c  st.b r16,0x6[r6]
ram:000b0f20  ld.bu 0x7[r7],r15
ram:000b0f24  add 0x8,r7
ram:000b0f26  not r15,r14
ram:000b0f28  st.b r14,0x7[r6]
ram:000b0f2c  add 0x8,r6
ram:000b0f2e  add -0x1,r8
ram:000b0f30  bne 0x000b0eda
ram:000b0f32  LAB_ram_000b0f32: andi 0x7,r26,r8
ram:000b0f36  be 0x000b0f50
ram:000b0f38  mov r27,r10
ram:000b0f3a  add r29,r10
ram:000b0f3c  add r9,r27
ram:000b0f3e  LAB_ram_000b0f3e: ld.bu 0x0[r10],r13
ram:000b0f42  add 0x1,r10
ram:000b0f44  not r13,r12
ram:000b0f46  st.b r12,0x0[r27]
ram:000b0f4a  add 0x1,r27
ram:000b0f4c  add -0x1,r8
ram:000b0f4e  bne 0x000b0f3e
ram:000b0f50  LAB_ram_000b0f50: add r28,r29
ram:000b0f52  ld.b 0x0[r29],r15
ram:000b0f56  mov 0x1,r27
ram:000b0f58  ld.bu 0x1c[r9],r13
ram:000b0f5c  addi -0x1,r28,r12
ram:000b0f60  and r24,r15
ram:000b0f62  not r15,r14
ram:000b0f64  and r14,r13
ram:000b0f66  st.b r13,0x1c[r9]
ram:000b0f6a  addi 0x1c,r9,r9
ram:000b0f6e  cmp r0,r12
ram:000b0f70  cmovle r0,r12,r26
ram:000b0f74  mov r26,r8
ram:000b0f76  shr 0x3,r8
ram:000b0f78  be 0x000b0fe2
ram:000b0f7a  addi 0x1,r29,r7
ram:000b0f7e  addi 0x1,r9,r6
ram:000b0f82  mov r8,r10
ram:000b0f84  shl 0x3,r10
ram:000b0f86  addi 0x1,r10,r27
ram:000b0f8a  LAB_ram_000b0f8a: ld.bu 0x0[r7],r16
ram:000b0f8e  not r16,r15
ram:000b0f90  st.b r15,0x0[r6]
ram:000b0f94  ld.bu 0x1[r7],r14
ram:000b0f98  not r14,r13
ram:000b0f9a  st.b r13,0x1[r6]
ram:000b0f9e  ld.bu 0x2[r7],r12
ram:000b0fa2  not r12,r11
ram:000b0fa4  st.b r11,0x2[r6]
ram:000b0fa8  ld.bu 0x3[r7],r10
ram:000b0fac  not r10,r17
ram:000b0fae  st.b r17,0x3[r6]
ram:000b0fb2  ld.bu 0x4[r7],r16
ram:000b0fb6  not r16,r15
ram:000b0fb8  st.b r15,0x4[r6]
ram:000b0fbc  ld.bu 0x5[r7],r14
ram:000b0fc0  not r14,r13
ram:000b0fc2  st.b r13,0x5[r6]
ram:000b0fc6  ld.bu 0x6[r7],r12
ram:000b0fca  not r12,r11
ram:000b0fcc  st.b r11,0x6[r6]
ram:000b0fd0  ld.bu 0x7[r7],r10
ram:000b0fd4  add 0x8,r7
ram:000b0fd6  not r10,r17
ram:000b0fd8  st.b r17,0x7[r6]
ram:000b0fdc  add 0x8,r6
ram:000b0fde  add -0x1,r8
ram:000b0fe0  bne 0x000b0f8a
ram:000b0fe2  LAB_ram_000b0fe2: andi 0x7,r26,r8
ram:000b0fe6  be 0x000b1000
ram:000b0fe8  mov r27,r10
ram:000b0fea  add r29,r10
ram:000b0fec  add r9,r27
ram:000b0fee  LAB_ram_000b0fee: ld.bu 0x0[r10],r16
ram:000b0ff2  add 0x1,r10
ram:000b0ff4  not r16,r15
ram:000b0ff6  st.b r15,0x0[r27]
ram:000b0ffa  add 0x1,r27
ram:000b0ffc  add -0x1,r8
ram:000b0ffe  bne 0x000b0fee
ram:000b1000  LAB_ram_000b1000: addi 0x1c,r9,r9
ram:000b1004  add r28,r29
ram:000b1006  add -0x1,r25
ram:000b1008  be 0x000b100e
ram:000b100a  jr 0x000b0ea6
ram:000b100e  LAB_ram_000b100e: andi 0x1,r23,r25
ram:000b1012  bne 0x000b1018
ram:000b1014  jr 0x000b36aa
ram:000b1018  LAB_ram_000b1018: ld.b 0x0[r29],r10
ram:000b101c  mov 0x1,r27
ram:000b101e  ld.bu 0x0[r9],r16
ram:000b1022  addi -0x1,r28,r15
ram:000b1026  and r24,r10
ram:000b1028  not r10,r17
ram:000b102a  and r17,r16
ram:000b102c  st.b r16,0x0[r9]
ram:000b1030  cmp r0,r15
ram:000b1032  cmovle r0,r15,r26
ram:000b1036  mov r26,r8
ram:000b1038  shr 0x3,r8
ram:000b103a  be 0x000b10a4
ram:000b103c  addi 0x1,r29,r7
ram:000b1040  addi 0x1,r9,r6
ram:000b1044  mov r8,r13
ram:000b1046  shl 0x3,r13
ram:000b1048  addi 0x1,r13,r27
ram:000b104c  LAB_ram_000b104c: ld.bu 0x0[r7],r11
ram:000b1050  not r11,r10
ram:000b1052  st.b r10,0x0[r6]
ram:000b1056  ld.bu 0x1[r7],r17
ram:000b105a  not r17,r16
ram:000b105c  st.b r16,0x1[r6]
ram:000b1060  ld.bu 0x2[r7],r15
ram:000b1064  not r15,r14
ram:000b1066  st.b r14,0x2[r6]
ram:000b106a  ld.bu 0x3[r7],r13
ram:000b106e  not r13,r12
ram:000b1070  st.b r12,0x3[r6]
ram:000b1074  ld.bu 0x4[r7],r11
ram:000b1078  not r11,r10
ram:000b107a  st.b r10,0x4[r6]
ram:000b107e  ld.bu 0x5[r7],r17
ram:000b1082  not r17,r16
ram:000b1084  st.b r16,0x5[r6]
ram:000b1088  ld.bu 0x6[r7],r15
ram:000b108c  not r15,r14
ram:000b108e  st.b r14,0x6[r6]
ram:000b1092  ld.bu 0x7[r7],r13
ram:000b1096  add 0x8,r7
ram:000b1098  not r13,r12
ram:000b109a  st.b r12,0x7[r6]
ram:000b109e  add 0x8,r6
ram:000b10a0  add -0x1,r8
ram:000b10a2  bne 0x000b104c
ram:000b10a4  LAB_ram_000b10a4: andi 0x7,r26,r8
ram:000b10a8  be 0x000b10c2
ram:000b10aa  mov r27,r12
ram:000b10ac  add r29,r12
ram:000b10ae  add r9,r27
ram:000b10b0  LAB_ram_000b10b0: ld.bu 0x0[r12],r11
ram:000b10b4  add 0x1,r12
ram:000b10b6  not r11,r10
ram:000b10b8  st.b r10,0x0[r27]
ram:000b10bc  add 0x1,r27
ram:000b10be  add -0x1,r8
ram:000b10c0  bne 0x000b10b0
ram:000b10c2  LAB_ram_000b10c2: addi 0x1c,r9,r9
ram:000b10c6  add r28,r29
ram:000b10c8  add -0x1,r25
ram:000b10ca  bne 0x000b1018
ram:000b10cc  jr 0x000b36aa
ram:000b10d0  LAB_ram_000b10d0: mov 0x0,r26
ram:000b10d2  cmp r0,r28
ram:000b10d4  cmovle r0,r28,r25
ram:000b10d8  mov r25,r6
ram:000b10da  shr 0x3,r6
ram:000b10dc  be 0x000b113e
ram:000b10de  mov r29,r8
ram:000b10e0  mov r9,r7
ram:000b10e2  mov r6,r26
ram:000b10e4  shl 0x3,r26
ram:000b10e6  LAB_ram_000b10e6: ld.bu 0x0[r8],r14
ram:000b10ea  not r14,r13
ram:000b10ec  st.b r13,0x0[r7]
ram:000b10f0  ld.bu 0x1[r8],r12
ram:000b10f4  not r12,r11
ram:000b10f6  st.b r11,0x1[r7]
ram:000b10fa  ld.bu 0x2[r8],r10
ram:000b10fe  not r10,r17
ram:000b1100  st.b r17,0x2[r7]
ram:000b1104  ld.bu 0x3[r8],r16
ram:000b1108  not r16,r15
ram:000b110a  st.b r15,0x3[r7]
ram:000b110e  ld.bu 0x4[r8],r14
ram:000b1112  not r14,r13
ram:000b1114  st.b r13,0x4[r7]
ram:000b1118  ld.bu 0x5[r8],r12
ram:000b111c  not r12,r11
ram:000b111e  st.b r11,0x5[r7]
ram:000b1122  ld.bu 0x6[r8],r10
ram:000b1126  not r10,r17
ram:000b1128  st.b r17,0x6[r7]
ram:000b112c  ld.bu 0x7[r8],r16
ram:000b1130  add 0x8,r8
ram:000b1132  not r16,r15
ram:000b1134  st.b r15,0x7[r7]
ram:000b1138  add 0x8,r7
ram:000b113a  add -0x1,r6
ram:000b113c  bne 0x000b10e6
ram:000b113e  LAB_ram_000b113e: andi 0x7,r25,r6
ram:000b1142  be 0x000b115e
ram:000b1144  mov r26,r10
ram:000b1146  add r29,r10
ram:000b1148  mov r26,r11
ram:000b114a  add r9,r11
ram:000b114c  LAB_ram_000b114c: ld.bu 0x0[r10],r14
ram:000b1150  add 0x1,r10
ram:000b1152  not r14,r13
ram:000b1154  st.b r13,0x0[r11]
ram:000b1158  add 0x1,r11
ram:000b115a  add -0x1,r6
ram:000b115c  bne 0x000b114c
ram:000b115e  LAB_ram_000b115e: addi 0x1c,r9,r9
ram:000b1162  add r28,r29
ram:000b1164  add -0x1,r27
ram:000b1166  LAB_ram_000b1166: cmp r0,r27
ram:000b1168  bne 0x000b10d0
ram:000b116a  jr 0x000b36aa
ram:000b116e  LAB_ram_000b116e: cmp r0,r11
ram:000b1170  bne 0x000b1176
ram:000b1172  jr 0x000b2324
ram:000b1176  LAB_ram_000b1176: cmp r0,r6
ram:000b1178  bne 0x000b117e
ram:000b117a  jr 0x000b1bd6
ram:000b117e  LAB_ram_000b117e: cmp r0,r26
ram:000b1180  bne 0x000b1186
ram:000b1182  jr 0x000b16ba
ram:000b1186  LAB_ram_000b1186: cmp r24,r26
ram:000b1188  bgt 0x000b118e
ram:000b118a  jr 0x000b16ba
ram:000b118e  LAB_ram_000b118e: mov r21,r16
ram:000b1190  sub r8,r16
ram:000b1192  movea 0xff,r0,r12
ram:000b1196  sar r16,r12
ram:000b119a  st.b r12,0x3[sp]
ram:000b119e  shr 0x1d,r23
ram:000b11a0  add r23,r7
ram:000b11a2  sar 0x3,r7
ram:000b11a4  addi -0x1,r7,r23
ram:000b11a8  bn 0x000b11ae
ram:000b11aa  jr 0x000b12f8
ram:000b11ae  LAB_ram_000b11ae: ld.w 0x8[sp],r15
ram:000b11b2  mov 0x8,r18
ram:000b11b4  movea 0xff,r0,r8
ram:000b11b8  mov r27,r23
ram:000b11ba  subr r18,r15
ram:000b11bc  shl r15,r8
ram:000b11c0  zxb r8
ram:000b11c2  mov r8,r12
ram:000b11c4  sar r24,r12
ram:000b11c8  not r12,r7
ram:000b11ca  zxb r7
ram:000b11cc  sar r26,r8
ram:000b11d0  zxb r8
ram:000b11d2  mov r23,r25
ram:000b11d4  shr 0x3,r25
ram:000b11d6  be 0x000b12c4
ram:000b11d8  mov r26,r6
ram:000b11da  sub r24,r6
ram:000b11dc  LAB_ram_000b11dc: ld.bu 0x0[r9],r10
ram:000b11e0  ld.bu 0x1c[r9],r16
ram:000b11e4  ld.bu 0x38[r9],r14
ram:000b11e8  ld.bu 0x54[r9],r12
ram:000b11ec  and r7,r10
ram:000b11ee  st.b r10,0x0[r9]
ram:000b11f2  ld.b 0x0[r29],r13
ram:000b11f6  add r28,r29
ram:000b11f8  and r7,r16
ram:000b11fa  st.b r16,0x1c[r9]
ram:000b11fe  and r8,r13
ram:000b1200  shl r6,r13
ram:000b1204  or r13,r10
ram:000b1206  st.b r10,0x0[r9]
ram:000b120a  ld.b 0x0[r29],r11
ram:000b120e  add r28,r29
ram:000b1210  and r7,r14
ram:000b1212  st.b r14,0x38[r9]
ram:000b1216  and r8,r11
ram:000b1218  shl r6,r11
ram:000b121c  or r11,r16
ram:000b121e  st.b r16,0x1c[r9]
ram:000b1222  ld.b 0x0[r29],r17
ram:000b1226  add r28,r29
ram:000b1228  and r7,r12
ram:000b122a  st.b r12,0x54[r9]
ram:000b122e  and r8,r17
ram:000b1230  shl r6,r17
ram:000b1234  or r17,r14
ram:000b1236  st.b r14,0x38[r9]
ram:000b123a  ld.b 0x0[r29],r15
ram:000b123e  ld.bu 0x70[r9],r10
ram:000b1242  ld.bu 0x8c[r9],r16
ram:000b1246  add r28,r29
ram:000b1248  and r7,r10
ram:000b124a  st.b r10,0x70[r9]
ram:000b124e  and r8,r15
ram:000b1250  shl r6,r15
ram:000b1254  or r15,r12
ram:000b1256  st.b r12,0x54[r9]
ram:000b125a  ld.b 0x0[r29],r13
ram:000b125e  add r28,r29
ram:000b1260  and r7,r16
ram:000b1262  st.b r16,0x8c[r9]
ram:000b1266  and r8,r13
ram:000b1268  shl r6,r13
ram:000b126c  or r13,r10
ram:000b126e  st.b r10,0x70[r9]
ram:000b1272  ld.b 0x0[r29],r11
ram:000b1276  add r28,r29
ram:000b1278  and r8,r11
ram:000b127a  ld.bu 0xa8[r9],r14
ram:000b127e  shl r6,r11
ram:000b1282  or r11,r16
ram:000b1284  st.b r16,0x8c[r9]
ram:000b1288  and r7,r14
ram:000b128a  st.b r14,0xa8[r9]
ram:000b128e  ld.b 0x0[r29],r17
ram:000b1292  add r28,r29
ram:000b1294  ld.bu 0xc4[r9],r12
ram:000b1298  and r8,r17
ram:000b129a  shl r6,r17
ram:000b129e  or r17,r14
ram:000b12a0  st.b r14,0xa8[r9]
ram:000b12a4  and r7,r12
ram:000b12a6  st.b r12,0xc4[r9]
ram:000b12aa  ld.b 0x0[r29],r15
ram:000b12ae  add r28,r29
ram:000b12b0  and r8,r15
ram:000b12b2  shl r6,r15
ram:000b12b6  or r15,r12
ram:000b12b8  st.b r12,0xc4[r9]
ram:000b12bc  addi 0xe0,r9,r9
ram:000b12c0  add -0x1,r25
ram:000b12c2  bne 0x000b11dc
ram:000b12c4  LAB_ram_000b12c4: andi 0x7,r23,r25
ram:000b12c8  bne 0x000b12ce
ram:000b12ca  jr 0x000b36aa
ram:000b12ce  LAB_ram_000b12ce: sub r24,r26
ram:000b12d0  LAB_ram_000b12d0: ld.bu 0x0[r9],r17
ram:000b12d4  and r7,r17
ram:000b12d6  st.b r17,0x0[r9]
ram:000b12da  ld.b 0x0[r29],r12
ram:000b12de  add r28,r29
ram:000b12e0  and r8,r12
ram:000b12e2  shl r26,r12
ram:000b12e6  or r12,r17
ram:000b12e8  st.b r17,0x0[r9]
ram:000b12ec  addi 0x1c,r9,r9
ram:000b12f0  add -0x1,r25
ram:000b12f2  bne 0x000b12d0
ram:000b12f4  jr 0x000b36aa
ram:000b12f8  LAB_ram_000b12f8: cmp 0x8,r6
ram:000b12fa  bh 0x000b1300
ram:000b12fc  jr 0x000b16ae
ram:000b1300  LAB_ram_000b1300: movea 0x10,r0,r14
ram:000b1304  sub r6,r14
ram:000b1306  mov r14,r6
ram:000b1308  zxb r6
ram:000b130a  add r6,r21
ram:000b130c  movea 0xff,r0,r17
ram:000b1310  sar r21,r17
ram:000b1314  mov r17,r21
ram:000b1316  zxb r21
ram:000b1318  jr 0x000b14e0
ram:000b131c  LAB_ram_000b131c: ld.bu 0x0[r9],r14
ram:000b1320  and r20,r14
ram:000b1322  st.b r14,0x0[r9]
ram:000b1326  ld.bu 0x0[r29],r13
ram:000b132a  mov r22,r10
ram:000b132c  shl r8,r13
ram:000b1330  and r13,r10
ram:000b1332  or r10,r14
ram:000b1334  st.b r14,0x0[r9]
ram:000b1338  ld.bu 0x1[r29],r12
ram:000b133c  mov 0x1,r26
ram:000b133e  addi -0x1,r23,r16
ram:000b1342  sar r6,r12
ram:000b1346  or r12,r14
ram:000b1348  st.b r14,0x0[r9]
ram:000b134c  cmp r0,r16
ram:000b134e  cmovle r0,r16,r24
ram:000b1352  mov r24,r7
ram:000b1354  shr 0x3,r7
ram:000b1356  bne 0x000b135c
ram:000b1358  jr 0x000b1464
ram:000b135c  LAB_ram_000b135c: addi 0x1,r9,r10
ram:000b1360  addi 0x1,r29,r13
ram:000b1364  mov r7,r14
ram:000b1366  shl 0x3,r14
ram:000b1368  addi 0x1,r14,r26
ram:000b136c  LAB_ram_000b136c: st.b r0,0x0[r10]
ram:000b1370  ld.bu 0x1[r13],r12
ram:000b1374  sar r6,r12
ram:000b1378  st.b r12,0x0[r10]
ram:000b137c  ld.bu 0x0[r13],r16
ram:000b1380  st.b r0,0x1[r10]
ram:000b1384  shl r8,r16
ram:000b1388  or r16,r12
ram:000b138a  st.b r12,0x0[r10]
ram:000b138e  ld.bu 0x2[r13],r12
ram:000b1392  sar r6,r12
ram:000b1396  st.b r12,0x1[r10]
ram:000b139a  ld.bu 0x1[r13],r16
ram:000b139e  st.b r0,0x2[r10]
ram:000b13a2  shl r8,r16
ram:000b13a6  or r16,r12
ram:000b13a8  st.b r12,0x1[r10]
ram:000b13ac  ld.bu 0x3[r13],r12
ram:000b13b0  sar r6,r12
ram:000b13b4  st.b r12,0x2[r10]
ram:000b13b8  ld.bu 0x2[r13],r16
ram:000b13bc  st.b r0,0x3[r10]
ram:000b13c0  shl r8,r16
ram:000b13c4  or r16,r12
ram:000b13c6  st.b r12,0x2[r10]
ram:000b13ca  ld.bu 0x4[r13],r12
ram:000b13ce  sar r6,r12
ram:000b13d2  st.b r12,0x3[r10]
ram:000b13d6  ld.bu 0x3[r13],r16
ram:000b13da  st.b r0,0x4[r10]
ram:000b13de  shl r8,r16
ram:000b13e2  or r16,r12
ram:000b13e4  st.b r12,0x3[r10]
ram:000b13e8  ld.bu 0x5[r13],r12
ram:000b13ec  sar r6,r12
ram:000b13f0  st.b r12,0x4[r10]
ram:000b13f4  ld.bu 0x4[r13],r16
ram:000b13f8  st.b r0,0x5[r10]
ram:000b13fc  shl r8,r16
ram:000b1400  or r16,r12
ram:000b1402  st.b r12,0x4[r10]
ram:000b1406  ld.bu 0x6[r13],r12
ram:000b140a  sar r6,r12
ram:000b140e  st.b r12,0x5[r10]
ram:000b1412  ld.bu 0x5[r13],r16
ram:000b1416  st.b r0,0x6[r10]
ram:000b141a  shl r8,r16
ram:000b141e  or r16,r12
ram:000b1420  st.b r12,0x5[r10]
ram:000b1424  ld.bu 0x7[r13],r12
ram:000b1428  sar r6,r12
ram:000b142c  st.b r12,0x6[r10]
ram:000b1430  ld.bu 0x6[r13],r16
ram:000b1434  st.b r0,0x7[r10]
ram:000b1438  shl r8,r16
ram:000b143c  or r16,r12
ram:000b143e  st.b r12,0x6[r10]
ram:000b1442  ld.bu 0x8[r13],r12
ram:000b1446  sar r6,r12
ram:000b144a  st.b r12,0x7[r10]
ram:000b144e  ld.bu 0x7[r13],r16
ram:000b1452  add 0x8,r13
ram:000b1454  shl r8,r16
ram:000b1458  or r16,r12
ram:000b145a  st.b r12,0x7[r10]
ram:000b145e  add 0x8,r10
ram:000b1460  add -0x1,r7
ram:000b1462  bne 0x000b136c
ram:000b1464  LAB_ram_000b1464: andi 0x7,r24,r7
ram:000b1468  be 0x000b149a
ram:000b146a  mov r26,r13
ram:000b146c  add r29,r13
ram:000b146e  mov r26,r10
ram:000b1470  add r9,r10
ram:000b1472  add r7,r26
ram:000b1474  LAB_ram_000b1474: st.b r0,0x0[r10]
ram:000b1478  ld.bu 0x1[r13],r12
ram:000b147c  sar r6,r12
ram:000b1480  st.b r12,0x0[r10]
ram:000b1484  ld.bu 0x0[r13],r16
ram:000b1488  add 0x1,r13
ram:000b148a  shl r8,r16
ram:000b148e  or r16,r12
ram:000b1490  st.b r12,0x0[r10]
ram:000b1494  add 0x1,r10
ram:000b1496  add -0x1,r7
ram:000b1498  bne 0x000b1474
ram:000b149a  LAB_ram_000b149a: mov r26,r13
ram:000b149c  add r9,r13
ram:000b149e  ld.bu 0x0[r13],r10
ram:000b14a2  mov r26,r17
ram:000b14a4  add r29,r17
ram:000b14a6  and r21,r10
ram:000b14a8  st.b r10,0x0[r13]
ram:000b14ac  ld.b 0x0[r17],r11
ram:000b14b0  addi 0x1,r26,r17
ram:000b14b4  add r29,r17
ram:000b14b6  addi 0x1c,r9,r9
ram:000b14ba  and lp,r11
ram:000b14bc  shl r8,r11
ram:000b14c0  or r11,r10
ram:000b14c2  st.b r10,0x0[r13]
ram:000b14c6  ld.b 0x0[r17],r10
ram:000b14ca  add r28,r29
ram:000b14cc  ld.bu 0x0[r13],r17
ram:000b14d0  add -0x1,r27
ram:000b14d2  and r25,r10
ram:000b14d4  zxb r10
ram:000b14d6  sar r6,r10
ram:000b14da  or r10,r17
ram:000b14dc  st.b r17,0x0[r13]
ram:000b14e0  LAB_ram_000b14e0: cmp r0,r27
ram:000b14e2  be 0x000b14e8
ram:000b14e4  jr 0x000b131c
ram:000b14e8  LAB_ram_000b14e8: jr 0x000b36aa
ram:000b14ec  LAB_ram_000b14ec: ld.bu 0x0[r9],r13
ram:000b14f0  and r20,r13
ram:000b14f2  st.b r13,0x0[r9]
ram:000b14f6  ld.bu 0x0[r29],r12
ram:000b14fa  mov r22,r17
ram:000b14fc  shl r8,r12
ram:000b1500  and r12,r17
ram:000b1502  or r17,r13
ram:000b1504  st.b r13,0x0[r9]
ram:000b1508  ld.bu 0x1[r29],r11
ram:000b150c  mov 0x1,r26
ram:000b150e  sar r6,r11
ram:000b1512  or r11,r13
ram:000b1514  st.b r13,0x0[r9]
ram:000b1518  cmp r0,r23
ram:000b151a  cmovle r0,r23,r24
ram:000b151e  mov r24,r7
ram:000b1520  shr 0x3,r7
ram:000b1522  bne 0x000b1528
ram:000b1524  jr 0x000b1630
ram:000b1528  LAB_ram_000b1528: addi 0x1,r9,r10
ram:000b152c  addi 0x1,r29,r13
ram:000b1530  mov r7,r14
ram:000b1532  shl 0x3,r14
ram:000b1534  addi 0x1,r14,r26
ram:000b1538  LAB_ram_000b1538: st.b r0,0x0[r10]
ram:000b153c  ld.bu 0x1[r13],r12
ram:000b1540  sar r6,r12
ram:000b1544  st.b r12,0x0[r10]
ram:000b1548  ld.bu 0x0[r13],r16
ram:000b154c  st.b r0,0x1[r10]
ram:000b1550  shl r8,r16
ram:000b1554  or r16,r12
ram:000b1556  st.b r12,0x0[r10]
ram:000b155a  ld.bu 0x2[r13],r12
ram:000b155e  sar r6,r12
ram:000b1562  st.b r12,0x1[r10]
ram:000b1566  ld.bu 0x1[r13],r16
ram:000b156a  st.b r0,0x2[r10]
ram:000b156e  shl r8,r16
ram:000b1572  or r16,r12
ram:000b1574  st.b r12,0x1[r10]
ram:000b1578  ld.bu 0x3[r13],r12
ram:000b157c  sar r6,r12
ram:000b1580  st.b r12,0x2[r10]
ram:000b1584  ld.bu 0x2[r13],r16
ram:000b1588  st.b r0,0x3[r10]
ram:000b158c  shl r8,r16
ram:000b1590  or r16,r12
ram:000b1592  st.b r12,0x2[r10]
ram:000b1596  ld.bu 0x4[r13],r12
ram:000b159a  sar r6,r12
ram:000b159e  st.b r12,0x3[r10]
ram:000b15a2  ld.bu 0x3[r13],r16
ram:000b15a6  st.b r0,0x4[r10]
ram:000b15aa  shl r8,r16
ram:000b15ae  or r16,r12
ram:000b15b0  st.b r12,0x3[r10]
ram:000b15b4  ld.bu 0x5[r13],r12
ram:000b15b8  sar r6,r12
ram:000b15bc  st.b r12,0x4[r10]
ram:000b15c0  ld.bu 0x4[r13],r16
ram:000b15c4  st.b r0,0x5[r10]
ram:000b15c8  shl r8,r16
ram:000b15cc  or r16,r12
ram:000b15ce  st.b r12,0x4[r10]
ram:000b15d2  ld.bu 0x6[r13],r12
ram:000b15d6  sar r6,r12
ram:000b15da  st.b r12,0x5[r10]
ram:000b15de  ld.bu 0x5[r13],r16
ram:000b15e2  st.b r0,0x6[r10]
ram:000b15e6  shl r8,r16
ram:000b15ea  or r16,r12
ram:000b15ec  st.b r12,0x5[r10]
ram:000b15f0  ld.bu 0x7[r13],r12
ram:000b15f4  sar r6,r12
ram:000b15f8  st.b r12,0x6[r10]
ram:000b15fc  ld.bu 0x6[r13],r16
ram:000b1600  st.b r0,0x7[r10]
ram:000b1604  shl r8,r16
ram:000b1608  or r16,r12
ram:000b160a  st.b r12,0x6[r10]
ram:000b160e  ld.bu 0x8[r13],r12
ram:000b1612  sar r6,r12
ram:000b1616  st.b r12,0x7[r10]
ram:000b161a  ld.bu 0x7[r13],r16
ram:000b161e  add 0x8,r13
ram:000b1620  shl r8,r16
ram:000b1624  or r16,r12
ram:000b1626  st.b r12,0x7[r10]
ram:000b162a  add 0x8,r10
ram:000b162c  add -0x1,r7
ram:000b162e  bne 0x000b1538
ram:000b1630  LAB_ram_000b1630: andi 0x7,r24,r7
ram:000b1634  be 0x000b1666
ram:000b1636  mov r26,r13
ram:000b1638  add r29,r13
ram:000b163a  mov r26,r10
ram:000b163c  add r9,r10
ram:000b163e  add r7,r26
ram:000b1640  LAB_ram_000b1640: st.b r0,0x0[r10]
ram:000b1644  ld.bu 0x1[r13],r12
ram:000b1648  sar r6,r12
ram:000b164c  st.b r12,0x0[r10]
ram:000b1650  ld.bu 0x0[r13],r16
ram:000b1654  add 0x1,r13
ram:000b1656  shl r8,r16
ram:000b165a  or r16,r12
ram:000b165c  st.b r12,0x0[r10]
ram:000b1660  add 0x1,r10
ram:000b1662  add -0x1,r7
ram:000b1664  bne 0x000b1640
ram:000b1666  LAB_ram_000b1666: mov r26,r12
ram:000b1668  add r29,r12
ram:000b166a  ld.bu 0x0[r12],r11
ram:000b166e  addi -0x1,r26,r16
ram:000b1672  add r9,r16
ram:000b1674  ld.bu 0x0[r16],r14
ram:000b1678  sar r6,r11
ram:000b167c  ld.bu 0x3[sp],r13
ram:000b1680  mov r26,r10
ram:000b1682  or r11,r14
ram:000b1684  st.b r14,0x0[r16]
ram:000b1688  add r9,r10
ram:000b168a  ld.bu 0x0[r10],r11
ram:000b168e  add r29,r26
ram:000b1690  and r13,r11
ram:000b1692  st.b r11,0x0[r10]
ram:000b1696  ld.b 0x0[r26],r12
ram:000b169a  addi 0x1c,r9,r9
ram:000b169e  add r28,r29
ram:000b16a0  add -0x1,r27
ram:000b16a2  and r25,r12
ram:000b16a4  shl r8,r12
ram:000b16a8  or r12,r11
ram:000b16aa  st.b r11,0x0[r10]
ram:000b16ae  LAB_ram_000b16ae: cmp r0,r27
ram:000b16b0  be 0x000b16b6
ram:000b16b2  jr 0x000b14ec
ram:000b16b6  LAB_ram_000b16b6: jr 0x000b36aa
ram:000b16ba  LAB_ram_000b16ba: shr 0x1d,r23
ram:000b16bc  cmp r21,r8
ram:000b16be  bnc 0x000b16c4
ram:000b16c0  jr 0x000b1a00
ram:000b16c4  LAB_ram_000b16c4: add r23,r7
ram:000b16c6  sar 0x3,r7
ram:000b16c8  addi -0x1,r7,r23
ram:000b16cc  bn 0x000b16d2
ram:000b16ce  jr 0x000b1832
ram:000b16d2  LAB_ram_000b16d2: ld.w 0x8[sp],r11
ram:000b16d6  mov 0x8,r18
ram:000b16d8  movea 0xff,r0,r8
ram:000b16dc  mov r27,r23
ram:000b16de  subr r18,r11
ram:000b16e0  shl r11,r8
ram:000b16e4  zxb r8
ram:000b16e6  mov r8,r16
ram:000b16e8  sar r24,r16
ram:000b16ec  not r16,r7
ram:000b16ee  zxb r7
ram:000b16f0  sar r26,r8
ram:000b16f4  zxb r8
ram:000b16f6  mov r23,r25
ram:000b16f8  shr 0x3,r25
ram:000b16fa  bne 0x000b1700
ram:000b16fc  jr 0x000b17fc
ram:000b1700  LAB_ram_000b1700: mov r24,r6
ram:000b1702  sub r26,r6
ram:000b1704  LAB_ram_000b1704: ld.bu 0x0[r9],r14
ram:000b1708  ld.bu 0x1c[r9],r12
ram:000b170c  ld.bu 0x38[r9],r10
ram:000b1710  ld.bu 0x54[r9],r16
ram:000b1714  and r7,r14
ram:000b1716  st.b r14,0x0[r9]
ram:000b171a  ld.b 0x0[r29],r17
ram:000b171e  add r28,r29
ram:000b1720  and r7,r12
ram:000b1722  st.b r12,0x1c[r9]
ram:000b1726  and r8,r17
ram:000b1728  zxb r17
ram:000b172a  sar r6,r17
ram:000b172e  or r17,r14
ram:000b1730  st.b r14,0x0[r9]
ram:000b1734  ld.b 0x0[r29],r15
ram:000b1738  add r28,r29
ram:000b173a  and r7,r10
ram:000b173c  st.b r10,0x38[r9]
ram:000b1740  and r8,r15
ram:000b1742  zxb r15
ram:000b1744  sar r6,r15
ram:000b1748  or r15,r12
ram:000b174a  st.b r12,0x1c[r9]
ram:000b174e  ld.b 0x0[r29],r13
ram:000b1752  add r28,r29
ram:000b1754  and r7,r16
ram:000b1756  st.b r16,0x54[r9]
ram:000b175a  and r8,r13
ram:000b175c  zxb r13
ram:000b175e  sar r6,r13
ram:000b1762  or r13,r10
ram:000b1764  st.b r10,0x38[r9]
ram:000b1768  ld.b 0x0[r29],r11
ram:000b176c  add r28,r29
ram:000b176e  ld.bu 0x70[r9],r14
ram:000b1772  ld.bu 0x8c[r9],r12
ram:000b1776  and r8,r11
ram:000b1778  zxb r11
ram:000b177a  sar r6,r11
ram:000b177e  or r11,r16
ram:000b1780  st.b r16,0x54[r9]
ram:000b1784  and r7,r14
ram:000b1786  st.b r14,0x70[r9]
ram:000b178a  ld.b 0x0[r29],r17
ram:000b178e  add r28,r29
ram:000b1790  and r7,r12
ram:000b1792  st.b r12,0x8c[r9]
ram:000b1796  and r8,r17
ram:000b1798  zxb r17
ram:000b179a  sar r6,r17
ram:000b179e  or r17,r14
ram:000b17a0  st.b r14,0x70[r9]
ram:000b17a4  ld.b 0x0[r29],r15
ram:000b17a8  add r28,r29
ram:000b17aa  ld.bu 0xa8[r9],r10
ram:000b17ae  ld.bu 0xc4[r9],r16
ram:000b17b2  and r8,r15
ram:000b17b4  zxb r15
ram:000b17b6  sar r6,r15
ram:000b17ba  or r15,r12
ram:000b17bc  st.b r12,0x8c[r9]
ram:000b17c0  and r7,r10
ram:000b17c2  st.b r10,0xa8[r9]
ram:000b17c6  ld.b 0x0[r29],r13
ram:000b17ca  add r28,r29
ram:000b17cc  and r7,r16
ram:000b17ce  st.b r16,0xc4[r9]
ram:000b17d2  and r8,r13
ram:000b17d4  zxb r13
ram:000b17d6  sar r6,r13
ram:000b17da  or r13,r10
ram:000b17dc  st.b r10,0xa8[r9]
ram:000b17e0  ld.b 0x0[r29],r11
ram:000b17e4  add r28,r29
ram:000b17e6  and r8,r11
ram:000b17e8  zxb r11
ram:000b17ea  sar r6,r11
ram:000b17ee  or r11,r16
ram:000b17f0  st.b r16,0xc4[r9]
ram:000b17f4  addi 0xe0,r9,r9
ram:000b17f8  add -0x1,r25
ram:000b17fa  bne 0x000b1704
ram:000b17fc  LAB_ram_000b17fc: andi 0x7,r23,r25
ram:000b1800  bne 0x000b1806
ram:000b1802  jr 0x000b36aa
ram:000b1806  LAB_ram_000b1806: sub r26,r24
ram:000b1808  LAB_ram_000b1808: ld.bu 0x0[r9],r13
ram:000b180c  and r7,r13
ram:000b180e  st.b r13,0x0[r9]
ram:000b1812  ld.b 0x0[r29],r16
ram:000b1816  add r28,r29
ram:000b1818  and r8,r16
ram:000b181a  zxb r16
ram:000b181c  sar r24,r16
ram:000b1820  or r16,r13
ram:000b1822  st.b r13,0x0[r9]
ram:000b1826  addi 0x1c,r9,r9
ram:000b182a  add -0x1,r25
ram:000b182c  bne 0x000b1808
ram:000b182e  jr 0x000b36aa
ram:000b1832  LAB_ram_000b1832: add r6,r21
ram:000b1834  movea 0xff,r0,r17
ram:000b1838  sar r21,r17
ram:000b183c  mov r17,r21
ram:000b183e  zxb r21
ram:000b1840  jr 0x000b19f4
ram:000b1844  LAB_ram_000b1844: ld.bu 0x0[r9],r14
ram:000b1848  and r20,r14
ram:000b184a  st.b r14,0x0[r9]
ram:000b184e  ld.bu 0x0[r29],r13
ram:000b1852  mov 0x1,r26
ram:000b1854  mov r22,r10
ram:000b1856  sar r6,r13
ram:000b185a  and r13,r10
ram:000b185c  or r10,r14
ram:000b185e  st.b r14,0x0[r9]
ram:000b1862  cmp r0,r23
ram:000b1864  cmovle r0,r23,r24
ram:000b1868  mov r24,r7
ram:000b186a  shr 0x3,r7
ram:000b186c  bne 0x000b1872
ram:000b186e  jr 0x000b1978
ram:000b1872  LAB_ram_000b1872: addi 0x1,r9,r10
ram:000b1876  mov r29,r15
ram:000b1878  mov r7,r11
ram:000b187a  shl 0x3,r11
ram:000b187c  addi 0x1,r11,r26
ram:000b1880  LAB_ram_000b1880: st.b r0,0x0[r10]
ram:000b1884  ld.bu 0x1[r15],r17
ram:000b1888  sar r6,r17
ram:000b188c  st.b r17,0x0[r10]
ram:000b1890  ld.bu 0x0[r15],r13
ram:000b1894  st.b r0,0x1[r10]
ram:000b1898  shl r8,r13
ram:000b189c  or r13,r17
ram:000b189e  st.b r17,0x0[r10]
ram:000b18a2  ld.bu 0x2[r15],r17
ram:000b18a6  sar r6,r17
ram:000b18aa  st.b r17,0x1[r10]
ram:000b18ae  ld.bu 0x1[r15],r13
ram:000b18b2  st.b r0,0x2[r10]
ram:000b18b6  shl r8,r13
ram:000b18ba  or r13,r17
ram:000b18bc  st.b r17,0x1[r10]
ram:000b18c0  ld.bu 0x3[r15],r17
ram:000b18c4  sar r6,r17
ram:000b18c8  st.b r17,0x2[r10]
ram:000b18cc  ld.bu 0x2[r15],r13
ram:000b18d0  st.b r0,0x3[r10]
ram:000b18d4  shl r8,r13
ram:000b18d8  or r13,r17
ram:000b18da  st.b r17,0x2[r10]
ram:000b18de  ld.bu 0x4[r15],r17
ram:000b18e2  sar r6,r17
ram:000b18e6  st.b r17,0x3[r10]
ram:000b18ea  ld.bu 0x3[r15],r13
ram:000b18ee  st.b r0,0x4[r10]
ram:000b18f2  shl r8,r13
ram:000b18f6  or r13,r17
ram:000b18f8  st.b r17,0x3[r10]
ram:000b18fc  ld.bu 0x5[r15],r17
ram:000b1900  sar r6,r17
ram:000b1904  st.b r17,0x4[r10]
ram:000b1908  ld.bu 0x4[r15],r13
ram:000b190c  st.b r0,0x5[r10]
ram:000b1910  shl r8,r13
ram:000b1914  or r13,r17
ram:000b1916  st.b r17,0x4[r10]
ram:000b191a  ld.bu 0x6[r15],r17
ram:000b191e  sar r6,r17
ram:000b1922  st.b r17,0x5[r10]
ram:000b1926  ld.bu 0x5[r15],r13
ram:000b192a  st.b r0,0x6[r10]
ram:000b192e  shl r8,r13
ram:000b1932  or r13,r17
ram:000b1934  st.b r17,0x5[r10]
ram:000b1938  ld.bu 0x7[r15],r17
ram:000b193c  sar r6,r17
ram:000b1940  st.b r17,0x6[r10]
ram:000b1944  ld.bu 0x6[r15],r13
ram:000b1948  st.b r0,0x7[r10]
ram:000b194c  shl r8,r13
ram:000b1950  or r13,r17
ram:000b1952  st.b r17,0x6[r10]
ram:000b1956  ld.bu 0x8[r15],r17
ram:000b195a  sar r6,r17
ram:000b195e  st.b r17,0x7[r10]
ram:000b1962  ld.bu 0x7[r15],r13
ram:000b1966  add 0x8,r15
ram:000b1968  shl r8,r13
ram:000b196c  or r13,r17
ram:000b196e  st.b r17,0x7[r10]
ram:000b1972  add 0x8,r10
ram:000b1974  add -0x1,r7
ram:000b1976  bne 0x000b1880
ram:000b1978  LAB_ram_000b1978: andi 0x7,r24,r7
ram:000b197c  be 0x000b19b0
ram:000b197e  addi -0x1,r26,r14
ram:000b1982  add r29,r14
ram:000b1984  mov r26,r10
ram:000b1986  add r9,r10
ram:000b1988  add r7,r26
ram:000b198a  LAB_ram_000b198a: st.b r0,0x0[r10]
ram:000b198e  ld.bu 0x1[r14],r16
ram:000b1992  sar r6,r16
ram:000b1996  st.b r16,0x0[r10]
ram:000b199a  ld.bu 0x0[r14],r12
ram:000b199e  add 0x1,r14
ram:000b19a0  shl r8,r12
ram:000b19a4  or r12,r16
ram:000b19a6  st.b r16,0x0[r10]
ram:000b19aa  add 0x1,r10
ram:000b19ac  add -0x1,r7
ram:000b19ae  bne 0x000b198a
ram:000b19b0  LAB_ram_000b19b0: mov r26,r10
ram:000b19b2  add r9,r10
ram:000b19b4  ld.bu 0x0[r10],r14
ram:000b19b8  addi -0x1,r26,r13
ram:000b19bc  add r29,r13
ram:000b19be  and r21,r14
ram:000b19c0  st.b r14,0x0[r10]
ram:000b19c4  ld.b 0x0[r13],r14
ram:000b19c8  ld.bu 0x0[r10],r13
ram:000b19cc  add r29,r26
ram:000b19ce  and lp,r14
ram:000b19d0  shl r8,r14
ram:000b19d4  or r14,r13
ram:000b19d6  st.b r13,0x0[r10]
ram:000b19da  ld.b 0x0[r26],r14
ram:000b19de  addi 0x1c,r9,r9
ram:000b19e2  add r28,r29
ram:000b19e4  add -0x1,r27
ram:000b19e6  and r25,r14
ram:000b19e8  zxb r14
ram:000b19ea  sar r6,r14
ram:000b19ee  or r14,r13
ram:000b19f0  st.b r13,0x0[r10]
ram:000b19f4  LAB_ram_000b19f4: cmp r0,r27
ram:000b19f6  be 0x000b19fc
ram:000b19f8  jr 0x000b1844
ram:000b19fc  LAB_ram_000b19fc: jr 0x000b36aa
ram:000b1a00  LAB_ram_000b1a00: sub r8,r21
ram:000b1a02  movea 0xff,r0,r15
ram:000b1a06  sar r21,r15
ram:000b1a0a  mov r15,r21
ram:000b1a0c  zxb r21
ram:000b1a0e  mov r7,r24
ram:000b1a10  add r23,r24
ram:000b1a12  sar 0x3,r24
ram:000b1a14  jr 0x000b1bca
ram:000b1a18  LAB_ram_000b1a18: ld.bu 0x0[r9],r17
ram:000b1a1c  and r20,r17
ram:000b1a1e  st.b r17,0x0[r9]
ram:000b1a22  ld.bu 0x0[r29],r16
ram:000b1a26  mov 0x1,r26
ram:000b1a28  mov r22,r13
ram:000b1a2a  sar r6,r16
ram:000b1a2e  and r16,r13
ram:000b1a30  or r13,r17
ram:000b1a32  st.b r17,0x0[r9]
ram:000b1a36  cmp r0,r24
ram:000b1a38  cmovle r0,r24,r23
ram:000b1a3c  mov r23,r7
ram:000b1a3e  shr 0x3,r7
ram:000b1a40  bne 0x000b1a46
ram:000b1a42  jr 0x000b1b4c
ram:000b1a46  LAB_ram_000b1a46: addi 0x1,r9,r10
ram:000b1a4a  mov r29,r13
ram:000b1a4c  mov r7,r14
ram:000b1a4e  shl 0x3,r14
ram:000b1a50  addi 0x1,r14,r26
ram:000b1a54  LAB_ram_000b1a54: st.b r0,0x0[r10]
ram:000b1a58  ld.bu 0x1[r13],r12
ram:000b1a5c  sar r6,r12
ram:000b1a60  st.b r12,0x0[r10]
ram:000b1a64  ld.bu 0x0[r13],r16
ram:000b1a68  st.b r0,0x1[r10]
ram:000b1a6c  shl r8,r16
ram:000b1a70  or r16,r12
ram:000b1a72  st.b r12,0x0[r10]
ram:000b1a76  ld.bu 0x2[r13],r12
ram:000b1a7a  sar r6,r12
ram:000b1a7e  st.b r12,0x1[r10]
ram:000b1a82  ld.bu 0x1[r13],r16
ram:000b1a86  st.b r0,0x2[r10]
ram:000b1a8a  shl r8,r16
ram:000b1a8e  or r16,r12
ram:000b1a90  st.b r12,0x1[r10]
ram:000b1a94  ld.bu 0x3[r13],r12
ram:000b1a98  sar r6,r12
ram:000b1a9c  st.b r12,0x2[r10]
ram:000b1aa0  ld.bu 0x2[r13],r16
ram:000b1aa4  st.b r0,0x3[r10]
ram:000b1aa8  shl r8,r16
ram:000b1aac  or r16,r12
ram:000b1aae  st.b r12,0x2[r10]
ram:000b1ab2  ld.bu 0x4[r13],r12
ram:000b1ab6  sar r6,r12
ram:000b1aba  st.b r12,0x3[r10]
ram:000b1abe  ld.bu 0x3[r13],r16
ram:000b1ac2  st.b r0,0x4[r10]
ram:000b1ac6  shl r8,r16
ram:000b1aca  or r16,r12
ram:000b1acc  st.b r12,0x3[r10]
ram:000b1ad0  ld.bu 0x5[r13],r12
ram:000b1ad4  sar r6,r12
ram:000b1ad8  st.b r12,0x4[r10]
ram:000b1adc  ld.bu 0x4[r13],r16
ram:000b1ae0  st.b r0,0x5[r10]
ram:000b1ae4  shl r8,r16
ram:000b1ae8  or r16,r12
ram:000b1aea  st.b r12,0x4[r10]
ram:000b1aee  ld.bu 0x6[r13],r12
ram:000b1af2  sar r6,r12
ram:000b1af6  st.b r12,0x5[r10]
ram:000b1afa  ld.bu 0x5[r13],r16
ram:000b1afe  st.b r0,0x6[r10]
ram:000b1b02  shl r8,r16
ram:000b1b06  or r16,r12
ram:000b1b08  st.b r12,0x5[r10]
ram:000b1b0c  ld.bu 0x7[r13],r12
ram:000b1b10  sar r6,r12
ram:000b1b14  st.b r12,0x6[r10]
ram:000b1b18  ld.bu 0x6[r13],r16
ram:000b1b1c  st.b r0,0x7[r10]
ram:000b1b20  shl r8,r16
ram:000b1b24  or r16,r12
ram:000b1b26  st.b r12,0x6[r10]
ram:000b1b2a  ld.bu 0x8[r13],r12
ram:000b1b2e  sar r6,r12
ram:000b1b32  st.b r12,0x7[r10]
ram:000b1b36  ld.bu 0x7[r13],r16
ram:000b1b3a  add 0x8,r13
ram:000b1b3c  shl r8,r16
ram:000b1b40  or r16,r12
ram:000b1b42  st.b r12,0x7[r10]
ram:000b1b46  add 0x8,r10
ram:000b1b48  add -0x1,r7
ram:000b1b4a  bne 0x000b1a54
ram:000b1b4c  LAB_ram_000b1b4c: andi 0x7,r23,r7
ram:000b1b50  be 0x000b1b84
ram:000b1b52  addi -0x1,r26,r13
ram:000b1b56  add r29,r13
ram:000b1b58  mov r26,r12
ram:000b1b5a  add r9,r12
ram:000b1b5c  add r7,r26
ram:000b1b5e  LAB_ram_000b1b5e: st.b r0,0x0[r12]
ram:000b1b62  ld.bu 0x1[r13],r11
ram:000b1b66  sar r6,r11
ram:000b1b6a  st.b r11,0x0[r12]
ram:000b1b6e  ld.bu 0x0[r13],r15
ram:000b1b72  add 0x1,r13
ram:000b1b74  shl r8,r15
ram:000b1b78  or r15,r11
ram:000b1b7a  st.b r11,0x0[r12]
ram:000b1b7e  add 0x1,r12
ram:000b1b80  add -0x1,r7
ram:000b1b82  bne 0x000b1b5e
ram:000b1b84  LAB_ram_000b1b84: addi -0x1,r26,r12
ram:000b1b88  mov r12,r11
ram:000b1b8a  add r29,r11
ram:000b1b8c  ld.bu 0x0[r11],r10
ram:000b1b90  mov r12,r15
ram:000b1b92  add r9,r15
ram:000b1b94  ld.bu 0x0[r15],r14
ram:000b1b98  sar r6,r10
ram:000b1b9c  add r9,r26
ram:000b1b9e  or r10,r14
ram:000b1ba0  st.b r14,0x0[r15]
ram:000b1ba4  ld.bu 0x0[r26],r11
ram:000b1ba8  add r29,r12
ram:000b1baa  addi 0x1c,r9,r9
ram:000b1bae  and r21,r11
ram:000b1bb0  st.b r11,0x0[r26]
ram:000b1bb4  ld.b 0x0[r12],r17
ram:000b1bb8  mov r25,r12
ram:000b1bba  add r28,r29
ram:000b1bbc  add -0x1,r27
ram:000b1bbe  and r17,r12
ram:000b1bc0  shl r8,r12
ram:000b1bc4  or r12,r11
ram:000b1bc6  st.b r11,0x0[r26]
ram:000b1bca  LAB_ram_000b1bca: cmp r0,r27
ram:000b1bcc  be 0x000b1bd2
ram:000b1bce  jr 0x000b1a18
ram:000b1bd2  LAB_ram_000b1bd2: jr 0x000b36aa
ram:000b1bd6  LAB_ram_000b1bd6: cmp r0,r25
ram:000b1bd8  bne 0x000b1bde
ram:000b1bda  jr 0x000b2076
ram:000b1bde  LAB_ram_000b1bde: cmp r0,r26
ram:000b1be0  bne 0x000b1be6
ram:000b1be2  jr 0x000b206e
ram:000b1be6  LAB_ram_000b1be6: ld.w 0x8[sp],r16
ram:000b1bea  add r24,r16
ram:000b1bec  cmp 0x8,r16
ram:000b1bee  blt 0x000b1bf4
ram:000b1bf0  jr 0x000b1d3e
ram:000b1bf4  LAB_ram_000b1bf4: ld.w 0x8[sp],r14
ram:000b1bf8  mov 0x8,r18
ram:000b1bfa  movea 0xff,r0,r8
ram:000b1bfe  mov r27,r23
ram:000b1c00  subr r18,r14
ram:000b1c02  shl r14,r8
ram:000b1c06  zxb r8
ram:000b1c08  mov r8,r11
ram:000b1c0a  sar r24,r11
ram:000b1c0e  not r11,r7
ram:000b1c10  zxb r7
ram:000b1c12  sar r26,r8
ram:000b1c16  zxb r8
ram:000b1c18  mov r23,r25
ram:000b1c1a  shr 0x3,r25
ram:000b1c1c  be 0x000b1d0a
ram:000b1c1e  mov r26,r6
ram:000b1c20  sub r24,r6
ram:000b1c22  LAB_ram_000b1c22: ld.bu 0x0[r9],r17
ram:000b1c26  ld.bu 0x1c[r9],r15
ram:000b1c2a  ld.bu 0x38[r9],r13
ram:000b1c2e  ld.bu 0x54[r9],r11
ram:000b1c32  and r7,r17
ram:000b1c34  st.b r17,0x0[r9]
ram:000b1c38  ld.b 0x0[r29],r12
ram:000b1c3c  add r28,r29
ram:000b1c3e  and r7,r15
ram:000b1c40  st.b r15,0x1c[r9]
ram:000b1c44  and r8,r12
ram:000b1c46  shl r6,r12
ram:000b1c4a  or r12,r17
ram:000b1c4c  st.b r17,0x0[r9]
ram:000b1c50  ld.b 0x0[r29],r10
ram:000b1c54  add r28,r29
ram:000b1c56  and r7,r13
ram:000b1c58  st.b r13,0x38[r9]
ram:000b1c5c  and r8,r10
ram:000b1c5e  shl r6,r10
ram:000b1c62  or r10,r15
ram:000b1c64  st.b r15,0x1c[r9]
ram:000b1c68  ld.b 0x0[r29],r16
ram:000b1c6c  add r28,r29
ram:000b1c6e  and r7,r11
ram:000b1c70  st.b r11,0x54[r9]
ram:000b1c74  and r8,r16
ram:000b1c76  shl r6,r16
ram:000b1c7a  or r16,r13
ram:000b1c7c  st.b r13,0x38[r9]
ram:000b1c80  ld.b 0x0[r29],r14
ram:000b1c84  ld.bu 0x70[r9],r17
ram:000b1c88  ld.bu 0x8c[r9],r15
ram:000b1c8c  add r28,r29
ram:000b1c8e  and r7,r17
ram:000b1c90  st.b r17,0x70[r9]
ram:000b1c94  and r8,r14
ram:000b1c96  shl r6,r14
ram:000b1c9a  or r14,r11
ram:000b1c9c  st.b r11,0x54[r9]
ram:000b1ca0  ld.b 0x0[r29],r12
ram:000b1ca4  add r28,r29
ram:000b1ca6  and r7,r15
ram:000b1ca8  st.b r15,0x8c[r9]
ram:000b1cac  and r8,r12
ram:000b1cae  shl r6,r12
ram:000b1cb2  or r12,r17
ram:000b1cb4  st.b r17,0x70[r9]
ram:000b1cb8  ld.b 0x0[r29],r10
ram:000b1cbc  add r28,r29
ram:000b1cbe  and r8,r10
ram:000b1cc0  ld.bu 0xa8[r9],r13
ram:000b1cc4  shl r6,r10
ram:000b1cc8  or r10,r15
ram:000b1cca  st.b r15,0x8c[r9]
ram:000b1cce  and r7,r13
ram:000b1cd0  st.b r13,0xa8[r9]
ram:000b1cd4  ld.b 0x0[r29],r16
ram:000b1cd8  add r28,r29
ram:000b1cda  ld.bu 0xc4[r9],r11
ram:000b1cde  and r8,r16
ram:000b1ce0  shl r6,r16
ram:000b1ce4  or r16,r13
ram:000b1ce6  st.b r13,0xa8[r9]
ram:000b1cea  and r7,r11
ram:000b1cec  st.b r11,0xc4[r9]
ram:000b1cf0  ld.b 0x0[r29],r14
ram:000b1cf4  add r28,r29
ram:000b1cf6  and r8,r14
ram:000b1cf8  shl r6,r14
ram:000b1cfc  or r14,r11
ram:000b1cfe  st.b r11,0xc4[r9]
ram:000b1d02  addi 0xe0,r9,r9
ram:000b1d06  add -0x1,r25
ram:000b1d08  bne 0x000b1c22
ram:000b1d0a  LAB_ram_000b1d0a: andi 0x7,r23,r25
ram:000b1d0e  bne 0x000b1d14
ram:000b1d10  jr 0x000b36aa
ram:000b1d14  LAB_ram_000b1d14: sub r24,r26
ram:000b1d16  LAB_ram_000b1d16: ld.bu 0x0[r9],r16
ram:000b1d1a  and r7,r16
ram:000b1d1c  st.b r16,0x0[r9]
ram:000b1d20  ld.b 0x0[r29],r11
ram:000b1d24  add r28,r29
ram:000b1d26  and r8,r11
ram:000b1d28  shl r26,r11
ram:000b1d2c  or r11,r16
ram:000b1d2e  st.b r16,0x0[r9]
ram:000b1d32  addi 0x1c,r9,r9
ram:000b1d36  add -0x1,r25
ram:000b1d38  bne 0x000b1d16
ram:000b1d3a  jr 0x000b36aa
ram:000b1d3e  LAB_ram_000b1d3e: movea 0xff,r0,r23
ram:000b1d42  sar r26,r23
ram:000b1d46  zxb r23
ram:000b1d48  not r23,r22
ram:000b1d4a  zxb r22
ram:000b1d4c  mov r27,r21
ram:000b1d4e  mov r21,r24
ram:000b1d50  shr 0x1,r24
ram:000b1d52  bne 0x000b1d58
ram:000b1d54  jr 0x000b1eec
ram:000b1d58  LAB_ram_000b1d58: ld.bu 0x0[r9],r17
ram:000b1d5c  and r22,r17
ram:000b1d5e  st.b r17,0x0[r9]
ram:000b1d62  ld.b 0x0[r29],r12
ram:000b1d66  mov 0x1,r27
ram:000b1d68  addi -0x2,r28,r10
ram:000b1d6c  and r23,r12
ram:000b1d6e  or r12,r17
ram:000b1d70  st.b r17,0x0[r9]
ram:000b1d74  cmp r0,r10
ram:000b1d76  cmovle r0,r10,r26
ram:000b1d7a  mov r26,r8
ram:000b1d7c  shr 0x3,r8
ram:000b1d7e  be 0x000b1dd8
ram:000b1d80  addi 0x1,r29,r7
ram:000b1d84  addi 0x1,r9,r6
ram:000b1d88  mov r8,r16
ram:000b1d8a  shl 0x3,r16
ram:000b1d8c  addi 0x1,r16,r27
ram:000b1d90  LAB_ram_000b1d90: ld.bu 0x0[r7],r14
ram:000b1d94  st.b r14,0x0[r6]
ram:000b1d98  ld.bu 0x1[r7],r13
ram:000b1d9c  st.b r13,0x1[r6]
ram:000b1da0  ld.bu 0x2[r7],r12
ram:000b1da4  st.b r12,0x2[r6]
ram:000b1da8  ld.bu 0x3[r7],r11
ram:000b1dac  st.b r11,0x3[r6]
ram:000b1db0  ld.bu 0x4[r7],r10
ram:000b1db4  st.b r10,0x4[r6]
ram:000b1db8  ld.bu 0x5[r7],r17
ram:000b1dbc  st.b r17,0x5[r6]
ram:000b1dc0  ld.bu 0x6[r7],r16
ram:000b1dc4  st.b r16,0x6[r6]
ram:000b1dc8  ld.bu 0x7[r7],r15
ram:000b1dcc  add 0x8,r7
ram:000b1dce  st.b r15,0x7[r6]
ram:000b1dd2  add 0x8,r6
ram:000b1dd4  add -0x1,r8
ram:000b1dd6  bne 0x000b1d90
ram:000b1dd8  LAB_ram_000b1dd8: andi 0x7,r26,r8
ram:000b1ddc  be 0x000b1df8
ram:000b1dde  mov r27,r10
ram:000b1de0  add r29,r10
ram:000b1de2  mov r27,r11
ram:000b1de4  add r9,r11
ram:000b1de6  add r8,r27
ram:000b1de8  LAB_ram_000b1de8: ld.bu 0x0[r10],r14
ram:000b1dec  add 0x1,r10
ram:000b1dee  st.b r14,0x0[r11]
ram:000b1df2  add 0x1,r11
ram:000b1df4  add -0x1,r8
ram:000b1df6  bne 0x000b1de8
ram:000b1df8  LAB_ram_000b1df8: mov r27,r10
ram:000b1dfa  add r9,r10
ram:000b1dfc  ld.bu 0x0[r10],r11
ram:000b1e00  mov r25,r13
ram:000b1e02  not r13,r12
ram:000b1e04  add r29,r27
ram:000b1e06  and r12,r11
ram:000b1e08  st.b r11,0x0[r10]
ram:000b1e0c  ld.b 0x0[r27],r17
ram:000b1e10  and r17,r13
ram:000b1e12  or r13,r11
ram:000b1e14  st.b r11,0x0[r10]
ram:000b1e18  ld.bu 0x1c[r9],r16
ram:000b1e1c  add r28,r29
ram:000b1e1e  and r22,r16
ram:000b1e20  st.b r16,0x1c[r9]
ram:000b1e24  ld.b 0x0[r29],r11
ram:000b1e28  addi -0x2,r28,r17
ram:000b1e2c  mov 0x1,r27
ram:000b1e2e  and r23,r11
ram:000b1e30  or r11,r16
ram:000b1e32  st.b r16,0x1c[r9]
ram:000b1e36  addi 0x1c,r9,r9
ram:000b1e3a  cmp r0,r17
ram:000b1e3c  cmovle r0,r17,r26
ram:000b1e40  mov r26,r8
ram:000b1e42  shr 0x3,r8
ram:000b1e44  be 0x000b1e9e
ram:000b1e46  addi 0x1,r29,r7
ram:000b1e4a  addi 0x1,r9,r6
ram:000b1e4e  mov r8,r15
ram:000b1e50  shl 0x3,r15
ram:000b1e52  addi 0x1,r15,r27
ram:000b1e56  LAB_ram_000b1e56: ld.bu 0x0[r7],r13
ram:000b1e5a  st.b r13,0x0[r6]
ram:000b1e5e  ld.bu 0x1[r7],r12
ram:000b1e62  st.b r12,0x1[r6]
ram:000b1e66  ld.bu 0x2[r7],r11
ram:000b1e6a  st.b r11,0x2[r6]
ram:000b1e6e  ld.bu 0x3[r7],r10
ram:000b1e72  st.b r10,0x3[r6]
ram:000b1e76  ld.bu 0x4[r7],r17
ram:000b1e7a  st.b r17,0x4[r6]
ram:000b1e7e  ld.bu 0x5[r7],r16
ram:000b1e82  st.b r16,0x5[r6]
ram:000b1e86  ld.bu 0x6[r7],r15
ram:000b1e8a  st.b r15,0x6[r6]
ram:000b1e8e  ld.bu 0x7[r7],r14
ram:000b1e92  add 0x8,r7
ram:000b1e94  st.b r14,0x7[r6]
ram:000b1e98  add 0x8,r6
ram:000b1e9a  add -0x1,r8
ram:000b1e9c  bne 0x000b1e56
ram:000b1e9e  LAB_ram_000b1e9e: andi 0x7,r26,r8
ram:000b1ea2  be 0x000b1ebe
ram:000b1ea4  mov r27,r10
ram:000b1ea6  add r29,r10
ram:000b1ea8  mov r27,r11
ram:000b1eaa  add r9,r11
ram:000b1eac  add r8,r27
ram:000b1eae  LAB_ram_000b1eae: ld.bu 0x0[r10],r13
ram:000b1eb2  add 0x1,r10
ram:000b1eb4  st.b r13,0x0[r11]
ram:000b1eb8  add 0x1,r11
ram:000b1eba  add -0x1,r8
ram:000b1ebc  bne 0x000b1eae
ram:000b1ebe  LAB_ram_000b1ebe: mov r27,r13
ram:000b1ec0  add r9,r13
ram:000b1ec2  ld.bu 0x0[r13],r10
ram:000b1ec6  mov r25,r12
ram:000b1ec8  not r12,r11
ram:000b1eca  add r29,r27
ram:000b1ecc  and r11,r10
ram:000b1ece  st.b r10,0x0[r13]
ram:000b1ed2  ld.b 0x0[r27],r16
ram:000b1ed6  addi 0x1c,r9,r9
ram:000b1eda  add r28,r29
ram:000b1edc  and r16,r12
ram:000b1ede  or r12,r10
ram:000b1ee0  st.b r10,0x0[r13]
ram:000b1ee4  add -0x1,r24
ram:000b1ee6  be 0x000b1eec
ram:000b1ee8  jr 0x000b1d58
ram:000b1eec  LAB_ram_000b1eec: andi 0x1,r21,r24
ram:000b1ef0  bne 0x000b1ef6
ram:000b1ef2  jr 0x000b36aa
ram:000b1ef6  LAB_ram_000b1ef6: ld.bu 0x0[r9],r15
ram:000b1efa  and r22,r15
ram:000b1efc  st.b r15,0x0[r9]
ram:000b1f00  ld.b 0x0[r29],r10
ram:000b1f04  mov 0x1,r27
ram:000b1f06  addi -0x2,r28,r16
ram:000b1f0a  and r23,r10
ram:000b1f0c  or r10,r15
ram:000b1f0e  st.b r15,0x0[r9]
ram:000b1f12  cmp r0,r16
ram:000b1f14  cmovle r0,r16,r26
ram:000b1f18  mov r26,r8
ram:000b1f1a  shr 0x3,r8
ram:000b1f1c  be 0x000b1f76
ram:000b1f1e  addi 0x1,r29,r7
ram:000b1f22  addi 0x1,r9,r6
ram:000b1f26  mov r8,r14
ram:000b1f28  shl 0x3,r14
ram:000b1f2a  addi 0x1,r14,r27
ram:000b1f2e  LAB_ram_000b1f2e: ld.bu 0x0[r7],r12
ram:000b1f32  st.b r12,0x0[r6]
ram:000b1f36  ld.bu 0x1[r7],r11
ram:000b1f3a  st.b r11,0x1[r6]
ram:000b1f3e  ld.bu 0x2[r7],r10
ram:000b1f42  st.b r10,0x2[r6]
ram:000b1f46  ld.bu 0x3[r7],r17
ram:000b1f4a  st.b r17,0x3[r6]
ram:000b1f4e  ld.bu 0x4[r7],r16
ram:000b1f52  st.b r16,0x4[r6]
ram:000b1f56  ld.bu 0x5[r7],r15
ram:000b1f5a  st.b r15,0x5[r6]
ram:000b1f5e  ld.bu 0x6[r7],r14
ram:000b1f62  st.b r14,0x6[r6]
ram:000b1f66  ld.bu 0x7[r7],r13
ram:000b1f6a  add 0x8,r7
ram:000b1f6c  st.b r13,0x7[r6]
ram:000b1f70  add 0x8,r6
ram:000b1f72  add -0x1,r8
ram:000b1f74  bne 0x000b1f2e
ram:000b1f76  LAB_ram_000b1f76: andi 0x7,r26,r8
ram:000b1f7a  be 0x000b1f96
ram:000b1f7c  mov r27,r10
ram:000b1f7e  add r29,r10
ram:000b1f80  mov r27,r11
ram:000b1f82  add r9,r11
ram:000b1f84  add r8,r27
ram:000b1f86  LAB_ram_000b1f86: ld.bu 0x0[r10],r12
ram:000b1f8a  add 0x1,r10
ram:000b1f8c  st.b r12,0x0[r11]
ram:000b1f90  add 0x1,r11
ram:000b1f92  add -0x1,r8
ram:000b1f94  bne 0x000b1f86
ram:000b1f96  LAB_ram_000b1f96: mov r27,r12
ram:000b1f98  add r9,r12
ram:000b1f9a  ld.bu 0x0[r12],r17
ram:000b1f9e  mov r25,r11
ram:000b1fa0  not r11,r10
ram:000b1fa2  add r29,r27
ram:000b1fa4  and r10,r17
ram:000b1fa6  st.b r17,0x0[r12]
ram:000b1faa  ld.b 0x0[r27],r15
ram:000b1fae  addi 0x1c,r9,r9
ram:000b1fb2  add r28,r29
ram:000b1fb4  and r15,r11
ram:000b1fb6  or r11,r17
ram:000b1fb8  st.b r17,0x0[r12]
ram:000b1fbc  add -0x1,r24
ram:000b1fbe  bne 0x000b1ef6
ram:000b1fc0  jr 0x000b36aa
ram:000b1fc4  LAB_ram_000b1fc4: mov 0x0,r26
ram:000b1fc6  addi -0x1,r28,r16
ram:000b1fca  cmp r0,r16
ram:000b1fcc  cmovle r0,r16,r24
ram:000b1fd0  mov r24,r6
ram:000b1fd2  shr 0x3,r6
ram:000b1fd4  be 0x000b2026
ram:000b1fd6  mov r29,r8
ram:000b1fd8  mov r9,r7
ram:000b1fda  mov r6,r26
ram:000b1fdc  shl 0x3,r26
ram:000b1fde  LAB_ram_000b1fde: ld.bu 0x0[r8],r13
ram:000b1fe2  st.b r13,0x0[r7]
ram:000b1fe6  ld.bu 0x1[r8],r12
ram:000b1fea  st.b r12,0x1[r7]
ram:000b1fee  ld.bu 0x2[r8],r11
ram:000b1ff2  st.b r11,0x2[r7]
ram:000b1ff6  ld.bu 0x3[r8],r10
ram:000b1ffa  st.b r10,0x3[r7]
ram:000b1ffe  ld.bu 0x4[r8],r17
ram:000b2002  st.b r17,0x4[r7]
ram:000b2006  ld.bu 0x5[r8],r16
ram:000b200a  st.b r16,0x5[r7]
ram:000b200e  ld.bu 0x6[r8],r15
ram:000b2012  st.b r15,0x6[r7]
ram:000b2016  ld.bu 0x7[r8],r14
ram:000b201a  add 0x8,r8
ram:000b201c  st.b r14,0x7[r7]
ram:000b2020  add 0x8,r7
ram:000b2022  add -0x1,r6
ram:000b2024  bne 0x000b1fde
ram:000b2026  LAB_ram_000b2026: andi 0x7,r24,r6
ram:000b202a  be 0x000b2046
ram:000b202c  mov r26,r10
ram:000b202e  add r29,r10
ram:000b2030  mov r26,r11
ram:000b2032  add r9,r11
ram:000b2034  add r6,r26
ram:000b2036  LAB_ram_000b2036: ld.bu 0x0[r10],r13
ram:000b203a  add 0x1,r10
ram:000b203c  st.b r13,0x0[r11]
ram:000b2040  add 0x1,r11
ram:000b2042  add -0x1,r6
ram:000b2044  bne 0x000b2036
ram:000b2046  LAB_ram_000b2046: mov r26,r13
ram:000b2048  add r9,r13
ram:000b204a  ld.bu 0x0[r13],r10
ram:000b204e  mov r25,r12
ram:000b2050  not r12,r11
ram:000b2052  add r29,r26
ram:000b2054  and r11,r10
ram:000b2056  st.b r10,0x0[r13]
ram:000b205a  ld.b 0x0[r26],r16
ram:000b205e  addi 0x1c,r9,r9
ram:000b2062  add r28,r29
ram:000b2064  add -0x1,r27
ram:000b2066  and r16,r12
ram:000b2068  or r12,r10
ram:000b206a  st.b r10,0x0[r13]
ram:000b206e  LAB_ram_000b206e: cmp r0,r27
ram:000b2070  bne 0x000b1fc4
ram:000b2072  jr 0x000b36aa
ram:000b2076  LAB_ram_000b2076: cmp r0,r26
ram:000b2078  bne 0x000b207e
ram:000b207a  jr 0x000b231c
ram:000b207e  LAB_ram_000b207e: movea 0xff,r0,r24
ram:000b2082  sar r26,r24
ram:000b2086  zxb r24
ram:000b2088  not r24,r23
ram:000b208a  zxb r23
ram:000b208c  mov r27,r22
ram:000b208e  mov r22,r25
ram:000b2090  shr 0x1,r25
ram:000b2092  bne 0x000b2098
ram:000b2094  jr 0x000b21e4
ram:000b2098  LAB_ram_000b2098: ld.bu 0x0[r9],r10
ram:000b209c  and r23,r10
ram:000b209e  st.b r10,0x0[r9]
ram:000b20a2  ld.b 0x0[r29],r13
ram:000b20a6  mov 0x1,r27
ram:000b20a8  addi -0x1,r28,r11
ram:000b20ac  and r24,r13
ram:000b20ae  or r13,r10
ram:000b20b0  st.b r10,0x0[r9]
ram:000b20b4  cmp r0,r11
ram:000b20b6  cmovle r0,r11,r26
ram:000b20ba  mov r26,r8
ram:000b20bc  shr 0x3,r8
ram:000b20be  be 0x000b2118
ram:000b20c0  addi 0x1,r29,r7
ram:000b20c4  addi 0x1,r9,r6
ram:000b20c8  mov r8,r17
ram:000b20ca  shl 0x3,r17
ram:000b20cc  addi 0x1,r17,r27
ram:000b20d0  LAB_ram_000b20d0: ld.bu 0x0[r7],r15
ram:000b20d4  st.b r15,0x0[r6]
ram:000b20d8  ld.bu 0x1[r7],r14
ram:000b20dc  st.b r14,0x1[r6]
ram:000b20e0  ld.bu 0x2[r7],r13
ram:000b20e4  st.b r13,0x2[r6]
ram:000b20e8  ld.bu 0x3[r7],r12
ram:000b20ec  st.b r12,0x3[r6]
ram:000b20f0  ld.bu 0x4[r7],r11
ram:000b20f4  st.b r11,0x4[r6]
ram:000b20f8  ld.bu 0x5[r7],r10
ram:000b20fc  st.b r10,0x5[r6]
ram:000b2100  ld.bu 0x6[r7],r17
ram:000b2104  st.b r17,0x6[r6]
ram:000b2108  ld.bu 0x7[r7],r16
ram:000b210c  add 0x8,r7
ram:000b210e  st.b r16,0x7[r6]
ram:000b2112  add 0x8,r6
ram:000b2114  add -0x1,r8
ram:000b2116  bne 0x000b20d0
ram:000b2118  LAB_ram_000b2118: andi 0x7,r26,r8
ram:000b211c  be 0x000b2134
ram:000b211e  mov r27,r10
ram:000b2120  add r29,r10
ram:000b2122  add r9,r27
ram:000b2124  LAB_ram_000b2124: ld.bu 0x0[r10],r15
ram:000b2128  add 0x1,r10
ram:000b212a  st.b r15,0x0[r27]
ram:000b212e  add 0x1,r27
ram:000b2130  add -0x1,r8
ram:000b2132  bne 0x000b2124
ram:000b2134  LAB_ram_000b2134: ld.bu 0x1c[r9],r11
ram:000b2138  add r28,r29
ram:000b213a  and r23,r11
ram:000b213c  st.b r11,0x1c[r9]
ram:000b2140  ld.b 0x0[r29],r14
ram:000b2144  mov 0x1,r27
ram:000b2146  addi -0x1,r28,r12
ram:000b214a  and r24,r14
ram:000b214c  or r14,r11
ram:000b214e  st.b r11,0x1c[r9]
ram:000b2152  addi 0x1c,r9,r9
ram:000b2156  cmp r0,r12
ram:000b2158  cmovle r0,r12,r26
ram:000b215c  mov r26,r8
ram:000b215e  shr 0x3,r8
ram:000b2160  be 0x000b21ba
ram:000b2162  addi 0x1,r29,r7
ram:000b2166  addi 0x1,r9,r6
ram:000b216a  mov r8,r10
ram:000b216c  shl 0x3,r10
ram:000b216e  addi 0x1,r10,r27
ram:000b2172  LAB_ram_000b2172: ld.bu 0x0[r7],r16
ram:000b2176  st.b r16,0x0[r6]
ram:000b217a  ld.bu 0x1[r7],r15
ram:000b217e  st.b r15,0x1[r6]
ram:000b2182  ld.bu 0x2[r7],r14
ram:000b2186  st.b r14,0x2[r6]
ram:000b218a  ld.bu 0x3[r7],r13
ram:000b218e  st.b r13,0x3[r6]
ram:000b2192  ld.bu 0x4[r7],r12
ram:000b2196  st.b r12,0x4[r6]
ram:000b219a  ld.bu 0x5[r7],r11
ram:000b219e  st.b r11,0x5[r6]
ram:000b21a2  ld.bu 0x6[r7],r10
ram:000b21a6  st.b r10,0x6[r6]
ram:000b21aa  ld.bu 0x7[r7],r17
ram:000b21ae  add 0x8,r7
ram:000b21b0  st.b r17,0x7[r6]
ram:000b21b4  add 0x8,r6
ram:000b21b6  add -0x1,r8
ram:000b21b8  bne 0x000b2172
ram:000b21ba  LAB_ram_000b21ba: andi 0x7,r26,r8
ram:000b21be  be 0x000b21d6
ram:000b21c0  mov r27,r10
ram:000b21c2  add r29,r10
ram:000b21c4  add r9,r27
ram:000b21c6  LAB_ram_000b21c6: ld.bu 0x0[r10],r16
ram:000b21ca  add 0x1,r10
ram:000b21cc  st.b r16,0x0[r27]
ram:000b21d0  add 0x1,r27
ram:000b21d2  add -0x1,r8
ram:000b21d4  bne 0x000b21c6
ram:000b21d6  LAB_ram_000b21d6: addi 0x1c,r9,r9
ram:000b21da  add r28,r29
ram:000b21dc  add -0x1,r25
ram:000b21de  be 0x000b21e4
ram:000b21e0  jr 0x000b2098
ram:000b21e4  LAB_ram_000b21e4: andi 0x1,r22,r25
ram:000b21e8  bne 0x000b21ee
ram:000b21ea  jr 0x000b36aa
ram:000b21ee  LAB_ram_000b21ee: ld.bu 0x0[r9],r12
ram:000b21f2  and r23,r12
ram:000b21f4  st.b r12,0x0[r9]
ram:000b21f8  ld.b 0x0[r29],r15
ram:000b21fc  mov 0x1,r27
ram:000b21fe  addi -0x1,r28,r13
ram:000b2202  and r24,r15
ram:000b2204  or r15,r12
ram:000b2206  st.b r12,0x0[r9]
ram:000b220a  cmp r0,r13
ram:000b220c  cmovle r0,r13,r26
ram:000b2210  mov r26,r8
ram:000b2212  shr 0x3,r8
ram:000b2214  be 0x000b226e
ram:000b2216  addi 0x1,r29,r7
ram:000b221a  addi 0x1,r9,r6
ram:000b221e  mov r8,r11
ram:000b2220  shl 0x3,r11
ram:000b2222  addi 0x1,r11,r27
ram:000b2226  LAB_ram_000b2226: ld.bu 0x0[r7],r17
ram:000b222a  st.b r17,0x0[r6]
ram:000b222e  ld.bu 0x1[r7],r16
ram:000b2232  st.b r16,0x1[r6]
ram:000b2236  ld.bu 0x2[r7],r15
ram:000b223a  st.b r15,0x2[r6]
ram:000b223e  ld.bu 0x3[r7],r14
ram:000b2242  st.b r14,0x3[r6]
ram:000b2246  ld.bu 0x4[r7],r13
ram:000b224a  st.b r13,0x4[r6]
ram:000b224e  ld.bu 0x5[r7],r12
ram:000b2252  st.b r12,0x5[r6]
ram:000b2256  ld.bu 0x6[r7],r11
ram:000b225a  st.b r11,0x6[r6]
ram:000b225e  ld.bu 0x7[r7],r10
ram:000b2262  add 0x8,r7
ram:000b2264  st.b r10,0x7[r6]
ram:000b2268  add 0x8,r6
ram:000b226a  add -0x1,r8
ram:000b226c  bne 0x000b2226
ram:000b226e  LAB_ram_000b226e: andi 0x7,r26,r8
ram:000b2272  be 0x000b228a
ram:000b2274  mov r27,r10
ram:000b2276  add r29,r10
ram:000b2278  add r9,r27
ram:000b227a  LAB_ram_000b227a: ld.bu 0x0[r10],r17
ram:000b227e  add 0x1,r10
ram:000b2280  st.b r17,0x0[r27]
ram:000b2284  add 0x1,r27
ram:000b2286  add -0x1,r8
ram:000b2288  bne 0x000b227a
ram:000b228a  LAB_ram_000b228a: addi 0x1c,r9,r9
ram:000b228e  add r28,r29
ram:000b2290  add -0x1,r25
ram:000b2292  bne 0x000b21ee
ram:000b2294  jr 0x000b36aa
ram:000b2298  LAB_ram_000b2298: mov 0x0,r26
ram:000b229a  cmp r0,r28
ram:000b229c  cmovle r0,r28,r25
ram:000b22a0  mov r25,r6
ram:000b22a2  shr 0x3,r6
ram:000b22a4  be 0x000b22f6
ram:000b22a6  mov r29,r8
ram:000b22a8  mov r9,r7
ram:000b22aa  mov r6,r26
ram:000b22ac  shl 0x3,r26
ram:000b22ae  LAB_ram_000b22ae: ld.bu 0x0[r8],r13
ram:000b22b2  st.b r13,0x0[r7]
ram:000b22b6  ld.bu 0x1[r8],r12
ram:000b22ba  st.b r12,0x1[r7]
ram:000b22be  ld.bu 0x2[r8],r11
ram:000b22c2  st.b r11,0x2[r7]
ram:000b22c6  ld.bu 0x3[r8],r10
ram:000b22ca  st.b r10,0x3[r7]
ram:000b22ce  ld.bu 0x4[r8],r17
ram:000b22d2  st.b r17,0x4[r7]
ram:000b22d6  ld.bu 0x5[r8],r16
ram:000b22da  st.b r16,0x5[r7]
ram:000b22de  ld.bu 0x6[r8],r15
ram:000b22e2  st.b r15,0x6[r7]
ram:000b22e6  ld.bu 0x7[r8],r14
ram:000b22ea  add 0x8,r8
ram:000b22ec  st.b r14,0x7[r7]
ram:000b22f0  add 0x8,r7
ram:000b22f2  add -0x1,r6
ram:000b22f4  bne 0x000b22ae
ram:000b22f6  LAB_ram_000b22f6: andi 0x7,r25,r6
ram:000b22fa  be 0x000b2314
ram:000b22fc  mov r26,r10
ram:000b22fe  add r29,r10
ram:000b2300  mov r26,r11
ram:000b2302  add r9,r11
ram:000b2304  LAB_ram_000b2304: ld.bu 0x0[r10],r13
ram:000b2308  add 0x1,r10
ram:000b230a  st.b r13,0x0[r11]
ram:000b230e  add 0x1,r11
ram:000b2310  add -0x1,r6
ram:000b2312  bne 0x000b2304
ram:000b2314  LAB_ram_000b2314: addi 0x1c,r9,r9
ram:000b2318  add r28,r29
ram:000b231a  add -0x1,r27
ram:000b231c  LAB_ram_000b231c: cmp r0,r27
ram:000b231e  bne 0x000b2298
ram:000b2320  jr 0x000b36aa
ram:000b2324  LAB_ram_000b2324: cmp r0,r6
ram:000b2326  bne 0x000b232c
ram:000b2328  jr 0x000b2ee4
ram:000b232c  LAB_ram_000b232c: cmp r0,r26
ram:000b232e  bne 0x000b2334
ram:000b2330  jr 0x000b2914
ram:000b2334  LAB_ram_000b2334: cmp r24,r26
ram:000b2336  bgt 0x000b233c
ram:000b2338  jr 0x000b2914
ram:000b233c  LAB_ram_000b233c: mov r21,r17
ram:000b233e  sub r8,r17
ram:000b2340  movea 0xff,r0,r13
ram:000b2344  sar r17,r13
ram:000b2348  st.b r13,0x3[sp]
ram:000b234c  shr 0x1d,r23
ram:000b234e  add r23,r7
ram:000b2350  sar 0x3,r7
ram:000b2352  addi -0x1,r7,r19
ram:000b2356  st.w r19,0x4[sp]
ram:000b235a  bn 0x000b2360
ram:000b235c  jr 0x000b24be
ram:000b2360  LAB_ram_000b2360: ld.w 0x8[sp],r16
ram:000b2364  mov 0x8,r18
ram:000b2366  movea 0xff,r0,r8
ram:000b236a  mov r27,r23
ram:000b236c  subr r18,r16
ram:000b236e  shl r16,r8
ram:000b2372  zxb r8
ram:000b2374  mov r8,r7
ram:000b2376  sar r24,r7
ram:000b237a  zxb r7
ram:000b237c  sar r26,r8
ram:000b2380  zxb r8
ram:000b2382  mov r23,r25
ram:000b2384  shr 0x3,r25
ram:000b2386  bne 0x000b238c
ram:000b2388  jr 0x000b2488
ram:000b238c  LAB_ram_000b238c: mov r26,r6
ram:000b238e  sub r24,r6
ram:000b2390  LAB_ram_000b2390: ld.bu 0x0[r9],r11
ram:000b2394  ld.bu 0x1c[r9],r16
ram:000b2398  ld.bu 0x38[r9],r13
ram:000b239c  ld.bu 0x54[r9],r10
ram:000b23a0  or r7,r11
ram:000b23a2  st.b r11,0x0[r9]
ram:000b23a6  ld.b 0x0[r29],r14
ram:000b23aa  add r28,r29
ram:000b23ac  or r7,r16
ram:000b23ae  st.b r16,0x1c[r9]
ram:000b23b2  and r8,r14
ram:000b23b4  shl r6,r14
ram:000b23b8  not r14,r12
ram:000b23ba  and r11,r12
ram:000b23bc  st.b r12,0x0[r9]
ram:000b23c0  ld.b 0x0[r29],r11
ram:000b23c4  add r28,r29
ram:000b23c6  or r7,r13
ram:000b23c8  st.b r13,0x38[r9]
ram:000b23cc  and r8,r11
ram:000b23ce  shl r6,r11
ram:000b23d2  not r11,r17
ram:000b23d4  and r16,r17
ram:000b23d6  st.b r17,0x1c[r9]
ram:000b23da  ld.b 0x0[r29],r16
ram:000b23de  add r28,r29
ram:000b23e0  or r7,r10
ram:000b23e2  st.b r10,0x54[r9]
ram:000b23e6  and r8,r16
ram:000b23e8  shl r6,r16
ram:000b23ec  not r16,r14
ram:000b23ee  and r13,r14
ram:000b23f0  st.b r14,0x38[r9]
ram:000b23f4  ld.b 0x0[r29],r13
ram:000b23f8  add r28,r29
ram:000b23fa  ld.bu 0x70[r9],r15
ram:000b23fe  ld.bu 0x8c[r9],r12
ram:000b2402  and r8,r13
ram:000b2404  shl r6,r13
ram:000b2408  not r13,r11
ram:000b240a  and r10,r11
ram:000b240c  st.b r11,0x54[r9]
ram:000b2410  or r7,r15
ram:000b2412  st.b r15,0x70[r9]
ram:000b2416  ld.b 0x0[r29],r10
ram:000b241a  add r28,r29
ram:000b241c  or r7,r12
ram:000b241e  st.b r12,0x8c[r9]
ram:000b2422  and r8,r10
ram:000b2424  shl r6,r10
ram:000b2428  not r10,r16
ram:000b242a  and r15,r16
ram:000b242c  st.b r16,0x70[r9]
ram:000b2430  ld.b 0x0[r29],r15
ram:000b2434  add r28,r29
ram:000b2436  ld.bu 0xa8[r9],r17
ram:000b243a  ld.bu 0xc4[r9],r14
ram:000b243e  and r8,r15
ram:000b2440  shl r6,r15
ram:000b2444  not r15,r13
ram:000b2446  and r12,r13
ram:000b2448  st.b r13,0x8c[r9]
ram:000b244c  or r7,r17
ram:000b244e  st.b r17,0xa8[r9]
ram:000b2452  ld.b 0x0[r29],r12
ram:000b2456  add r28,r29
ram:000b2458  or r7,r14
ram:000b245a  st.b r14,0xc4[r9]
ram:000b245e  and r8,r12
ram:000b2460  shl r6,r12
ram:000b2464  not r12,r10
ram:000b2466  and r17,r10
ram:000b2468  st.b r10,0xa8[r9]
ram:000b246c  ld.b 0x0[r29],r17
ram:000b2470  add r28,r29
ram:000b2472  and r8,r17
ram:000b2474  shl r6,r17
ram:000b2478  not r17,r15
ram:000b247a  and r14,r15
ram:000b247c  st.b r15,0xc4[r9]
ram:000b2480  addi 0xe0,r9,r9
ram:000b2484  add -0x1,r25
ram:000b2486  bne 0x000b2390
ram:000b2488  LAB_ram_000b2488: andi 0x7,r23,r25
ram:000b248c  bne 0x000b2492
ram:000b248e  jr 0x000b36aa
ram:000b2492  LAB_ram_000b2492: sub r24,r26
ram:000b2494  LAB_ram_000b2494: ld.bu 0x0[r9],r10
ram:000b2498  or r7,r10
ram:000b249a  st.b r10,0x0[r9]
ram:000b249e  ld.b 0x0[r29],r13
ram:000b24a2  add r28,r29
ram:000b24a4  and r8,r13
ram:000b24a6  shl r26,r13
ram:000b24aa  not r13,r11
ram:000b24ac  and r10,r11
ram:000b24ae  st.b r11,0x0[r9]
ram:000b24b2  addi 0x1c,r9,r9
ram:000b24b6  add -0x1,r25
ram:000b24b8  bne 0x000b2494
ram:000b24ba  jr 0x000b36aa
ram:000b24be  LAB_ram_000b24be: cmp 0x8,r6
ram:000b24c0  bh 0x000b24c6
ram:000b24c2  jr 0x000b2908
ram:000b24c6  LAB_ram_000b24c6: movea 0x10,r0,r14
ram:000b24ca  sub r6,r14
ram:000b24cc  mov r14,r6
ram:000b24ce  zxb r6
ram:000b24d0  add r6,r21
ram:000b24d2  movea 0xff,r0,r17
ram:000b24d6  sar r21,r17
ram:000b24da  st.b r17,0x3[sp]
ram:000b24de  jr 0x000b26f2
ram:000b24e2  LAB_ram_000b24e2: ld.bu 0x0[r9],r14
ram:000b24e6  not r20,r15
ram:000b24e8  or r15,r14
ram:000b24ea  st.b r14,0x0[r9]
ram:000b24ee  ld.bu 0x0[r29],r13
ram:000b24f2  mov r22,r10
ram:000b24f4  shl r8,r13
ram:000b24f8  and r13,r10
ram:000b24fa  ld.bu 0x0[r9],r13
ram:000b24fe  not r10,r14
ram:000b2500  ld.w 0x4[sp],r19
ram:000b2504  and r14,r13
ram:000b2506  st.b r13,0x0[r9]
ram:000b250a  ld.bu 0x1[r29],r12
ram:000b250e  mov 0x1,r21
ram:000b2510  addi -0x1,r19,r15
ram:000b2514  sar r6,r12
ram:000b2518  not r12,r16
ram:000b251a  and r13,r16
ram:000b251c  st.b r16,0x0[r9]
ram:000b2520  cmp r0,r15
ram:000b2522  cmovle 0x0,r15,r24
ram:000b2526  st.w r24,0x8[sp]
ram:000b252a  shr 0x3,r24
ram:000b252c  bne 0x000b2532
ram:000b252e  jr 0x000b2662
ram:000b2532  LAB_ram_000b2532: addi 0x1,r9,r7
ram:000b2536  addi 0x1,r29,r26
ram:000b253a  movea 0xff,r0,r23
ram:000b253e  mov r24,r13
ram:000b2540  shl 0x3,r13
ram:000b2542  addi 0x1,r13,r21
ram:000b2546  LAB_ram_000b2546: st.b r23,0x0[r7]
ram:000b254a  ld.bu 0x1[r26],r11
ram:000b254e  sar r6,r11
ram:000b2552  not r11,r16
ram:000b2554  st.b r16,0x0[r7]
ram:000b2558  ld.bu 0x0[r26],r14
ram:000b255c  st.b r23,0x1[r7]
ram:000b2560  not r14,r13
ram:000b2562  shl r8,r13
ram:000b2566  and r13,r16
ram:000b2568  st.b r16,0x0[r7]
ram:000b256c  ld.bu 0x2[r26],r17
ram:000b2570  sar r6,r17
ram:000b2574  not r17,r14
ram:000b2576  st.b r14,0x1[r7]
ram:000b257a  ld.bu 0x1[r26],r12
ram:000b257e  st.b r23,0x2[r7]
ram:000b2582  not r12,r11
ram:000b2584  shl r8,r11
ram:000b2588  and r11,r14
ram:000b258a  st.b r14,0x1[r7]
ram:000b258e  ld.bu 0x3[r26],r15
ram:000b2592  sar r6,r15
ram:000b2596  not r15,r12
ram:000b2598  st.b r12,0x2[r7]
ram:000b259c  ld.bu 0x2[r26],r10
ram:000b25a0  st.b r23,0x3[r7]
ram:000b25a4  not r10,r17
ram:000b25a6  shl r8,r17
ram:000b25aa  and r17,r12
ram:000b25ac  st.b r12,0x2[r7]
ram:000b25b0  ld.bu 0x4[r26],r13
ram:000b25b4  sar r6,r13
ram:000b25b8  not r13,r10
ram:000b25ba  st.b r10,0x3[r7]
ram:000b25be  ld.bu 0x3[r26],r16
ram:000b25c2  st.b r23,0x4[r7]
ram:000b25c6  not r16,r15
ram:000b25c8  shl r8,r15
ram:000b25cc  and r15,r10
ram:000b25ce  st.b r10,0x3[r7]
ram:000b25d2  ld.bu 0x5[r26],r11
ram:000b25d6  sar r6,r11
ram:000b25da  not r11,r16
ram:000b25dc  st.b r16,0x4[r7]
ram:000b25e0  ld.bu 0x4[r26],r14
ram:000b25e4  st.b r23,0x5[r7]
ram:000b25e8  not r14,r13
ram:000b25ea  shl r8,r13
ram:000b25ee  and r13,r16
ram:000b25f0  st.b r16,0x4[r7]
ram:000b25f4  ld.bu 0x6[r26],r17
ram:000b25f8  sar r6,r17
ram:000b25fc  not r17,r14
ram:000b25fe  st.b r14,0x5[r7]
ram:000b2602  ld.bu 0x5[r26],r12
ram:000b2606  st.b r23,0x6[r7]
ram:000b260a  not r12,r11
ram:000b260c  shl r8,r11
ram:000b2610  and r11,r14
ram:000b2612  st.b r14,0x5[r7]
ram:000b2616  ld.bu 0x7[r26],r15
ram:000b261a  sar r6,r15
ram:000b261e  not r15,r12
ram:000b2620  st.b r12,0x6[r7]
ram:000b2624  ld.bu 0x6[r26],r10
ram:000b2628  st.b r23,0x7[r7]
ram:000b262c  not r10,r17
ram:000b262e  shl r8,r17
ram:000b2632  and r17,r12
ram:000b2634  st.b r12,0x6[r7]
ram:000b2638  ld.bu 0x8[r26],r13
ram:000b263c  sar r6,r13
ram:000b2640  not r13,r10
ram:000b2642  st.b r10,0x7[r7]
ram:000b2646  ld.bu 0x7[r26],r16
ram:000b264a  add 0x8,r26
ram:000b264c  not r16,r15
ram:000b264e  shl r8,r15
ram:000b2652  and r15,r10
ram:000b2654  st.b r10,0x7[r7]
ram:000b2658  add 0x8,r7
ram:000b265a  add -0x1,r24
ram:000b265c  be 0x000b2662
ram:000b265e  jr 0x000b2546
ram:000b2662  LAB_ram_000b2662: ld.w 0x8[sp],r19
ram:000b2666  andi 0x7,r19,r24
ram:000b266a  be 0x000b26a4
ram:000b266c  mov r21,r17
ram:000b266e  add r29,r17
ram:000b2670  mov r21,r15
ram:000b2672  add r9,r15
ram:000b2674  movea 0xff,r0,r7
ram:000b2678  add r24,r21
ram:000b267a  LAB_ram_000b267a: st.b r7,0x0[r15]
ram:000b267e  ld.bu 0x1[r17],r11
ram:000b2682  sar r6,r11
ram:000b2686  not r11,r16
ram:000b2688  st.b r16,0x0[r15]
ram:000b268c  ld.bu 0x0[r17],r14
ram:000b2690  add 0x1,r17
ram:000b2692  not r14,r13
ram:000b2694  shl r8,r13
ram:000b2698  and r13,r16
ram:000b269a  st.b r16,0x0[r15]
ram:000b269e  add 0x1,r15
ram:000b26a0  add -0x1,r24
ram:000b26a2  bne 0x000b267a
ram:000b26a4  LAB_ram_000b26a4: ld.bu 0x3[sp],r17
ram:000b26a8  mov r21,r7
ram:000b26aa  add r9,r7
ram:000b26ac  ld.bu 0x0[r7],r15
ram:000b26b0  not r17,r16
ram:000b26b2  mov r21,r14
ram:000b26b4  add r29,r14
ram:000b26b6  or r16,r15
ram:000b26b8  st.b r15,0x0[r7]
ram:000b26bc  ld.b 0x0[r14],r10
ram:000b26c0  addi 0x1,r21,r13
ram:000b26c4  add r29,r13
ram:000b26c6  addi 0x1c,r9,r9
ram:000b26ca  and lp,r10
ram:000b26cc  not r10,r17
ram:000b26ce  shl r8,r17
ram:000b26d2  and r17,r15
ram:000b26d4  st.b r15,0x0[r7]
ram:000b26d8  ld.b 0x0[r13],r11
ram:000b26dc  mov r25,r13
ram:000b26de  add r28,r29
ram:000b26e0  add -0x1,r27
ram:000b26e2  and r11,r13
ram:000b26e4  zxb r13
ram:000b26e6  sar r6,r13
ram:000b26ea  not r13,r11
ram:000b26ec  and r15,r11
ram:000b26ee  st.b r11,0x0[r7]
ram:000b26f2  LAB_ram_000b26f2: cmp r0,r27
ram:000b26f4  be 0x000b26fa
ram:000b26f6  jr 0x000b24e2
ram:000b26fa  LAB_ram_000b26fa: jr 0x000b36aa
ram:000b26fe  LAB_ram_000b26fe: ld.bu 0x0[r9],r15
ram:000b2702  not r20,r16
ram:000b2704  or r16,r15
ram:000b2706  st.b r15,0x0[r9]
ram:000b270a  ld.bu 0x0[r29],r14
ram:000b270e  mov r22,r11
ram:000b2710  shl r8,r14
ram:000b2714  and r14,r11
ram:000b2716  ld.bu 0x0[r9],r14
ram:000b271a  not r11,r15
ram:000b271c  and r15,r14
ram:000b271e  st.b r14,0x0[r9]
ram:000b2722  ld.bu 0x1[r29],r13
ram:000b2726  mov 0x1,r21
ram:000b2728  ld.w 0x4[sp],r19
ram:000b272c  sar r6,r13
ram:000b2730  not r13,r17
ram:000b2732  and r14,r17
ram:000b2734  st.b r17,0x0[r9]
ram:000b2738  cmp r0,r19
ram:000b273a  cmovle r0,r19,lp
ram:000b273e  mov lp,r24
ram:000b2740  shr 0x3,r24
ram:000b2742  bne 0x000b2748
ram:000b2744  jr 0x000b2878
ram:000b2748  LAB_ram_000b2748: addi 0x1,r9,r7
ram:000b274c  addi 0x1,r29,r26
ram:000b2750  movea 0xff,r0,r23
ram:000b2754  mov r24,r15
ram:000b2756  shl 0x3,r15
ram:000b2758  addi 0x1,r15,r21
ram:000b275c  LAB_ram_000b275c: st.b r23,0x0[r7]
ram:000b2760  ld.bu 0x1[r26],r13
ram:000b2764  sar r6,r13
ram:000b2768  not r13,r10
ram:000b276a  st.b r10,0x0[r7]
ram:000b276e  ld.bu 0x0[r26],r16
ram:000b2772  st.b r23,0x1[r7]
ram:000b2776  not r16,r15
ram:000b2778  shl r8,r15
ram:000b277c  and r15,r10
ram:000b277e  st.b r10,0x0[r7]
ram:000b2782  ld.bu 0x2[r26],r11
ram:000b2786  sar r6,r11
ram:000b278a  not r11,r16
ram:000b278c  st.b r16,0x1[r7]
ram:000b2790  ld.bu 0x1[r26],r14
ram:000b2794  st.b r23,0x2[r7]
ram:000b2798  not r14,r13
ram:000b279a  shl r8,r13
ram:000b279e  and r13,r16
ram:000b27a0  st.b r16,0x1[r7]
ram:000b27a4  ld.bu 0x3[r26],r17
ram:000b27a8  sar r6,r17
ram:000b27ac  not r17,r14
ram:000b27ae  st.b r14,0x2[r7]
ram:000b27b2  ld.bu 0x2[r26],r12
ram:000b27b6  st.b r23,0x3[r7]
ram:000b27ba  not r12,r11
ram:000b27bc  shl r8,r11
ram:000b27c0  and r11,r14
ram:000b27c2  st.b r14,0x2[r7]
ram:000b27c6  ld.bu 0x4[r26],r15
ram:000b27ca  sar r6,r15
ram:000b27ce  not r15,r12
ram:000b27d0  st.b r12,0x3[r7]
ram:000b27d4  ld.bu 0x3[r26],r10
ram:000b27d8  st.b r23,0x4[r7]
ram:000b27dc  not r10,r17
ram:000b27de  shl r8,r17
ram:000b27e2  and r17,r12
ram:000b27e4  st.b r12,0x3[r7]
ram:000b27e8  ld.bu 0x5[r26],r13
ram:000b27ec  sar r6,r13
ram:000b27f0  not r13,r10
ram:000b27f2  st.b r10,0x4[r7]
ram:000b27f6  ld.bu 0x4[r26],r16
ram:000b27fa  st.b r23,0x5[r7]
ram:000b27fe  not r16,r15
ram:000b2800  shl r8,r15
ram:000b2804  and r15,r10
ram:000b2806  st.b r10,0x4[r7]
ram:000b280a  ld.bu 0x6[r26],r11
ram:000b280e  sar r6,r11
ram:000b2812  not r11,r16
ram:000b2814  st.b r16,0x5[r7]
ram:000b2818  ld.bu 0x5[r26],r14
ram:000b281c  st.b r23,0x6[r7]
ram:000b2820  not r14,r13
ram:000b2822  shl r8,r13
ram:000b2826  and r13,r16
ram:000b2828  st.b r16,0x5[r7]
ram:000b282c  ld.bu 0x7[r26],r17
ram:000b2830  sar r6,r17
ram:000b2834  not r17,r14
ram:000b2836  st.b r14,0x6[r7]
ram:000b283a  ld.bu 0x6[r26],r12
ram:000b283e  st.b r23,0x7[r7]
ram:000b2842  not r12,r11
ram:000b2844  shl r8,r11
ram:000b2848  and r11,r14
ram:000b284a  st.b r14,0x6[r7]
ram:000b284e  ld.bu 0x8[r26],r15
ram:000b2852  sar r6,r15
ram:000b2856  not r15,r12
ram:000b2858  st.b r12,0x7[r7]
ram:000b285c  ld.bu 0x7[r26],r10
ram:000b2860  add 0x8,r26
ram:000b2862  not r10,r17
ram:000b2864  shl r8,r17
ram:000b2868  and r17,r12
ram:000b286a  st.b r12,0x7[r7]
ram:000b286e  add 0x8,r7
ram:000b2870  add -0x1,r24
ram:000b2872  be 0x000b2878
ram:000b2874  jr 0x000b275c
ram:000b2878  LAB_ram_000b2878: andi 0x7,lp,r24
ram:000b287c  be 0x000b28b6
ram:000b287e  mov r21,r17
ram:000b2880  add r29,r17
ram:000b2882  mov r21,r11
ram:000b2884  add r9,r11
ram:000b2886  movea 0xff,r0,r7
ram:000b288a  add r24,r21
ram:000b288c  LAB_ram_000b288c: st.b r7,0x0[r11]
ram:000b2890  ld.bu 0x1[r17],r13
ram:000b2894  sar r6,r13
ram:000b2898  not r13,r10
ram:000b289a  st.b r10,0x0[r11]
ram:000b289e  ld.bu 0x0[r17],r16
ram:000b28a2  add 0x1,r17
ram:000b28a4  not r16,r15
ram:000b28a6  shl r8,r15
ram:000b28aa  and r15,r10
ram:000b28ac  st.b r10,0x0[r11]
ram:000b28b0  add 0x1,r11
ram:000b28b2  add -0x1,r24
ram:000b28b4  bne 0x000b288c
ram:000b28b6  LAB_ram_000b28b6: mov r21,r11
ram:000b28b8  add r29,r11
ram:000b28ba  ld.bu 0x0[r11],r10
ram:000b28be  addi -0x1,r21,r14
ram:000b28c2  add r9,r14
ram:000b28c4  ld.bu 0x0[r14],r12
ram:000b28c8  sar r6,r10
ram:000b28cc  not r10,r15
ram:000b28ce  ld.bu 0x3[sp],r11
ram:000b28d2  and r15,r12
ram:000b28d4  st.b r12,0x0[r14]
ram:000b28d8  mov r21,r12
ram:000b28da  add r9,r12
ram:000b28dc  ld.bu 0x0[r12],r17
ram:000b28e0  add r29,r21
ram:000b28e2  not r11,r10
ram:000b28e4  addi 0x1c,r9,r9
ram:000b28e8  or r10,r17
ram:000b28ea  st.b r17,0x0[r12]
ram:000b28ee  ld.b 0x0[r21],r10
ram:000b28f2  ld.bu 0x0[r12],r16
ram:000b28f6  add r28,r29
ram:000b28f8  add -0x1,r27
ram:000b28fa  and r25,r10
ram:000b28fc  shl r8,r10
ram:000b2900  not r10,r17
ram:000b2902  and r17,r16
ram:000b2904  st.b r16,0x0[r12]
ram:000b2908  LAB_ram_000b2908: cmp r0,r27
ram:000b290a  be 0x000b2910
ram:000b290c  jr 0x000b26fe
ram:000b2910  LAB_ram_000b2910: jr 0x000b36aa
ram:000b2914  LAB_ram_000b2914: shr 0x1d,r23
ram:000b2916  cmp r21,r8
ram:000b2918  bnc 0x000b291e
ram:000b291a  jr 0x000b2cc2
ram:000b291e  LAB_ram_000b291e: add r23,r7
ram:000b2920  sar 0x3,r7
ram:000b2922  addi -0x1,r7,r19
ram:000b2926  st.w r19,0x4[sp]
ram:000b292a  bn 0x000b2930
ram:000b292c  jr 0x000b2aa4
ram:000b2930  LAB_ram_000b2930: ld.w 0x8[sp],r16
ram:000b2934  mov 0x8,r18
ram:000b2936  movea 0xff,r0,r8
ram:000b293a  mov r27,r23
ram:000b293c  subr r18,r16
ram:000b293e  shl r16,r8
ram:000b2942  zxb r8
ram:000b2944  mov r8,r7
ram:000b2946  sar r24,r7
ram:000b294a  zxb r7
ram:000b294c  sar r26,r8
ram:000b2950  zxb r8
ram:000b2952  mov r23,r25
ram:000b2954  shr 0x3,r25
ram:000b2956  bne 0x000b295c
ram:000b2958  jr 0x000b2a6c
ram:000b295c  LAB_ram_000b295c: mov r24,r6
ram:000b295e  sub r26,r6
ram:000b2960  LAB_ram_000b2960: ld.bu 0x0[r9],r11
ram:000b2964  ld.bu 0x1c[r9],r15
ram:000b2968  or r7,r11
ram:000b296a  st.b r11,0x0[r9]
ram:000b296e  ld.b 0x0[r29],r13
ram:000b2972  add r28,r29
ram:000b2974  or r7,r15
ram:000b2976  st.b r15,0x1c[r9]
ram:000b297a  and r8,r13
ram:000b297c  zxb r13
ram:000b297e  sar r6,r13
ram:000b2982  not r13,r12
ram:000b2984  and r12,r11
ram:000b2986  st.b r11,0x0[r9]
ram:000b298a  ld.b 0x0[r29],r17
ram:000b298e  ld.bu 0x38[r9],r11
ram:000b2992  and r8,r17
ram:000b2994  zxb r17
ram:000b2996  sar r6,r17
ram:000b299a  not r17,r16
ram:000b299c  and r16,r15
ram:000b299e  st.b r15,0x1c[r9]
ram:000b29a2  ld.bu 0x54[r9],r15
ram:000b29a6  add r28,r29
ram:000b29a8  or r7,r11
ram:000b29aa  st.b r11,0x38[r9]
ram:000b29ae  ld.b 0x0[r29],r13
ram:000b29b2  add r28,r29
ram:000b29b4  or r7,r15
ram:000b29b6  st.b r15,0x54[r9]
ram:000b29ba  and r8,r13
ram:000b29bc  zxb r13
ram:000b29be  sar r6,r13
ram:000b29c2  not r13,r12
ram:000b29c4  and r12,r11
ram:000b29c6  st.b r11,0x38[r9]
ram:000b29ca  ld.b 0x0[r29],r17
ram:000b29ce  ld.bu 0x70[r9],r11
ram:000b29d2  add r28,r29
ram:000b29d4  and r8,r17
ram:000b29d6  zxb r17
ram:000b29d8  sar r6,r17
ram:000b29dc  not r17,r16
ram:000b29de  and r16,r15
ram:000b29e0  st.b r15,0x54[r9]
ram:000b29e4  ld.bu 0x8c[r9],r15
ram:000b29e8  or r7,r11
ram:000b29ea  st.b r11,0x70[r9]
ram:000b29ee  ld.b 0x0[r29],r13
ram:000b29f2  add r28,r29
ram:000b29f4  or r7,r15
ram:000b29f6  st.b r15,0x8c[r9]
ram:000b29fa  and r8,r13
ram:000b29fc  zxb r13
ram:000b29fe  sar r6,r13
ram:000b2a02  not r13,r12
ram:000b2a04  and r12,r11
ram:000b2a06  st.b r11,0x70[r9]
ram:000b2a0a  ld.bu 0xa8[r9],r11
ram:000b2a0e  ld.b 0x0[r29],r17
ram:000b2a12  add r28,r29
ram:000b2a14  or r7,r11
ram:000b2a16  st.b r11,0xa8[r9]
ram:000b2a1a  and r8,r17
ram:000b2a1c  zxb r17
ram:000b2a1e  sar r6,r17
ram:000b2a22  not r17,r16
ram:000b2a24  and r16,r15
ram:000b2a26  st.b r15,0x8c[r9]
ram:000b2a2a  ld.b 0x0[r29],r13
ram:000b2a2e  ld.bu 0xc4[r9],r15
ram:000b2a32  add r28,r29
ram:000b2a34  and r8,r13
ram:000b2a36  zxb r13
ram:000b2a38  sar r6,r13
ram:000b2a3c  not r13,r12
ram:000b2a3e  and r12,r11
ram:000b2a40  st.b r11,0xa8[r9]
ram:000b2a44  or r7,r15
ram:000b2a46  st.b r15,0xc4[r9]
ram:000b2a4a  ld.b 0x0[r29],r17
ram:000b2a4e  add r28,r29
ram:000b2a50  and r8,r17
ram:000b2a52  zxb r17
ram:000b2a54  sar r6,r17
ram:000b2a58  not r17,r16
ram:000b2a5a  and r16,r15
ram:000b2a5c  st.b r15,0xc4[r9]
ram:000b2a60  addi 0xe0,r9,r9
ram:000b2a64  add -0x1,r25
ram:000b2a66  be 0x000b2a6c
ram:000b2a68  jr 0x000b2960
ram:000b2a6c  LAB_ram_000b2a6c: andi 0x7,r23,r25
ram:000b2a70  bne 0x000b2a76
ram:000b2a72  jr 0x000b36aa
ram:000b2a76  LAB_ram_000b2a76: sub r26,r24
ram:000b2a78  LAB_ram_000b2a78: ld.bu 0x0[r9],r10
ram:000b2a7c  or r7,r10
ram:000b2a7e  st.b r10,0x0[r9]
ram:000b2a82  ld.b 0x0[r29],r12
ram:000b2a86  add r28,r29
ram:000b2a88  and r8,r12
ram:000b2a8a  zxb r12
ram:000b2a8c  sar r24,r12
ram:000b2a90  not r12,r11
ram:000b2a92  and r11,r10
ram:000b2a94  st.b r10,0x0[r9]
ram:000b2a98  addi 0x1c,r9,r9
ram:000b2a9c  add -0x1,r25
ram:000b2a9e  bne 0x000b2a78
ram:000b2aa0  jr 0x000b36aa
ram:000b2aa4  LAB_ram_000b2aa4: add r6,r21
ram:000b2aa6  movea 0xff,r0,r12
ram:000b2aaa  sar r21,r12
ram:000b2aae  st.b r12,0x3[sp]
ram:000b2ab2  jr 0x000b2cb6
ram:000b2ab6  LAB_ram_000b2ab6: ld.bu 0x0[r9],r17
ram:000b2aba  not r20,r10
ram:000b2abc  or r10,r17
ram:000b2abe  st.b r17,0x0[r9]
ram:000b2ac2  ld.bu 0x0[r29],r16
ram:000b2ac6  ld.w 0x4[sp],r19
ram:000b2aca  mov r22,r13
ram:000b2acc  sar r6,r16
ram:000b2ad0  and r16,r13
ram:000b2ad2  ld.bu 0x0[r9],r16
ram:000b2ad6  not r13,r17
ram:000b2ad8  mov 0x1,r21
ram:000b2ada  and r17,r16
ram:000b2adc  st.b r16,0x0[r9]
ram:000b2ae0  cmp r0,r19
ram:000b2ae2  cmovle 0x0,r19,r24
ram:000b2ae6  st.w r24,0x8[sp]
ram:000b2aea  shr 0x3,r24
ram:000b2aec  bne 0x000b2af2
ram:000b2aee  jr 0x000b2c20
ram:000b2af2  LAB_ram_000b2af2: addi 0x1,r9,r7
ram:000b2af6  mov r29,r26
ram:000b2af8  movea 0xff,r0,r23
ram:000b2afc  mov r24,r14
ram:000b2afe  shl 0x3,r14
ram:000b2b00  addi 0x1,r14,r21
ram:000b2b04  LAB_ram_000b2b04: st.b r23,0x0[r7]
ram:000b2b08  ld.bu 0x1[r26],r12
ram:000b2b0c  sar r6,r12
ram:000b2b10  not r12,r17
ram:000b2b12  st.b r17,0x0[r7]
ram:000b2b16  ld.bu 0x0[r26],r15
ram:000b2b1a  st.b r23,0x1[r7]
ram:000b2b1e  shl r8,r15
ram:000b2b22  not r15,r11
ram:000b2b24  and r17,r11
ram:000b2b26  st.b r11,0x0[r7]
ram:000b2b2a  ld.bu 0x2[r26],r10
ram:000b2b2e  sar r6,r10
ram:000b2b32  not r10,r15
ram:000b2b34  st.b r15,0x1[r7]
ram:000b2b38  ld.bu 0x1[r26],r13
ram:000b2b3c  st.b r23,0x2[r7]
ram:000b2b40  shl r8,r13
ram:000b2b44  not r13,r17
ram:000b2b46  and r15,r17
ram:000b2b48  st.b r17,0x1[r7]
ram:000b2b4c  ld.bu 0x3[r26],r16
ram:000b2b50  sar r6,r16
ram:000b2b54  not r16,r13
ram:000b2b56  st.b r13,0x2[r7]
ram:000b2b5a  ld.bu 0x2[r26],r11
ram:000b2b5e  st.b r23,0x3[r7]
ram:000b2b62  shl r8,r11
ram:000b2b66  not r11,r15
ram:000b2b68  and r13,r15
ram:000b2b6a  st.b r15,0x2[r7]
ram:000b2b6e  ld.bu 0x4[r26],r14
ram:000b2b72  sar r6,r14
ram:000b2b76  not r14,r11
ram:000b2b78  st.b r11,0x3[r7]
ram:000b2b7c  ld.bu 0x3[r26],r17
ram:000b2b80  st.b r23,0x4[r7]
ram:000b2b84  shl r8,r17
ram:000b2b88  not r17,r13
ram:000b2b8a  and r11,r13
ram:000b2b8c  st.b r13,0x3[r7]
ram:000b2b90  ld.bu 0x5[r26],r12
ram:000b2b94  sar r6,r12
ram:000b2b98  not r12,r17
ram:000b2b9a  st.b r17,0x4[r7]
ram:000b2b9e  ld.bu 0x4[r26],r15
ram:000b2ba2  st.b r23,0x5[r7]
ram:000b2ba6  shl r8,r15
ram:000b2baa  not r15,r11
ram:000b2bac  and r17,r11
ram:000b2bae  st.b r11,0x4[r7]
ram:000b2bb2  ld.bu 0x6[r26],r10
ram:000b2bb6  sar r6,r10
ram:000b2bba  not r10,r15
ram:000b2bbc  st.b r15,0x5[r7]
ram:000b2bc0  ld.bu 0x5[r26],r13
ram:000b2bc4  st.b r23,0x6[r7]
ram:000b2bc8  shl r8,r13
ram:000b2bcc  not r13,r17
ram:000b2bce  and r15,r17
ram:000b2bd0  st.b r17,0x5[r7]
ram:000b2bd4  ld.bu 0x7[r26],r16
ram:000b2bd8  sar r6,r16
ram:000b2bdc  not r16,r13
ram:000b2bde  st.b r13,0x6[r7]
ram:000b2be2  ld.bu 0x6[r26],r11
ram:000b2be6  st.b r23,0x7[r7]
ram:000b2bea  shl r8,r11
ram:000b2bee  not r11,r15
ram:000b2bf0  and r13,r15
ram:000b2bf2  st.b r15,0x6[r7]
ram:000b2bf6  ld.bu 0x8[r26],r14
ram:000b2bfa  sar r6,r14
ram:000b2bfe  not r14,r11
ram:000b2c00  st.b r11,0x7[r7]
ram:000b2c04  ld.bu 0x7[r26],r17
ram:000b2c08  add 0x8,r26
ram:000b2c0a  shl r8,r17
ram:000b2c0e  not r17,r13
ram:000b2c10  and r11,r13
ram:000b2c12  st.b r13,0x7[r7]
ram:000b2c16  add 0x8,r7
ram:000b2c18  add -0x1,r24
ram:000b2c1a  be 0x000b2c20
ram:000b2c1c  jr 0x000b2b04
ram:000b2c20  LAB_ram_000b2c20: ld.w 0x8[sp],r19
ram:000b2c24  andi 0x7,r19,r24
ram:000b2c28  be 0x000b2c64
ram:000b2c2a  addi -0x1,r21,r15
ram:000b2c2e  add r29,r15
ram:000b2c30  mov r21,r12
ram:000b2c32  add r9,r12
ram:000b2c34  movea 0xff,r0,r17
ram:000b2c38  add r24,r21
ram:000b2c3a  LAB_ram_000b2c3a: st.b r17,0x0[r12]
ram:000b2c3e  ld.bu 0x1[r15],r11
ram:000b2c42  sar r6,r11
ram:000b2c46  not r11,r16
ram:000b2c48  st.b r16,0x0[r12]
ram:000b2c4c  ld.bu 0x0[r15],r14
ram:000b2c50  add 0x1,r15
ram:000b2c52  shl r8,r14
ram:000b2c56  not r14,r10
ram:000b2c58  and r16,r10
ram:000b2c5a  st.b r10,0x0[r12]
ram:000b2c5e  add 0x1,r12
ram:000b2c60  add -0x1,r24
ram:000b2c62  bne 0x000b2c3a
ram:000b2c64  LAB_ram_000b2c64: ld.bu 0x3[sp],r17
ram:000b2c68  mov r21,r10
ram:000b2c6a  add r9,r10
ram:000b2c6c  ld.bu 0x0[r10],r15
ram:000b2c70  not r17,r16
ram:000b2c72  addi -0x1,r21,r14
ram:000b2c76  add r29,r14
ram:000b2c78  or r16,r15
ram:000b2c7a  st.b r15,0x0[r10]
ram:000b2c7e  ld.b 0x0[r14],r15
ram:000b2c82  add r29,r21
ram:000b2c84  ld.bu 0x0[r10],r13
ram:000b2c88  addi 0x1c,r9,r9
ram:000b2c8c  and lp,r15
ram:000b2c8e  shl r8,r15
ram:000b2c92  not r15,r14
ram:000b2c94  and r14,r13
ram:000b2c96  st.b r13,0x0[r10]
ram:000b2c9a  ld.b 0x0[r21],r13
ram:000b2c9e  ld.bu 0x0[r10],r11
ram:000b2ca2  add r28,r29
ram:000b2ca4  add -0x1,r27
ram:000b2ca6  and r25,r13
ram:000b2ca8  zxb r13
ram:000b2caa  sar r6,r13
ram:000b2cae  not r13,r12
ram:000b2cb0  and r12,r11
ram:000b2cb2  st.b r11,0x0[r10]
ram:000b2cb6  LAB_ram_000b2cb6: cmp r0,r27
ram:000b2cb8  be 0x000b2cbe
ram:000b2cba  jr 0x000b2ab6
ram:000b2cbe  LAB_ram_000b2cbe: jr 0x000b36aa
ram:000b2cc2  LAB_ram_000b2cc2: sub r8,r21
ram:000b2cc4  movea 0xff,r0,r13
ram:000b2cc8  sar r21,r13
ram:000b2ccc  st.b r13,0x3[sp]
ram:000b2cd0  mov r7,lp
ram:000b2cd2  add r23,lp
ram:000b2cd4  sar 0x3,lp
ram:000b2cd6  jr 0x000b2ed8
ram:000b2cda  LAB_ram_000b2cda: ld.bu 0x0[r9],r15
ram:000b2cde  not r20,r16
ram:000b2ce0  or r16,r15
ram:000b2ce2  st.b r15,0x0[r9]
ram:000b2ce6  ld.bu 0x0[r29],r14
ram:000b2cea  mov r22,r11
ram:000b2cec  sar r6,r14
ram:000b2cf0  and r14,r11
ram:000b2cf2  ld.bu 0x0[r9],r14
ram:000b2cf6  not r11,r15
ram:000b2cf8  mov 0x1,r21
ram:000b2cfa  and r15,r14
ram:000b2cfc  st.b r14,0x0[r9]
ram:000b2d00  cmp r0,lp
ram:000b2d02  cmovle 0x0,lp,r24
ram:000b2d06  st.w r24,0x8[sp]
ram:000b2d0a  shr 0x3,r24
ram:000b2d0c  bne 0x000b2d12
ram:000b2d0e  jr 0x000b2e40
ram:000b2d12  LAB_ram_000b2d12: addi 0x1,r9,r7
ram:000b2d16  mov r29,r26
ram:000b2d18  movea 0xff,r0,r23
ram:000b2d1c  mov r24,r12
ram:000b2d1e  shl 0x3,r12
ram:000b2d20  addi 0x1,r12,r21
ram:000b2d24  LAB_ram_000b2d24: st.b r23,0x0[r7]
ram:000b2d28  ld.bu 0x1[r26],r10
ram:000b2d2c  sar r6,r10
ram:000b2d30  not r10,r15
ram:000b2d32  st.b r15,0x0[r7]
ram:000b2d36  ld.bu 0x0[r26],r13
ram:000b2d3a  st.b r23,0x1[r7]
ram:000b2d3e  shl r8,r13
ram:000b2d42  not r13,r17
ram:000b2d44  and r15,r17
ram:000b2d46  st.b r17,0x0[r7]
ram:000b2d4a  ld.bu 0x2[r26],r16
ram:000b2d4e  sar r6,r16
ram:000b2d52  not r16,r13
ram:000b2d54  st.b r13,0x1[r7]
ram:000b2d58  ld.bu 0x1[r26],r11
ram:000b2d5c  st.b r23,0x2[r7]
ram:000b2d60  shl r8,r11
ram:000b2d64  not r11,r15
ram:000b2d66  and r13,r15
ram:000b2d68  st.b r15,0x1[r7]
ram:000b2d6c  ld.bu 0x3[r26],r14
ram:000b2d70  sar r6,r14
ram:000b2d74  not r14,r11
ram:000b2d76  st.b r11,0x2[r7]
ram:000b2d7a  ld.bu 0x2[r26],r17
ram:000b2d7e  st.b r23,0x3[r7]
ram:000b2d82  shl r8,r17
ram:000b2d86  not r17,r13
ram:000b2d88  and r11,r13
ram:000b2d8a  st.b r13,0x2[r7]
ram:000b2d8e  ld.bu 0x4[r26],r12
ram:000b2d92  sar r6,r12
ram:000b2d96  not r12,r17
ram:000b2d98  st.b r17,0x3[r7]
ram:000b2d9c  ld.bu 0x3[r26],r15
ram:000b2da0  st.b r23,0x4[r7]
ram:000b2da4  shl r8,r15
ram:000b2da8  not r15,r11
ram:000b2daa  and r17,r11
ram:000b2dac  st.b r11,0x3[r7]
ram:000b2db0  ld.bu 0x5[r26],r10
ram:000b2db4  sar r6,r10
ram:000b2db8  not r10,r15
ram:000b2dba  st.b r15,0x4[r7]
ram:000b2dbe  ld.bu 0x4[r26],r13
ram:000b2dc2  st.b r23,0x5[r7]
ram:000b2dc6  shl r8,r13
ram:000b2dca  not r13,r17
ram:000b2dcc  and r15,r17
ram:000b2dce  st.b r17,0x4[r7]
ram:000b2dd2  ld.bu 0x6[r26],r16
ram:000b2dd6  sar r6,r16
ram:000b2dda  not r16,r13
ram:000b2ddc  st.b r13,0x5[r7]
ram:000b2de0  ld.bu 0x5[r26],r11
ram:000b2de4  st.b r23,0x6[r7]
ram:000b2de8  shl r8,r11
ram:000b2dec  not r11,r15
ram:000b2dee  and r13,r15
ram:000b2df0  st.b r15,0x5[r7]
ram:000b2df4  ld.bu 0x7[r26],r14
ram:000b2df8  sar r6,r14
ram:000b2dfc  not r14,r11
ram:000b2dfe  st.b r11,0x6[r7]
ram:000b2e02  ld.bu 0x6[r26],r17
ram:000b2e06  st.b r23,0x7[r7]
ram:000b2e0a  shl r8,r17
ram:000b2e0e  not r17,r13
ram:000b2e10  and r11,r13
ram:000b2e12  st.b r13,0x6[r7]
ram:000b2e16  ld.bu 0x8[r26],r12
ram:000b2e1a  sar r6,r12
ram:000b2e1e  not r12,r17
ram:000b2e20  st.b r17,0x7[r7]
ram:000b2e24  ld.bu 0x7[r26],r15
ram:000b2e28  add 0x8,r26
ram:000b2e2a  shl r8,r15
ram:000b2e2e  not r15,r11
ram:000b2e30  and r17,r11
ram:000b2e32  st.b r11,0x7[r7]
ram:000b2e36  add 0x8,r7
ram:000b2e38  add -0x1,r24
ram:000b2e3a  be 0x000b2e40
ram:000b2e3c  jr 0x000b2d24
ram:000b2e40  LAB_ram_000b2e40: ld.w 0x8[sp],r19
ram:000b2e44  andi 0x7,r19,r24
ram:000b2e48  be 0x000b2e84
ram:000b2e4a  addi -0x1,r21,r13
ram:000b2e4e  add r29,r13
ram:000b2e50  mov r21,r10
ram:000b2e52  add r9,r10
ram:000b2e54  movea 0xff,r0,r15
ram:000b2e58  add r24,r21
ram:000b2e5a  LAB_ram_000b2e5a: st.b r15,0x0[r10]
ram:000b2e5e  ld.bu 0x1[r13],r17
ram:000b2e62  sar r6,r17
ram:000b2e66  not r17,r14
ram:000b2e68  st.b r14,0x0[r10]
ram:000b2e6c  ld.bu 0x0[r13],r12
ram:000b2e70  add 0x1,r13
ram:000b2e72  shl r8,r12
ram:000b2e76  not r12,r16
ram:000b2e78  and r14,r16
ram:000b2e7a  st.b r16,0x0[r10]
ram:000b2e7e  add 0x1,r10
ram:000b2e80  add -0x1,r24
ram:000b2e82  bne 0x000b2e5a
ram:000b2e84  LAB_ram_000b2e84: addi -0x1,r21,r12
ram:000b2e88  mov r12,r15
ram:000b2e8a  add r29,r15
ram:000b2e8c  ld.bu 0x0[r15],r14
ram:000b2e90  mov r12,r10
ram:000b2e92  add r9,r10
ram:000b2e94  ld.bu 0x0[r10],r17
ram:000b2e98  sar r6,r14
ram:000b2e9c  not r14,r11
ram:000b2e9e  ld.bu 0x3[sp],r16
ram:000b2ea2  and r11,r17
ram:000b2ea4  st.b r17,0x0[r10]
ram:000b2ea8  add r9,r21
ram:000b2eaa  ld.bu 0x0[r21],r14
ram:000b2eae  add r29,r12
ram:000b2eb0  not r16,r15
ram:000b2eb2  addi 0x1c,r9,r9
ram:000b2eb6  or r15,r14
ram:000b2eb8  st.b r14,0x0[r21]
ram:000b2ebc  ld.b 0x0[r12],r12
ram:000b2ec0  mov r25,r15
ram:000b2ec2  ld.bu 0x0[r21],r13
ram:000b2ec6  add r28,r29
ram:000b2ec8  and r12,r15
ram:000b2eca  shl r8,r15
ram:000b2ece  not r15,r14
ram:000b2ed0  and r14,r13
ram:000b2ed2  st.b r13,0x0[r21]
ram:000b2ed6  add -0x1,r27
ram:000b2ed8  LAB_ram_000b2ed8: cmp r0,r27
ram:000b2eda  be 0x000b2ee0
ram:000b2edc  jr 0x000b2cda
ram:000b2ee0  LAB_ram_000b2ee0: jr 0x000b36aa
ram:000b2ee4  LAB_ram_000b2ee4: cmp r0,r25
ram:000b2ee6  bne 0x000b2eec
ram:000b2ee8  jr 0x000b33ae
ram:000b2eec  LAB_ram_000b2eec: cmp r0,r26
ram:000b2eee  bne 0x000b2ef4
ram:000b2ef0  jr 0x000b33a6
ram:000b2ef4  LAB_ram_000b2ef4: ld.w 0x8[sp],r10
ram:000b2ef8  add r24,r10
ram:000b2efa  cmp 0x8,r10
ram:000b2efc  blt 0x000b2f02
ram:000b2efe  jr 0x000b3060
ram:000b2f02  LAB_ram_000b2f02: ld.w 0x8[sp],r16
ram:000b2f06  mov 0x8,r18
ram:000b2f08  movea 0xff,r0,r8
ram:000b2f0c  mov r27,r23
ram:000b2f0e  subr r18,r16
ram:000b2f10  shl r16,r8
ram:000b2f14  zxb r8
ram:000b2f16  mov r8,r7
ram:000b2f18  sar r24,r7
ram:000b2f1c  zxb r7
ram:000b2f1e  sar r26,r8
ram:000b2f22  zxb r8
ram:000b2f24  mov r23,r25
ram:000b2f26  shr 0x3,r25
ram:000b2f28  bne 0x000b2f2e
ram:000b2f2a  jr 0x000b302a
ram:000b2f2e  LAB_ram_000b2f2e: mov r26,r6
ram:000b2f30  sub r24,r6
ram:000b2f32  LAB_ram_000b2f32: ld.bu 0x0[r9],r11
ram:000b2f36  ld.bu 0x1c[r9],r16
ram:000b2f3a  ld.bu 0x38[r9],r13
ram:000b2f3e  ld.bu 0x54[r9],r10
ram:000b2f42  or r7,r11
ram:000b2f44  st.b r11,0x0[r9]
ram:000b2f48  ld.b 0x0[r29],r14
ram:000b2f4c  add r28,r29
ram:000b2f4e  or r7,r16
ram:000b2f50  st.b r16,0x1c[r9]
ram:000b2f54  and r8,r14
ram:000b2f56  shl r6,r14
ram:000b2f5a  not r14,r12
ram:000b2f5c  and r11,r12
ram:000b2f5e  st.b r12,0x0[r9]
ram:000b2f62  ld.b 0x0[r29],r11
ram:000b2f66  add r28,r29
ram:000b2f68  or r7,r13
ram:000b2f6a  st.b r13,0x38[r9]
ram:000b2f6e  and r8,r11
ram:000b2f70  shl r6,r11
ram:000b2f74  not r11,r17
ram:000b2f76  and r16,r17
ram:000b2f78  st.b r17,0x1c[r9]
ram:000b2f7c  ld.b 0x0[r29],r16
ram:000b2f80  add r28,r29
ram:000b2f82  or r7,r10
ram:000b2f84  st.b r10,0x54[r9]
ram:000b2f88  and r8,r16
ram:000b2f8a  shl r6,r16
ram:000b2f8e  not r16,r14
ram:000b2f90  and r13,r14
ram:000b2f92  st.b r14,0x38[r9]
ram:000b2f96  ld.b 0x0[r29],r13
ram:000b2f9a  add r28,r29
ram:000b2f9c  ld.bu 0x70[r9],r15
ram:000b2fa0  ld.bu 0x8c[r9],r12
ram:000b2fa4  and r8,r13
ram:000b2fa6  shl r6,r13
ram:000b2faa  not r13,r11
ram:000b2fac  and r10,r11
ram:000b2fae  st.b r11,0x54[r9]
ram:000b2fb2  or r7,r15
ram:000b2fb4  st.b r15,0x70[r9]
ram:000b2fb8  ld.b 0x0[r29],r10
ram:000b2fbc  add r28,r29
ram:000b2fbe  or r7,r12
ram:000b2fc0  st.b r12,0x8c[r9]
ram:000b2fc4  and r8,r10
ram:000b2fc6  shl r6,r10
ram:000b2fca  not r10,r16
ram:000b2fcc  and r15,r16
ram:000b2fce  st.b r16,0x70[r9]
ram:000b2fd2  ld.b 0x0[r29],r15
ram:000b2fd6  add r28,r29
ram:000b2fd8  ld.bu 0xa8[r9],r17
ram:000b2fdc  ld.bu 0xc4[r9],r14
ram:000b2fe0  and r8,r15
ram:000b2fe2  shl r6,r15
ram:000b2fe6  not r15,r13
ram:000b2fe8  and r12,r13
ram:000b2fea  st.b r13,0x8c[r9]
ram:000b2fee  or r7,r17
ram:000b2ff0  st.b r17,0xa8[r9]
ram:000b2ff4  ld.b 0x0[r29],r12
ram:000b2ff8  add r28,r29
ram:000b2ffa  or r7,r14
ram:000b2ffc  st.b r14,0xc4[r9]
ram:000b3000  and r8,r12
ram:000b3002  shl r6,r12
ram:000b3006  not r12,r10
ram:000b3008  and r17,r10
ram:000b300a  st.b r10,0xa8[r9]
ram:000b300e  ld.b 0x0[r29],r17
ram:000b3012  add r28,r29
ram:000b3014  and r8,r17
ram:000b3016  shl r6,r17
ram:000b301a  not r17,r15
ram:000b301c  and r14,r15
ram:000b301e  st.b r15,0xc4[r9]
ram:000b3022  addi 0xe0,r9,r9
ram:000b3026  add -0x1,r25
ram:000b3028  bne 0x000b2f32
ram:000b302a  LAB_ram_000b302a: andi 0x7,r23,r25
ram:000b302e  bne 0x000b3034
ram:000b3030  jr 0x000b36aa
ram:000b3034  LAB_ram_000b3034: sub r24,r26
ram:000b3036  LAB_ram_000b3036: ld.bu 0x0[r9],r10
ram:000b303a  or r7,r10
ram:000b303c  st.b r10,0x0[r9]
ram:000b3040  ld.b 0x0[r29],r13
ram:000b3044  add r28,r29
ram:000b3046  and r8,r13
ram:000b3048  shl r26,r13
ram:000b304c  not r13,r11
ram:000b304e  and r10,r11
ram:000b3050  st.b r11,0x0[r9]
ram:000b3054  addi 0x1c,r9,r9
ram:000b3058  add -0x1,r25
ram:000b305a  bne 0x000b3036
ram:000b305c  jr 0x000b36aa
ram:000b3060  LAB_ram_000b3060: movea 0xff,r0,r23
ram:000b3064  sar r26,r23
ram:000b3068  zxb r23
ram:000b306a  not r23,r22
ram:000b306c  zxb r22
ram:000b306e  mov r27,r21
ram:000b3070  mov r21,r24
ram:000b3072  shr 0x1,r24
ram:000b3074  bne 0x000b307a
ram:000b3076  jr 0x000b3212
ram:000b307a  LAB_ram_000b307a: ld.bu 0x0[r9],r10
ram:000b307e  not r22,r11
ram:000b3080  or r11,r10
ram:000b3082  st.b r10,0x0[r9]
ram:000b3086  ld.b 0x0[r29],r14
ram:000b308a  addi -0x2,r28,r11
ram:000b308e  mov 0x1,r27
ram:000b3090  and r23,r14
ram:000b3092  not r14,r12
ram:000b3094  and r10,r12
ram:000b3096  st.b r12,0x0[r9]
ram:000b309a  cmp r0,r11
ram:000b309c  cmovle r0,r11,r26
ram:000b30a0  mov r26,r8
ram:000b30a2  shr 0x3,r8
ram:000b30a4  be 0x000b30fe
ram:000b30a6  addi 0x1,r29,r7
ram:000b30aa  addi 0x1,r9,r6
ram:000b30ae  mov r8,r17
ram:000b30b0  shl 0x3,r17
ram:000b30b2  addi 0x1,r17,r27
ram:000b30b6  LAB_ram_000b30b6: ld.bu 0x0[r7],r15
ram:000b30ba  st.b r15,0x0[r6]
ram:000b30be  ld.bu 0x1[r7],r14
ram:000b30c2  st.b r14,0x1[r6]
ram:000b30c6  ld.bu 0x2[r7],r13
ram:000b30ca  st.b r13,0x2[r6]
ram:000b30ce  ld.bu 0x3[r7],r12
ram:000b30d2  st.b r12,0x3[r6]
ram:000b30d6  ld.bu 0x4[r7],r11
ram:000b30da  st.b r11,0x4[r6]
ram:000b30de  ld.bu 0x5[r7],r10
ram:000b30e2  st.b r10,0x5[r6]
ram:000b30e6  ld.bu 0x6[r7],r17
ram:000b30ea  st.b r17,0x6[r6]
ram:000b30ee  ld.bu 0x7[r7],r16
ram:000b30f2  add 0x8,r7
ram:000b30f4  st.b r16,0x7[r6]
ram:000b30f8  add 0x8,r6
ram:000b30fa  add -0x1,r8
ram:000b30fc  bne 0x000b30b6
ram:000b30fe  LAB_ram_000b30fe: andi 0x7,r26,r8
ram:000b3102  be 0x000b311e
ram:000b3104  mov r27,r10
ram:000b3106  add r29,r10
ram:000b3108  mov r27,r11
ram:000b310a  add r9,r11
ram:000b310c  add r8,r27
ram:000b310e  LAB_ram_000b310e: ld.bu 0x0[r10],r15
ram:000b3112  add 0x1,r10
ram:000b3114  st.b r15,0x0[r11]
ram:000b3118  add 0x1,r11
ram:000b311a  add -0x1,r8
ram:000b311c  bne 0x000b310e
ram:000b311e  LAB_ram_000b311e: mov r27,r11
ram:000b3120  add r9,r11
ram:000b3122  ld.bu 0x0[r11],r12
ram:000b3126  add r29,r27
ram:000b3128  or r25,r12
ram:000b312a  st.b r12,0x0[r11]
ram:000b312e  ld.b 0x0[r27],r15
ram:000b3132  and r25,r15
ram:000b3134  not r15,r13
ram:000b3136  and r12,r13
ram:000b3138  st.b r13,0x0[r11]
ram:000b313c  ld.bu 0x1c[r9],r17
ram:000b3140  add r28,r29
ram:000b3142  not r22,r10
ram:000b3144  or r10,r17
ram:000b3146  st.b r17,0x1c[r9]
ram:000b314a  ld.b 0x0[r29],r13
ram:000b314e  addi -0x2,r28,r10
ram:000b3152  mov 0x1,r27
ram:000b3154  and r23,r13
ram:000b3156  not r13,r11
ram:000b3158  and r17,r11
ram:000b315a  st.b r11,0x1c[r9]
ram:000b315e  addi 0x1c,r9,r9
ram:000b3162  cmp r0,r10
ram:000b3164  cmovle r0,r10,r26
ram:000b3168  mov r26,r8
ram:000b316a  shr 0x3,r8
ram:000b316c  be 0x000b31c6
ram:000b316e  addi 0x1,r29,r7
ram:000b3172  addi 0x1,r9,r6
ram:000b3176  mov r8,r16
ram:000b3178  shl 0x3,r16
ram:000b317a  addi 0x1,r16,r27
ram:000b317e  LAB_ram_000b317e: ld.bu 0x0[r7],r14
ram:000b3182  st.b r14,0x0[r6]
ram:000b3186  ld.bu 0x1[r7],r13
ram:000b318a  st.b r13,0x1[r6]
ram:000b318e  ld.bu 0x2[r7],r12
ram:000b3192  st.b r12,0x2[r6]
ram:000b3196  ld.bu 0x3[r7],r11
ram:000b319a  st.b r11,0x3[r6]
ram:000b319e  ld.bu 0x4[r7],r10
ram:000b31a2  st.b r10,0x4[r6]
ram:000b31a6  ld.bu 0x5[r7],r17
ram:000b31aa  st.b r17,0x5[r6]
ram:000b31ae  ld.bu 0x6[r7],r16
ram:000b31b2  st.b r16,0x6[r6]
ram:000b31b6  ld.bu 0x7[r7],r15
ram:000b31ba  add 0x8,r7
ram:000b31bc  st.b r15,0x7[r6]
ram:000b31c0  add 0x8,r6
ram:000b31c2  add -0x1,r8
ram:000b31c4  bne 0x000b317e
ram:000b31c6  LAB_ram_000b31c6: andi 0x7,r26,r8
ram:000b31ca  be 0x000b31e6
ram:000b31cc  mov r27,r10
ram:000b31ce  add r29,r10
ram:000b31d0  mov r27,r11
ram:000b31d2  add r9,r11
ram:000b31d4  add r8,r27
ram:000b31d6  LAB_ram_000b31d6: ld.bu 0x0[r10],r14
ram:000b31da  add 0x1,r10
ram:000b31dc  st.b r14,0x0[r11]
ram:000b31e0  add 0x1,r11
ram:000b31e2  add -0x1,r8
ram:000b31e4  bne 0x000b31d6
ram:000b31e6  LAB_ram_000b31e6: mov r27,r10
ram:000b31e8  add r9,r10
ram:000b31ea  ld.bu 0x0[r10],r11
ram:000b31ee  add r29,r27
ram:000b31f0  or r25,r11
ram:000b31f2  st.b r11,0x0[r10]
ram:000b31f6  ld.b 0x0[r27],r14
ram:000b31fa  addi 0x1c,r9,r9
ram:000b31fe  add r28,r29
ram:000b3200  and r25,r14
ram:000b3202  not r14,r12
ram:000b3204  and r11,r12
ram:000b3206  st.b r12,0x0[r10]
ram:000b320a  add -0x1,r24
ram:000b320c  be 0x000b3212
ram:000b320e  jr 0x000b307a
ram:000b3212  LAB_ram_000b3212: andi 0x1,r21,r24
ram:000b3216  bne 0x000b321c
ram:000b3218  jr 0x000b36aa
ram:000b321c  LAB_ram_000b321c: ld.bu 0x0[r9],r16
ram:000b3220  not r22,r17
ram:000b3222  or r17,r16
ram:000b3224  st.b r16,0x0[r9]
ram:000b3228  ld.b 0x0[r29],r12
ram:000b322c  addi -0x2,r28,r17
ram:000b3230  mov 0x1,r27
ram:000b3232  and r23,r12
ram:000b3234  not r12,r10
ram:000b3236  and r16,r10
ram:000b3238  st.b r10,0x0[r9]
ram:000b323c  cmp r0,r17
ram:000b323e  cmovle r0,r17,r26
ram:000b3242  mov r26,r8
ram:000b3244  shr 0x3,r8
ram:000b3246  be 0x000b32a0
ram:000b3248  addi 0x1,r29,r7
ram:000b324c  addi 0x1,r9,r6
ram:000b3250  mov r8,r15
ram:000b3252  shl 0x3,r15
ram:000b3254  addi 0x1,r15,r27
ram:000b3258  LAB_ram_000b3258: ld.bu 0x0[r7],r13
ram:000b325c  st.b r13,0x0[r6]
ram:000b3260  ld.bu 0x1[r7],r12
ram:000b3264  st.b r12,0x1[r6]
ram:000b3268  ld.bu 0x2[r7],r11
ram:000b326c  st.b r11,0x2[r6]
ram:000b3270  ld.bu 0x3[r7],r10
ram:000b3274  st.b r10,0x3[r6]
ram:000b3278  ld.bu 0x4[r7],r17
ram:000b327c  st.b r17,0x4[r6]
ram:000b3280  ld.bu 0x5[r7],r16
ram:000b3284  st.b r16,0x5[r6]
ram:000b3288  ld.bu 0x6[r7],r15
ram:000b328c  st.b r15,0x6[r6]
ram:000b3290  ld.bu 0x7[r7],r14
ram:000b3294  add 0x8,r7
ram:000b3296  st.b r14,0x7[r6]
ram:000b329a  add 0x8,r6
ram:000b329c  add -0x1,r8
ram:000b329e  bne 0x000b3258
ram:000b32a0  LAB_ram_000b32a0: andi 0x7,r26,r8
ram:000b32a4  be 0x000b32c0
ram:000b32a6  mov r27,r10
ram:000b32a8  add r29,r10
ram:000b32aa  mov r27,r11
ram:000b32ac  add r9,r11
ram:000b32ae  add r8,r27
ram:000b32b0  LAB_ram_000b32b0: ld.bu 0x0[r10],r13
ram:000b32b4  add 0x1,r10
ram:000b32b6  st.b r13,0x0[r11]
ram:000b32ba  add 0x1,r11
ram:000b32bc  add -0x1,r8
ram:000b32be  bne 0x000b32b0
ram:000b32c0  LAB_ram_000b32c0: mov r27,r14
ram:000b32c2  add r9,r14
ram:000b32c4  ld.bu 0x0[r14],r10
ram:000b32c8  add r29,r27
ram:000b32ca  or r25,r10
ram:000b32cc  st.b r10,0x0[r14]
ram:000b32d0  ld.b 0x0[r27],r13
ram:000b32d4  addi 0x1c,r9,r9
ram:000b32d8  add r28,r29
ram:000b32da  and r25,r13
ram:000b32dc  not r13,r11
ram:000b32de  and r10,r11
ram:000b32e0  st.b r11,0x0[r14]
ram:000b32e4  add -0x1,r24
ram:000b32e6  bne 0x000b321c
ram:000b32e8  jr 0x000b36aa
ram:000b32ec  LAB_ram_000b32ec: mov 0x0,r26
ram:000b32ee  addi -0x1,r28,r17
ram:000b32f2  cmp r0,r17
ram:000b32f4  cmovle r0,r17,r24
ram:000b32f8  mov r24,r6
ram:000b32fa  shr 0x3,r6
ram:000b32fc  be 0x000b335e
ram:000b32fe  mov r29,r8
ram:000b3300  mov r9,r7
ram:000b3302  mov r6,r26
ram:000b3304  shl 0x3,r26
ram:000b3306  LAB_ram_000b3306: ld.bu 0x0[r8],r14
ram:000b330a  not r14,r13
ram:000b330c  st.b r13,0x0[r7]
ram:000b3310  ld.bu 0x1[r8],r12
ram:000b3314  not r12,r11
ram:000b3316  st.b r11,0x1[r7]
ram:000b331a  ld.bu 0x2[r8],r10
ram:000b331e  not r10,r17
ram:000b3320  st.b r17,0x2[r7]
ram:000b3324  ld.bu 0x3[r8],r16
ram:000b3328  not r16,r15
ram:000b332a  st.b r15,0x3[r7]
ram:000b332e  ld.bu 0x4[r8],r14
ram:000b3332  not r14,r13
ram:000b3334  st.b r13,0x4[r7]
ram:000b3338  ld.bu 0x5[r8],r12
ram:000b333c  not r12,r11
ram:000b333e  st.b r11,0x5[r7]
ram:000b3342  ld.bu 0x6[r8],r10
ram:000b3346  not r10,r17
ram:000b3348  st.b r17,0x6[r7]
ram:000b334c  ld.bu 0x7[r8],r16
ram:000b3350  add 0x8,r8
ram:000b3352  not r16,r15
ram:000b3354  st.b r15,0x7[r7]
ram:000b3358  add 0x8,r7
ram:000b335a  add -0x1,r6
ram:000b335c  bne 0x000b3306
ram:000b335e  LAB_ram_000b335e: andi 0x7,r24,r6
ram:000b3362  be 0x000b3380
ram:000b3364  mov r26,r10
ram:000b3366  add r29,r10
ram:000b3368  mov r26,r11
ram:000b336a  add r9,r11
ram:000b336c  add r6,r26
ram:000b336e  LAB_ram_000b336e: ld.bu 0x0[r10],r14
ram:000b3372  add 0x1,r10
ram:000b3374  not r14,r13
ram:000b3376  st.b r13,0x0[r11]
ram:000b337a  add 0x1,r11
ram:000b337c  add -0x1,r6
ram:000b337e  bne 0x000b336e
ram:000b3380  LAB_ram_000b3380: mov r26,r14
ram:000b3382  add r9,r14
ram:000b3384  ld.bu 0x0[r14],r10
ram:000b3388  add r29,r26
ram:000b338a  or r25,r10
ram:000b338c  st.b r10,0x0[r14]
ram:000b3390  ld.b 0x0[r26],r13
ram:000b3394  addi 0x1c,r9,r9
ram:000b3398  add r28,r29
ram:000b339a  add -0x1,r27
ram:000b339c  and r25,r13
ram:000b339e  not r13,r11
ram:000b33a0  and r10,r11
ram:000b33a2  st.b r11,0x0[r14]
ram:000b33a6  LAB_ram_000b33a6: cmp r0,r27
ram:000b33a8  bne 0x000b32ec
ram:000b33aa  jr 0x000b36aa
ram:000b33ae  LAB_ram_000b33ae: cmp r0,r26
ram:000b33b0  bne 0x000b33b6
ram:000b33b2  jr 0x000b36a6
ram:000b33b6  LAB_ram_000b33b6: movea 0xff,r0,r24
ram:000b33ba  sar r26,r24
ram:000b33be  zxb r24
ram:000b33c0  not r24,r23
ram:000b33c2  zxb r23
ram:000b33c4  mov r27,r22
ram:000b33c6  mov r22,r25
ram:000b33c8  shr 0x1,r25
ram:000b33ca  bne 0x000b33d0
ram:000b33cc  jr 0x000b3548
ram:000b33d0  LAB_ram_000b33d0: ld.bu 0x0[r9],r10
ram:000b33d4  not r23,r11
ram:000b33d6  or r11,r10
ram:000b33d8  st.b r10,0x0[r9]
ram:000b33dc  ld.b 0x0[r29],r14
ram:000b33e0  addi -0x1,r28,r11
ram:000b33e4  mov 0x1,r27
ram:000b33e6  and r24,r14
ram:000b33e8  not r14,r12
ram:000b33ea  and r10,r12
ram:000b33ec  st.b r12,0x0[r9]
ram:000b33f0  cmp r0,r11
ram:000b33f2  cmovle r0,r11,r26
ram:000b33f6  mov r26,r8
ram:000b33f8  shr 0x3,r8
ram:000b33fa  be 0x000b3464
ram:000b33fc  addi 0x1,r29,r7
ram:000b3400  addi 0x1,r9,r6
ram:000b3404  mov r8,r17
ram:000b3406  shl 0x3,r17
ram:000b3408  addi 0x1,r17,r27
ram:000b340c  LAB_ram_000b340c: ld.bu 0x0[r7],r15
ram:000b3410  not r15,r14
ram:000b3412  st.b r14,0x0[r6]
ram:000b3416  ld.bu 0x1[r7],r13
ram:000b341a  not r13,r12
ram:000b341c  st.b r12,0x1[r6]
ram:000b3420  ld.bu 0x2[r7],r11
ram:000b3424  not r11,r10
ram:000b3426  st.b r10,0x2[r6]
ram:000b342a  ld.bu 0x3[r7],r17
ram:000b342e  not r17,r16
ram:000b3430  st.b r16,0x3[r6]
ram:000b3434  ld.bu 0x4[r7],r15
ram:000b3438  not r15,r14
ram:000b343a  st.b r14,0x4[r6]
ram:000b343e  ld.bu 0x5[r7],r13
ram:000b3442  not r13,r12
ram:000b3444  st.b r12,0x5[r6]
ram:000b3448  ld.bu 0x6[r7],r11
ram:000b344c  not r11,r10
ram:000b344e  st.b r10,0x6[r6]
ram:000b3452  ld.bu 0x7[r7],r17
ram:000b3456  add 0x8,r7
ram:000b3458  not r17,r16
ram:000b345a  st.b r16,0x7[r6]
ram:000b345e  add 0x8,r6
ram:000b3460  add -0x1,r8
ram:000b3462  bne 0x000b340c
ram:000b3464  LAB_ram_000b3464: andi 0x7,r26,r8
ram:000b3468  be 0x000b3482
ram:000b346a  mov r27,r10
ram:000b346c  add r29,r10
ram:000b346e  add r9,r27
ram:000b3470  LAB_ram_000b3470: ld.bu 0x0[r10],r15
ram:000b3474  add 0x1,r10
ram:000b3476  not r15,r14
ram:000b3478  st.b r14,0x0[r27]
ram:000b347c  add 0x1,r27
ram:000b347e  add -0x1,r8
ram:000b3480  bne 0x000b3470
ram:000b3482  LAB_ram_000b3482: ld.bu 0x1c[r9],r10
ram:000b3486  add r28,r29
ram:000b3488  not r23,r11
ram:000b348a  or r11,r10
ram:000b348c  st.b r10,0x1c[r9]
ram:000b3490  ld.b 0x0[r29],r14
ram:000b3494  addi -0x1,r28,r11
ram:000b3498  mov 0x1,r27
ram:000b349a  and r24,r14
ram:000b349c  not r14,r12
ram:000b349e  and r10,r12
ram:000b34a0  st.b r12,0x1c[r9]
ram:000b34a4  addi 0x1c,r9,r9
ram:000b34a8  cmp r0,r11
ram:000b34aa  cmovle r0,r11,r26
ram:000b34ae  mov r26,r8
ram:000b34b0  shr 0x3,r8
ram:000b34b2  be 0x000b351c
ram:000b34b4  addi 0x1,r29,r7
ram:000b34b8  addi 0x1,r9,r6
ram:000b34bc  mov r8,r17
ram:000b34be  shl 0x3,r17
ram:000b34c0  addi 0x1,r17,r27
ram:000b34c4  LAB_ram_000b34c4: ld.bu 0x0[r7],r15
ram:000b34c8  not r15,r14
ram:000b34ca  st.b r14,0x0[r6]
ram:000b34ce  ld.bu 0x1[r7],r13
ram:000b34d2  not r13,r12
ram:000b34d4  st.b r12,0x1[r6]
ram:000b34d8  ld.bu 0x2[r7],r11
ram:000b34dc  not r11,r10
ram:000b34de  st.b r10,0x2[r6]
ram:000b34e2  ld.bu 0x3[r7],r17
ram:000b34e6  not r17,r16
ram:000b34e8  st.b r16,0x3[r6]
ram:000b34ec  ld.bu 0x4[r7],r15
ram:000b34f0  not r15,r14
ram:000b34f2  st.b r14,0x4[r6]
ram:000b34f6  ld.bu 0x5[r7],r13
ram:000b34fa  not r13,r12
ram:000b34fc  st.b r12,0x5[r6]
ram:000b3500  ld.bu 0x6[r7],r11
ram:000b3504  not r11,r10
ram:000b3506  st.b r10,0x6[r6]
ram:000b350a  ld.bu 0x7[r7],r17
ram:000b350e  add 0x8,r7
ram:000b3510  not r17,r16
ram:000b3512  st.b r16,0x7[r6]
ram:000b3516  add 0x8,r6
ram:000b3518  add -0x1,r8
ram:000b351a  bne 0x000b34c4
ram:000b351c  LAB_ram_000b351c: andi 0x7,r26,r8
ram:000b3520  be 0x000b353a
ram:000b3522  mov r27,r10
ram:000b3524  add r29,r10
ram:000b3526  add r9,r27
ram:000b3528  LAB_ram_000b3528: ld.bu 0x0[r10],r15
ram:000b352c  add 0x1,r10
ram:000b352e  not r15,r14
ram:000b3530  st.b r14,0x0[r27]
ram:000b3534  add 0x1,r27
ram:000b3536  add -0x1,r8
ram:000b3538  bne 0x000b3528
ram:000b353a  LAB_ram_000b353a: addi 0x1c,r9,r9
ram:000b353e  add r28,r29
ram:000b3540  add -0x1,r25
ram:000b3542  be 0x000b3548
ram:000b3544  jr 0x000b33d0
ram:000b3548  LAB_ram_000b3548: andi 0x1,r22,r25
ram:000b354c  bne 0x000b3552
ram:000b354e  jr 0x000b36aa
ram:000b3552  LAB_ram_000b3552: ld.bu 0x0[r9],r10
ram:000b3556  not r23,r11
ram:000b3558  or r11,r10
ram:000b355a  st.b r10,0x0[r9]
ram:000b355e  ld.b 0x0[r29],r14
ram:000b3562  addi -0x1,r28,r11
ram:000b3566  mov 0x1,r27
ram:000b3568  and r24,r14
ram:000b356a  not r14,r12
ram:000b356c  and r10,r12
ram:000b356e  st.b r12,0x0[r9]
ram:000b3572  cmp r0,r11
ram:000b3574  cmovle r0,r11,r26
ram:000b3578  mov r26,r8
ram:000b357a  shr 0x3,r8
ram:000b357c  be 0x000b35e6
ram:000b357e  addi 0x1,r29,r7
ram:000b3582  addi 0x1,r9,r6
ram:000b3586  mov r8,r17
ram:000b3588  shl 0x3,r17
ram:000b358a  addi 0x1,r17,r27
ram:000b358e  LAB_ram_000b358e: ld.bu 0x0[r7],r15
ram:000b3592  not r15,r14
ram:000b3594  st.b r14,0x0[r6]
ram:000b3598  ld.bu 0x1[r7],r13
ram:000b359c  not r13,r12
ram:000b359e  st.b r12,0x1[r6]
ram:000b35a2  ld.bu 0x2[r7],r11
ram:000b35a6  not r11,r10
ram:000b35a8  st.b r10,0x2[r6]
ram:000b35ac  ld.bu 0x3[r7],r17
ram:000b35b0  not r17,r16
ram:000b35b2  st.b r16,0x3[r6]
ram:000b35b6  ld.bu 0x4[r7],r15
ram:000b35ba  not r15,r14
ram:000b35bc  st.b r14,0x4[r6]
ram:000b35c0  ld.bu 0x5[r7],r13
ram:000b35c4  not r13,r12
ram:000b35c6  st.b r12,0x5[r6]
ram:000b35ca  ld.bu 0x6[r7],r11
ram:000b35ce  not r11,r10
ram:000b35d0  st.b r10,0x6[r6]
ram:000b35d4  ld.bu 0x7[r7],r17
ram:000b35d8  add 0x8,r7
ram:000b35da  not r17,r16
ram:000b35dc  st.b r16,0x7[r6]
ram:000b35e0  add 0x8,r6
ram:000b35e2  add -0x1,r8
ram:000b35e4  bne 0x000b358e
ram:000b35e6  LAB_ram_000b35e6: andi 0x7,r26,r8
ram:000b35ea  be 0x000b3604
ram:000b35ec  mov r27,r10
ram:000b35ee  add r29,r10
ram:000b35f0  add r9,r27
ram:000b35f2  LAB_ram_000b35f2: ld.bu 0x0[r10],r15
ram:000b35f6  add 0x1,r10
ram:000b35f8  not r15,r14
ram:000b35fa  st.b r14,0x0[r27]
ram:000b35fe  add 0x1,r27
ram:000b3600  add -0x1,r8
ram:000b3602  bne 0x000b35f2
ram:000b3604  LAB_ram_000b3604: addi 0x1c,r9,r9
ram:000b3608  add r28,r29
ram:000b360a  add -0x1,r25
ram:000b360c  bne 0x000b3552
ram:000b360e  br 0x000b36aa
ram:000b3610  LAB_ram_000b3610: mov 0x0,r26
ram:000b3612  cmp r0,r28
ram:000b3614  cmovle r0,r28,r25
ram:000b3618  mov r25,r6
ram:000b361a  shr 0x3,r6
ram:000b361c  be 0x000b367e
ram:000b361e  mov r29,r8
ram:000b3620  mov r9,r7
ram:000b3622  mov r6,r26
ram:000b3624  shl 0x3,r26
ram:000b3626  LAB_ram_000b3626: ld.bu 0x0[r8],r10
ram:000b362a  not r10,r17
ram:000b362c  st.b r17,0x0[r7]
ram:000b3630  ld.bu 0x1[r8],r16
ram:000b3634  not r16,r15
ram:000b3636  st.b r15,0x1[r7]
ram:000b363a  ld.bu 0x2[r8],r14
ram:000b363e  not r14,r13
ram:000b3640  st.b r13,0x2[r7]
ram:000b3644  ld.bu 0x3[r8],r12
ram:000b3648  not r12,r11
ram:000b364a  st.b r11,0x3[r7]
ram:000b364e  ld.bu 0x4[r8],r10
ram:000b3652  not r10,r17
ram:000b3654  st.b r17,0x4[r7]
ram:000b3658  ld.bu 0x5[r8],r16
ram:000b365c  not r16,r15
ram:000b365e  st.b r15,0x5[r7]
ram:000b3662  ld.bu 0x6[r8],r14
ram:000b3666  not r14,r13
ram:000b3668  st.b r13,0x6[r7]
ram:000b366c  ld.bu 0x7[r8],r12
ram:000b3670  add 0x8,r8
ram:000b3672  not r12,r11
ram:000b3674  st.b r11,0x7[r7]
ram:000b3678  add 0x8,r7
ram:000b367a  add -0x1,r6
ram:000b367c  bne 0x000b3626
ram:000b367e  LAB_ram_000b367e: andi 0x7,r25,r6
ram:000b3682  be 0x000b369e
ram:000b3684  mov r26,r11
ram:000b3686  add r29,r11
ram:000b3688  mov r26,r12
ram:000b368a  add r9,r12
ram:000b368c  LAB_ram_000b368c: ld.bu 0x0[r11],r10
ram:000b3690  add 0x1,r11
ram:000b3692  not r10,r17
ram:000b3694  st.b r17,0x0[r12]
ram:000b3698  add 0x1,r12
ram:000b369a  add -0x1,r6
ram:000b369c  bne 0x000b368c
ram:000b369e  LAB_ram_000b369e: addi 0x1c,r9,r9
ram:000b36a2  add r28,r29
ram:000b36a4  add -0x1,r27
ram:000b36a6  LAB_ram_000b36a6: cmp r0,r27
ram:000b36a8  bne 0x000b3610
ram:000b36aa  LAB_ram_000b36aa: ld.w 0x30[sp],r20
ram:000b36ae  ld.w 0x2c[sp],r21
ram:000b36b2  ld.w 0x28[sp],r22
ram:000b36b6  ld.w 0x24[sp],r23
ram:000b36ba  ld.w 0x20[sp],r24
ram:000b36be  ld.w 0x1c[sp],r25
ram:000b36c2  ld.w 0x18[sp],r26
ram:000b36c6  ld.w 0x14[sp],r27
ram:000b36ca  ld.w 0x10[sp],r28
ram:000b36ce  ld.w 0xc[sp],r29
ram:000b36d2  ld.w 0x34[sp],lp
ram:000b36d6  addi 0x38,sp,sp
ram:000b36da  jmp [lp]
*/
