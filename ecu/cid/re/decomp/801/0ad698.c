// LCD_L0_DrawBitmap @ ram:000ad698  (6668 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* 1 and 8 bit pictures by the FPGA, 2 and 4 bit by the CPU */

ushort * LCD_L0_DrawBitmap(uint param_1,int param_2,uint param_3,int param_4,ushort *param_5,
                          int param_6,ushort *param_7,uint param_8,byte *param_9)

{
  byte *pbVar1;
  ushort *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  byte bVar13;
  uint uVar14;
  undefined2 uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  int iStack_58;
  int iStack_54;
  
  if ((param_5 == (ushort *)0x1) && ((g_lcd_draw_mode & 1) == 0)) {
    iVar5 = (int)g_lcd_draw_buffer +
            param_1 + param_8 +
            ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400;
    while ((_DAT_ram_02000060 & 0x80) != 0) {
      os_schedule();
      CDisplayManager_StaticLog_copy();
    }
    _DAT_ram_0200005a = 0x400;
    _DAT_ram_02000066 = 0xb;
    if ((g_lcd_draw_mode & 2) == 0) {
      _DAT_ram_02000066 = 10;
    }
    _DAT_ram_02000062 = 0;
    _DAT_ram_0200006a = (ushort)*param_9;
    _DAT_ram_02000064 = 7 - (short)param_8;
    param_5 = (ushort *)&DAT_ram_02000052;
    _DAT_ram_02000068 = (ushort)param_9[1];
    puVar8 = (undefined2 *)&DAT_ram_02000056;
    iVar4 = CONCAT22(_DAT_ram_02000056,(short)iVar5);
    uVar15 = (undefined2)((uint)iVar5 >> 0x10);
  }
  else {
    if (param_5 == (ushort *)0x1) {
      iStack_54 = param_2 << 9;
      for (iStack_58 = 0; iVar5 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054), iStack_58 < param_4
          ; iStack_58 = iStack_58 + 1) {
        uVar10 = 8 - param_8 & 0xff;
        param_5 = (ushort *)(int)(char)g_lcd_draw_mode;
        uVar16 = (uint)(byte)*param_7 << (param_8 & 0x1f) & 0xff;
        uVar14 = param_1 + param_8;
        if (((uint)param_5 & 1) == 0) {
          uVar17 = (uint)param_5 & 2;
          param_5 = (ushort *)((uint)param_5 >> 2);
          if (uVar17 == 0) {
            iVar5 = ((int)uVar14 >> 1) + iStack_54;
            uVar17 = param_3;
            puVar12 = param_7;
            if ((uVar14 & 1) == 0) goto LAB_ram_000add18;
            puVar7 = g_lcd_draw_buffer + iVar5;
            uVar17 = param_3 - 1;
            uVar9 = CONCAT11(param_9[(int)uVar16 >> 7],(char)*puVar7);
            while( true ) {
              *puVar7 = uVar9;
              uVar10 = uVar10 - 1 & 0xff;
              uVar16 = (uVar16 & 0x7f) << 1;
              iVar5 = iVar5 + 1;
LAB_ram_000add18:
              if ((int)uVar17 < 2) break;
              if (uVar10 == 0) {
                uVar16 = (uint)*(byte *)((int)puVar12 + 1);
                puVar12 = (ushort *)((int)puVar12 + 1);
                uVar10 = 8;
              }
              uVar14 = uVar16 >> 7;
              uVar10 = uVar10 - 1 & 0xff;
              uVar16 = (uVar16 & 0x7f) << 1;
              if (uVar10 == 0) {
                uVar16 = (uint)*(byte *)((int)puVar12 + 1);
                puVar12 = (ushort *)((int)puVar12 + 1);
                uVar10 = 8;
              }
              puVar7 = g_lcd_draw_buffer + iVar5;
              uVar9 = CONCAT11(param_9[uVar16 >> 7],param_9[uVar14]);
              uVar17 = uVar17 - 2;
              param_5 = g_lcd_draw_buffer;
            }
            if (0 < (int)uVar17) {
              if (uVar10 == 0) {
                uVar16 = (uint)*(byte *)((int)puVar12 + 1);
              }
              param_5 = (ushort *)(g_lcd_draw_buffer[iVar5] & 0xff00);
              g_lcd_draw_buffer[iVar5] = (ushort)param_9[(int)uVar16 >> 7] | (ushort)param_5;
            }
          }
          else {
            uVar17 = param_3 >> 1;
            puVar12 = param_7;
            if (uVar17 != 0) {
              do {
                if (uVar10 == 0) {
                  uVar16 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                  uVar10 = 8;
                }
                if ((uVar16 & 0x80) != 0) {
                  bVar13 = param_9[1];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  uVar9 = g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54];
                  if ((uVar14 & 1) == 0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if ((uVar14 & 1) == 1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54] = uVar9;
                }
                uVar10 = uVar10 - 1 & 0xff;
                uVar16 = (uVar16 & 0x7f) << 1;
                if (uVar10 == 0) {
                  uVar16 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                  uVar10 = 8;
                }
                param_5 = (ushort *)0x0;
                if ((uVar16 & 0x80) != 0) {
                  bVar13 = param_9[1];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  param_5 = (ushort *)(uVar14 + 1 & 1);
                  uVar9 = g_lcd_draw_buffer[((int)(uVar14 + 1) >> 1) + iStack_54];
                  if (param_5 == (ushort *)0x0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if (param_5 == (ushort *)0x1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)(uVar14 + 1) >> 1) + iStack_54] = uVar9;
                }
                uVar10 = uVar10 - 1 & 0xff;
                uVar16 = (uVar16 & 0x7f) << 1;
                uVar14 = uVar14 + 2;
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
            uVar17 = param_3 & 1;
            if (uVar17 != 0) {
              do {
                if (uVar10 == 0) {
                  uVar16 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                  uVar10 = 8;
                }
                if ((uVar16 & 0x80) != 0) {
                  bVar13 = param_9[1];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  uVar9 = g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54];
                  param_5 = (ushort *)(uVar14 & 1);
                  if (param_5 == (ushort *)0x0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if (param_5 == (ushort *)0x1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54] = uVar9;
                }
                uVar10 = uVar10 - 1 & 0xff;
                uVar16 = (uVar16 & 0x7f) << 1;
                uVar14 = uVar14 + 1;
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
          }
        }
        else {
          uVar17 = param_3 >> 1;
          puVar12 = param_7;
          if (uVar17 != 0) {
            do {
              if (uVar10 == 0) {
                uVar16 = (uint)*(byte *)((int)puVar12 + 1);
                puVar12 = (ushort *)((int)puVar12 + 1);
                uVar10 = 8;
              }
              if ((uVar16 & 0x80) != 0) {
                iVar5 = ((int)uVar14 >> 1) + iStack_54;
                uVar11 = uVar14 & 1;
                if (uVar11 == 0) {
                  param_5 = (ushort *)(g_lcd_draw_buffer[iVar5] & 0xff);
                  puVar7 = param_5;
                }
                else {
                  param_5 = (ushort *)((int)(uint)g_lcd_draw_buffer[iVar5] >> 8);
                  puVar7 = param_5;
                }
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  param_5 = (ushort *)CDisplayManager_StaticLog_copy();
                }
                uVar9 = g_lcd_draw_buffer[iVar5];
                if (uVar11 == 0) {
                  param_5 = (ushort *)(uVar9 & 0xff00);
                  uVar9 = 0xffU - (short)puVar7 & 0xff | (ushort)param_5;
                }
                else if (uVar11 == 1) {
                  uVar9 = (ushort)((0xffU - (int)puVar7 & 0xff) << 8) | uVar9 & 0xff;
                }
                g_lcd_draw_buffer[iVar5] = uVar9;
              }
              uVar10 = uVar10 - 1 & 0xff;
              uVar16 = (uVar16 & 0x7f) << 1;
              if (uVar10 == 0) {
                uVar16 = (uint)*(byte *)((int)puVar12 + 1);
                puVar12 = (ushort *)((int)puVar12 + 1);
                uVar10 = 8;
              }
              if ((uVar16 & 0x80) != 0) {
                iVar5 = ((int)(uVar14 + 1) >> 1) + iStack_54;
                uVar11 = uVar14 + 1 & 1;
                if (uVar11 == 0) {
                  param_5 = (ushort *)(g_lcd_draw_buffer[iVar5] & 0xff);
                  puVar7 = param_5;
                }
                else {
                  param_5 = (ushort *)((int)(uint)g_lcd_draw_buffer[iVar5] >> 8);
                  puVar7 = param_5;
                }
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  param_5 = (ushort *)CDisplayManager_StaticLog_copy();
                }
                uVar9 = g_lcd_draw_buffer[iVar5];
                if (uVar11 == 0) {
                  uVar9 = (ushort)(byte)(-(char)puVar7 - 1) | uVar9 & 0xff00;
                }
                else if (uVar11 == 1) {
                  uVar9 = (ushort)((0xffU - (int)puVar7 & 0xff) << 8) | uVar9 & 0xff;
                }
                g_lcd_draw_buffer[iVar5] = uVar9;
              }
              uVar10 = uVar10 - 1 & 0xff;
              uVar16 = (uVar16 & 0x7f) << 1;
              uVar14 = uVar14 + 2;
              bVar18 = uVar17 != 1;
              uVar17 = uVar17 - 1;
            } while (bVar18);
          }
          uVar17 = param_3 & 1;
          if (uVar17 != 0) {
            do {
              if (uVar10 == 0) {
                uVar16 = (uint)*(byte *)((int)puVar12 + 1);
                puVar12 = (ushort *)((int)puVar12 + 1);
                uVar10 = 8;
              }
              if ((uVar16 & 0x80) != 0) {
                iVar5 = ((int)uVar14 >> 1) + iStack_54;
                uVar11 = uVar14 & 1;
                if (uVar11 == 0) {
                  param_5 = (ushort *)(g_lcd_draw_buffer[iVar5] & 0xff);
                  puVar7 = param_5;
                }
                else {
                  param_5 = (ushort *)((int)(uint)g_lcd_draw_buffer[iVar5] >> 8);
                  puVar7 = param_5;
                }
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  param_5 = (ushort *)CDisplayManager_StaticLog_copy();
                }
                uVar9 = g_lcd_draw_buffer[iVar5];
                if (uVar11 == 0) {
                  uVar9 = (ushort)(byte)(-(char)puVar7 - 1) | uVar9 & 0xff00;
                }
                else if (uVar11 == 1) {
                  uVar9 = (ushort)((0xffU - (int)puVar7 & 0xff) << 8) | uVar9 & 0xff;
                }
                g_lcd_draw_buffer[iVar5] = uVar9;
              }
              uVar10 = uVar10 - 1 & 0xff;
              uVar16 = (uVar16 & 0x7f) << 1;
              uVar14 = uVar14 + 1;
              bVar18 = uVar17 != 1;
              uVar17 = uVar17 - 1;
            } while (bVar18);
          }
        }
        param_7 = (ushort *)((int)param_7 + param_6);
        iStack_54 = iStack_54 + 0x200;
      }
      goto LAB_ram_000af072;
    }
    if (param_5 == (ushort *)0x2) {
      iStack_54 = param_2 << 9;
      for (iStack_58 = 0; iVar5 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054), iStack_58 < param_4
          ; iStack_58 = iStack_58 + 1) {
        param_5 = (ushort *)(int)(char)g_lcd_draw_mode;
        uVar14 = param_1 + param_8;
        uVar10 = (uint)(byte)*param_7;
        if (((uint)param_5 & 3) == 0) {
          uVar16 = param_3;
          puVar12 = param_7;
          uVar17 = param_8;
          if (param_9 == (byte *)0x0) {
            do {
              uVar11 = (int)(0xc0 >> ((3 - uVar17) * -2 + 6 & 0x1f) & uVar10) >>
                       ((3 - uVar17) * 2 & 0x1f);
              while ((_DAT_ram_02000060 & 0x80) != 0) {
                os_schedule();
                CDisplayManager_StaticLog_copy();
              }
              param_5 = g_lcd_draw_buffer + ((int)uVar14 >> 1) + iStack_54;
              uVar9 = *param_5;
              if ((uVar14 & 1) == 0) {
                uVar9 = (ushort)(byte)uVar11 | uVar9 & 0xff00;
              }
              else if ((uVar14 & 1) == 1) {
                uVar9 = uVar9 & 0xff | (ushort)((uVar11 & 0xff) << 8);
              }
              *param_5 = uVar9;
              uVar17 = uVar17 + 1;
              if (uVar17 == 4) {
                uVar17 = 0;
                uVar10 = (uint)*(byte *)((int)puVar12 + 1);
                puVar12 = (ushort *)((int)puVar12 + 1);
              }
              bVar18 = uVar16 != 1;
              uVar16 = uVar16 - 1;
              uVar14 = uVar14 + 1;
            } while (bVar18);
          }
          else {
            uVar17 = param_3 >> 1;
            uVar16 = param_8;
            if (uVar17 != 0) {
              do {
                bVar13 = param_9[(int)(0xc0 >> ((3 - uVar16) * -2 + 6 & 0x1f) & uVar10) >>
                                 ((3 - uVar16) * 2 & 0x1f)];
                uVar11 = uVar14 + 1;
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  CDisplayManager_StaticLog_copy();
                }
                uVar9 = g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54];
                if ((uVar14 & 1) == 0) {
                  uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                }
                else if ((uVar14 & 1) == 1) {
                  uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                }
                g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54] = uVar9;
                iVar5 = uVar16 + 1;
                if (iVar5 == 4) {
                  iVar5 = 0;
                  uVar10 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                }
                bVar13 = param_9[(int)(0xc0 >> ((3 - iVar5) * -2 + 6U & 0x1f) & uVar10) >>
                                 ((3 - iVar5) * 2 & 0x1fU)];
                uVar14 = uVar14 + 2;
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  CDisplayManager_StaticLog_copy();
                }
                uVar9 = g_lcd_draw_buffer[((int)uVar11 >> 1) + iStack_54];
                param_5 = (ushort *)(uVar11 & 1);
                if (param_5 == (ushort *)0x0) {
                  uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                }
                else if (param_5 == (ushort *)0x1) {
                  uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                }
                g_lcd_draw_buffer[((int)uVar11 >> 1) + iStack_54] = uVar9;
                uVar16 = iVar5 + 1;
                if (uVar16 == 4) {
                  uVar16 = 0;
                  uVar10 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                }
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
            uVar17 = param_3 & 1;
            if (uVar17 != 0) {
              do {
                bVar13 = param_9[(int)(0xc0 >> ((3 - uVar16) * -2 + 6 & 0x1f) & uVar10) >>
                                 ((3 - uVar16) * 2 & 0x1f)];
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  CDisplayManager_StaticLog_copy();
                }
                param_5 = (ushort *)(uVar14 & 1);
                uVar9 = g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54];
                if (param_5 == (ushort *)0x0) {
                  uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                }
                else if (param_5 == (ushort *)0x1) {
                  uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                }
                g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54] = uVar9;
                uVar16 = uVar16 + 1;
                if (uVar16 == 4) {
                  uVar16 = 0;
                  uVar10 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                }
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
                uVar14 = uVar14 + 1;
              } while (bVar18);
            }
          }
        }
        else if (((uint)param_5 & 3) == 2) {
          uVar16 = param_3;
          puVar12 = param_7;
          uVar17 = param_8;
          if (param_9 == (byte *)0x0) {
            do {
              param_5 = (ushort *)((3 - uVar17) * 2);
              uVar11 = (int)(0xc0 >> ((3 - uVar17) * -2 + 6 & 0x1f) & uVar10) >>
                       ((uint)param_5 & 0x1f);
              if (uVar11 != 0) {
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  CDisplayManager_StaticLog_copy();
                }
                param_5 = (ushort *)(uint)g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54];
                if ((uVar14 & 1) == 0) {
                  param_5 = (ushort *)(uVar11 & 0xff | (uint)param_5 & 0xff00);
                }
                else if ((uVar14 & 1) == 1) {
                  param_5 = (ushort *)((uint)param_5 & 0xff | (uVar11 & 0xff) << 8);
                }
                g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54] = (ushort)param_5;
              }
              uVar14 = uVar14 + 1;
              uVar17 = uVar17 + 1;
              if (uVar17 == 4) {
                uVar17 = 0;
                uVar10 = (uint)*(byte *)((int)puVar12 + 1);
                puVar12 = (ushort *)((int)puVar12 + 1);
              }
              bVar18 = uVar16 != 1;
              uVar16 = uVar16 - 1;
            } while (bVar18);
          }
          else {
            uVar17 = param_3 >> 1;
            uVar16 = param_8;
            if (uVar17 != 0) {
              do {
                iVar5 = (int)(0xc0 >> ((3 - uVar16) * -2 + 6 & 0x1f) & uVar10) >>
                        ((3 - uVar16) * 2 & 0x1f);
                if (iVar5 != 0) {
                  bVar13 = param_9[iVar5];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  uVar9 = g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54];
                  if ((uVar14 & 1) == 0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if ((uVar14 & 1) == 1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54] = uVar9;
                }
                iVar5 = uVar16 + 1;
                if (iVar5 == 4) {
                  iVar5 = 0;
                  uVar10 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                }
                iVar4 = (int)(0xc0 >> ((3 - iVar5) * -2 + 6U & 0x1f) & uVar10) >>
                        ((3 - iVar5) * 2 & 0x1fU);
                param_5 = (ushort *)0x0;
                if (iVar4 != 0) {
                  bVar13 = param_9[iVar4];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  param_5 = (ushort *)(uVar14 + 1 & 1);
                  uVar9 = g_lcd_draw_buffer[((int)(uVar14 + 1) >> 1) + iStack_54];
                  if (param_5 == (ushort *)0x0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if (param_5 == (ushort *)0x1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)(uVar14 + 1) >> 1) + iStack_54] = uVar9;
                }
                uVar14 = uVar14 + 2;
                uVar16 = iVar5 + 1;
                if (uVar16 == 4) {
                  uVar16 = 0;
                  uVar10 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                }
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
            uVar17 = param_3 & 1;
            if (uVar17 != 0) {
              do {
                iVar5 = (int)(0xc0 >> ((3 - uVar16) * -2 + 6 & 0x1f) & uVar10) >>
                        ((3 - uVar16) * 2 & 0x1f);
                param_5 = (ushort *)0x0;
                if (iVar5 != 0) {
                  bVar13 = param_9[iVar5];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  param_5 = (ushort *)(uVar14 & 1);
                  uVar9 = g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54];
                  if (param_5 == (ushort *)0x0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if (param_5 == (ushort *)0x1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)uVar14 >> 1) + iStack_54] = uVar9;
                }
                uVar14 = uVar14 + 1;
                uVar16 = uVar16 + 1;
                if (uVar16 == 4) {
                  uVar16 = 0;
                  uVar10 = (uint)*(byte *)((int)puVar12 + 1);
                  puVar12 = (ushort *)((int)puVar12 + 1);
                }
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
          }
        }
        param_7 = (ushort *)((int)param_7 + param_6);
        iStack_54 = iStack_54 + 0x200;
      }
      goto LAB_ram_000af072;
    }
    if (param_5 == (ushort *)0x4) {
      param_2 = param_2 << 9;
      for (iStack_58 = 0; iVar5 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054), iStack_58 < param_4
          ; iStack_58 = iStack_58 + 1) {
        uVar14 = (uint)(byte)*param_7;
        if ((param_8 & 1) == 0) {
          bVar13 = 2;
          uVar10 = param_1;
        }
        else {
          bVar13 = 1;
          uVar14 = (uVar14 & 0xf) << 4;
          uVar10 = param_1 + 1;
        }
        if ((g_lcd_draw_mode & 2) == 0) {
          iVar5 = ((int)uVar10 >> 1) + param_2;
          uVar16 = param_3;
          puVar12 = param_7;
          if ((uVar10 & 1) == 0) goto LAB_ram_000ae514;
          param_5 = g_lcd_draw_buffer + iVar5;
          if (param_9 == (byte *)0x0) {
            uVar10 = uVar14 >> 4;
          }
          else {
            uVar10 = (uint)param_9[uVar14 >> 4];
          }
          uVar17 = (uint)(byte)*param_5 | uVar10 << 8;
          uVar16 = param_3 - 1;
          bVar13 = bVar13 - 1;
          uVar10 = (uVar14 & 0xf) << 4;
          while( true ) {
            *param_5 = (ushort)uVar17;
            iVar5 = iVar5 + 1;
            uVar14 = uVar10;
LAB_ram_000ae514:
            if ((int)uVar16 < 2) break;
            if ((bVar13 & 1) == 0) {
              if (bVar13 == 0) {
                uVar14 = (uint)*(byte *)((int)puVar12 + 1);
                puVar12 = (ushort *)((int)puVar12 + 1);
              }
              else {
                bVar13 = 0;
              }
              uVar17 = uVar14 & 0xf;
              uVar10 = uVar14;
            }
            else {
              pbVar1 = (byte *)((int)puVar12 + 1);
              puVar12 = (ushort *)((int)puVar12 + 1);
              uVar17 = (int)(uint)*pbVar1 >> 4;
              uVar10 = (*pbVar1 & 0xf) << 4;
            }
            param_5 = g_lcd_draw_buffer + iVar5;
            uVar16 = uVar16 - 2;
            uVar17 = (uint)CONCAT11(param_9[uVar17],param_9[uVar14 >> 4]);
          }
          if (0 < (int)uVar16) {
            if (bVar13 == 0) {
              uVar14 = (uint)*(byte *)((int)puVar12 + 1);
            }
            if (param_9 == (byte *)0x0) {
              uVar9 = (ushort)(uVar14 >> 4);
            }
            else {
              param_5 = (ushort *)(param_9 + (uVar14 >> 4));
              uVar9 = (ushort)(byte)*param_5;
            }
            g_lcd_draw_buffer[iVar5] = uVar9 | g_lcd_draw_buffer[iVar5] & 0xff00;
          }
        }
        else {
          uVar16 = param_3;
          puVar12 = param_7;
          if (param_9 == (byte *)0x0) {
            while( true ) {
              if ((uVar14 & 0xf0) != 0) {
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  CDisplayManager_StaticLog_copy();
                }
                param_5 = g_lcd_draw_buffer + ((int)uVar10 >> 1) + param_2;
                uVar9 = *param_5;
                if ((uVar10 & 1) == 0) {
                  uVar9 = (ushort)(uVar14 >> 4) | uVar9 & 0xff00;
                }
                else if ((uVar10 & 1) == 1) {
                  uVar9 = (ushort)((uVar14 >> 4) << 8) | uVar9 & 0xff;
                }
                *param_5 = uVar9;
              }
              bVar13 = bVar13 - 1;
              uVar14 = (uVar14 & 0xf) << 4;
              uVar10 = uVar10 + 1;
              uVar17 = uVar16 - 1;
              if (uVar16 == 1) break;
              uVar16 = uVar17;
              if (bVar13 == 0) {
                uVar14 = (uint)*(byte *)((int)puVar12 + 1);
                bVar13 = 2;
                puVar12 = (ushort *)((int)puVar12 + 1);
              }
            }
          }
          else {
            while( true ) {
              if ((uVar14 & 0xf0) != 0) {
                bVar3 = param_9[uVar14 >> 4];
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  CDisplayManager_StaticLog_copy();
                }
                param_5 = (ushort *)(uVar10 & 1);
                uVar9 = g_lcd_draw_buffer[((int)uVar10 >> 1) + param_2];
                if (param_5 == (ushort *)0x0) {
                  uVar9 = uVar9 & 0xff00 | (ushort)bVar3;
                }
                else if (param_5 == (ushort *)0x1) {
                  uVar9 = uVar9 & 0xff | (ushort)bVar3 << 8;
                }
                g_lcd_draw_buffer[((int)uVar10 >> 1) + param_2] = uVar9;
              }
              bVar13 = bVar13 - 1;
              uVar14 = (uVar14 & 0xf) << 4;
              uVar10 = uVar10 + 1;
              uVar17 = uVar16 - 1;
              if (uVar16 == 1) break;
              uVar16 = uVar17;
              if (bVar13 == 0) {
                uVar14 = (uint)*(byte *)((int)puVar12 + 1);
                bVar13 = 2;
                puVar12 = (ushort *)((int)puVar12 + 1);
              }
            }
          }
        }
        param_7 = (ushort *)((int)param_7 + param_6);
        param_2 = param_2 + 0x200;
      }
      goto LAB_ram_000af072;
    }
    iVar5 = _DAT_ram_02000054;
    if (param_5 != (ushort *)0x8) goto LAB_ram_000af072;
    if (param_9 != (byte *)0x0) {
      param_2 = param_2 << 9;
      for (iStack_58 = 0; iVar5 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054), iStack_58 < param_4
          ; iStack_58 = iStack_58 + 1) {
        if ((g_lcd_draw_mode & 2) == 0) {
          uVar14 = param_1 & 1;
          if (param_9 == (byte *)0x0) {
            uVar10 = param_3;
            uVar16 = param_1;
            puVar12 = param_7;
            if (uVar14 != 0) {
              uVar9 = *param_7;
              puVar12 = (ushort *)((int)param_7 + 1);
              while (param_5 = g_lcd_draw_buffer, (_DAT_ram_02000060 & 0x80) != 0) {
                os_schedule();
                CDisplayManager_StaticLog_copy();
              }
              uVar6 = g_lcd_draw_buffer[((int)param_1 >> 1) + param_2];
              if (uVar14 == 0) {
                uVar6 = uVar6 & 0xff00 | (ushort)(byte)uVar9;
              }
              else if (uVar14 == 1) {
                uVar6 = uVar6 & 0xff | (ushort)(byte)uVar9 << 8;
              }
              g_lcd_draw_buffer[((int)param_1 >> 1) + param_2] = uVar6;
              uVar16 = param_1 + 1;
              uVar10 = param_3 - 1;
            }
            puVar7 = g_lcd_draw_buffer;
            iVar5 = ((int)uVar16 >> 1) + param_2;
            uVar16 = uVar16 + (uVar10 & 0xfffffffe);
            iVar4 = ((int)-(8 - uVar10) >> 3) + 1;
            uVar14 = iVar4 * (uint)(0 < iVar4);
            uVar17 = uVar14 >> 1;
            if (uVar17 != 0) {
              uVar10 = uVar10 + uVar17 * -0x10;
              do {
                puVar7[iVar5] = *puVar12;
                puVar7[iVar5 + 1] = puVar12[1];
                puVar7[iVar5 + 2] = puVar12[2];
                puVar7[iVar5 + 3] = puVar12[3];
                puVar7[iVar5 + 4] = puVar12[4];
                puVar7[iVar5 + 5] = puVar12[5];
                param_5 = puVar7 + iVar5 + 6;
                *param_5 = puVar12[6];
                puVar2 = puVar12 + 7;
                puVar12 = puVar12 + 8;
                puVar7[iVar5 + 7] = *puVar2;
                iVar5 = iVar5 + 8;
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
            puVar7 = g_lcd_draw_buffer;
            uVar14 = uVar14 & 1;
            if (uVar14 != 0) {
              uVar10 = uVar10 + uVar14 * -8;
              do {
                puVar7[iVar5] = *puVar12;
                puVar7[iVar5 + 1] = puVar12[1];
                puVar7[iVar5 + 2] = puVar12[2];
                puVar2 = puVar12 + 3;
                puVar12 = puVar12 + 4;
                param_5 = (ushort *)(uint)*puVar2;
                puVar7[iVar5 + 3] = *puVar2;
                iVar5 = iVar5 + 4;
                bVar18 = uVar14 != 1;
                uVar14 = uVar14 - 1;
              } while (bVar18);
            }
            puVar7 = g_lcd_draw_buffer;
            iVar4 = ((int)-(2 - uVar10) >> 1) + 1;
            uVar14 = iVar4 * (uint)(0 < iVar4);
            uVar17 = uVar14 >> 3;
            if (uVar17 != 0) {
              uVar10 = uVar10 + uVar17 * -0x10;
              do {
                puVar7[iVar5] = *puVar12;
                puVar7[iVar5 + 1] = puVar12[1];
                puVar7[iVar5 + 2] = puVar12[2];
                puVar7[iVar5 + 3] = puVar12[3];
                puVar7[iVar5 + 4] = puVar12[4];
                puVar7[iVar5 + 5] = puVar12[5];
                param_5 = (ushort *)(uint)puVar12[6];
                puVar7[iVar5 + 6] = puVar12[6];
                puVar7[iVar5 + 7] = puVar12[7];
                puVar12 = puVar12 + 8;
                iVar5 = iVar5 + 8;
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
            puVar7 = g_lcd_draw_buffer;
            uVar14 = uVar14 & 7;
            if (uVar14 != 0) {
              uVar10 = uVar10 + uVar14 * -2;
              do {
                puVar7[iVar5] = *puVar12;
                puVar12 = puVar12 + 1;
                iVar5 = iVar5 + 1;
                bVar18 = uVar14 != 1;
                uVar14 = uVar14 - 1;
                param_5 = puVar7;
              } while (bVar18);
            }
            if (0 < (int)uVar10) {
              uVar6 = *puVar12;
              while ((_DAT_ram_02000060 & 0x80) != 0) {
                os_schedule();
                CDisplayManager_StaticLog_copy();
              }
              uVar14 = uVar16 & 1;
              param_5 = g_lcd_draw_buffer + ((int)uVar16 >> 1) + param_2;
              uVar9 = *param_5;
              puVar12 = param_5;
              if (uVar14 == 0) {
                uVar9 = uVar9 & 0xff00 | (ushort)(byte)uVar6;
              }
              else if (uVar14 == 1) {
                uVar9 = uVar9 & 0xff | (ushort)(byte)uVar6 << 8;
              }
LAB_ram_000af02e:
              *puVar12 = uVar9;
            }
          }
          else {
            uVar10 = param_3;
            uVar16 = param_1;
            puVar12 = param_7;
            if (uVar14 != 0) {
              puVar12 = (ushort *)((int)param_7 + 1);
              bVar13 = param_9[(byte)*param_7];
              while ((_DAT_ram_02000060 & 0x80) != 0) {
                os_schedule();
                param_5 = (ushort *)CDisplayManager_StaticLog_copy();
              }
              uVar9 = g_lcd_draw_buffer[((int)param_1 >> 1) + param_2];
              if (uVar14 == 0) {
                uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
              }
              else if (uVar14 == 1) {
                uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
              }
              g_lcd_draw_buffer[((int)param_1 >> 1) + param_2] = uVar9;
              uVar16 = param_1 + 1;
              uVar10 = param_3 - 1;
            }
            puVar7 = g_lcd_draw_buffer;
            iVar5 = ((int)uVar16 >> 1) + param_2;
            uVar16 = uVar16 + (uVar10 & 0xfffffffe);
            iVar4 = ((int)-(9 - uVar10) >> 3) + 1;
            uVar14 = iVar4 * (uint)(0 < iVar4);
            uVar17 = uVar14 >> 1;
            if (uVar17 != 0) {
              uVar10 = uVar10 + uVar17 * -0x10;
              do {
                puVar7[iVar5] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 1)],param_9[(byte)*puVar12]);
                puVar7[iVar5 + 1] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 3)],param_9[(byte)puVar12[1]]);
                puVar7[iVar5 + 2] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 5)],param_9[(byte)puVar12[2]]);
                puVar7[iVar5 + 3] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 7)],param_9[(byte)puVar12[3]]);
                puVar7[iVar5 + 4] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 9)],param_9[(byte)puVar12[4]]);
                puVar7[iVar5 + 5] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 0xb)],param_9[(byte)puVar12[5]]);
                iVar4 = iVar5 + 7;
                puVar7[iVar5 + 6] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 0xd)],param_9[(byte)puVar12[6]]);
                puVar2 = puVar12 + 7;
                param_5 = (ushort *)(param_9 + *(byte *)((int)puVar12 + 0xf));
                iVar5 = iVar5 + 8;
                puVar12 = puVar12 + 8;
                puVar7[iVar4] = CONCAT11((byte)*param_5,param_9[(byte)*puVar2]);
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
            puVar7 = g_lcd_draw_buffer;
            uVar14 = uVar14 & 1;
            if (uVar14 != 0) {
              uVar10 = uVar10 + uVar14 * -8;
              do {
                puVar7[iVar5] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 1)],param_9[(byte)*puVar12]);
                puVar7[iVar5 + 1] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 3)],param_9[(byte)puVar12[1]]);
                param_5 = puVar7 + iVar5 + 2;
                iVar4 = iVar5 + 3;
                *param_5 = CONCAT11(param_9[*(byte *)((int)puVar12 + 5)],param_9[(byte)puVar12[2]]);
                puVar2 = puVar12 + 3;
                pbVar1 = (byte *)((int)puVar12 + 7);
                puVar12 = puVar12 + 4;
                iVar5 = iVar5 + 4;
                puVar7[iVar4] = CONCAT11(param_9[*pbVar1],param_9[(byte)*puVar2]);
                bVar18 = uVar14 != 1;
                uVar14 = uVar14 - 1;
              } while (bVar18);
            }
            puVar7 = g_lcd_draw_buffer;
            iVar4 = ((int)-(2 - uVar10) >> 1) + 1;
            uVar14 = iVar4 * (uint)(0 < iVar4);
            uVar17 = uVar14 >> 3;
            if (uVar17 != 0) {
              uVar10 = uVar10 + uVar17 * -0x10;
              do {
                puVar7[iVar5] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 1)],param_9[(byte)*puVar12]);
                puVar7[iVar5 + 1] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 3)],param_9[(byte)puVar12[1]]);
                puVar7[iVar5 + 2] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 5)],param_9[(byte)puVar12[2]]);
                puVar7[iVar5 + 3] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 7)],param_9[(byte)puVar12[3]]);
                puVar7[iVar5 + 4] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 9)],param_9[(byte)puVar12[4]]);
                puVar7[iVar5 + 5] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 0xb)],param_9[(byte)puVar12[5]]);
                puVar7[iVar5 + 6] =
                     CONCAT11(param_9[*(byte *)((int)puVar12 + 0xd)],param_9[(byte)puVar12[6]]);
                pbVar1 = (byte *)((int)puVar12 + 0xf);
                puVar2 = puVar12 + 7;
                puVar12 = puVar12 + 8;
                param_5 = (ushort *)(param_9 + *pbVar1);
                puVar7[iVar5 + 7] = CONCAT11((byte)*param_5,param_9[(byte)*puVar2]);
                iVar5 = iVar5 + 8;
                bVar18 = uVar17 != 1;
                uVar17 = uVar17 - 1;
              } while (bVar18);
            }
            puVar7 = g_lcd_draw_buffer;
            uVar14 = uVar14 & 7;
            if (uVar14 != 0) {
              uVar10 = uVar10 + uVar14 * -2;
              do {
                pbVar1 = (byte *)((int)puVar12 + 1);
                uVar9 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar7[iVar5] = CONCAT11(param_9[*pbVar1],param_9[(byte)uVar9]);
                iVar5 = iVar5 + 1;
                bVar18 = uVar14 != 1;
                uVar14 = uVar14 - 1;
              } while (bVar18);
            }
            if (0 < (int)uVar10) {
              bVar13 = param_9[(byte)*puVar12];
              while ((_DAT_ram_02000060 & 0x80) != 0) {
                os_schedule();
                CDisplayManager_StaticLog_copy();
              }
              param_5 = (ushort *)(uVar16 & 1);
              puVar12 = g_lcd_draw_buffer + ((int)uVar16 >> 1) + param_2;
              uVar9 = *puVar12;
              if (param_5 == (ushort *)0x0) {
                uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
              }
              else if (param_5 == (ushort *)0x1) {
                uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
              }
              goto LAB_ram_000af02e;
            }
          }
        }
        else {
          uVar14 = param_3;
          uVar10 = param_1;
          puVar12 = param_7;
          if (param_9 == (byte *)0x0) {
            for (; 0 < (int)uVar14; uVar14 = uVar14 - 1) {
              bVar13 = (byte)*puVar12;
              if (bVar13 != 0) {
                while ((_DAT_ram_02000060 & 0x80) != 0) {
                  os_schedule();
                  CDisplayManager_StaticLog_copy();
                }
                param_5 = (ushort *)(uVar10 & 1);
                uVar9 = g_lcd_draw_buffer[((int)uVar10 >> 1) + param_2];
                if (param_5 == (ushort *)0x0) {
                  uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                }
                else if (param_5 == (ushort *)0x1) {
                  uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                }
                g_lcd_draw_buffer[((int)uVar10 >> 1) + param_2] = uVar9;
              }
              uVar10 = uVar10 + 1;
              puVar12 = (ushort *)((int)puVar12 + 1);
            }
          }
          else {
            uVar14 = param_3 * (0 < (int)param_3);
            uVar16 = uVar14 >> 1;
            if (uVar16 != 0) {
              do {
                if ((byte)*puVar12 != 0) {
                  bVar13 = param_9[(byte)*puVar12];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  param_5 = (ushort *)(uVar10 & 1);
                  uVar9 = g_lcd_draw_buffer[((int)uVar10 >> 1) + param_2];
                  if (param_5 == (ushort *)0x0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if (param_5 == (ushort *)0x1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)uVar10 >> 1) + param_2] = uVar9;
                }
                if (*(byte *)((int)puVar12 + 1) != 0) {
                  bVar13 = param_9[*(byte *)((int)puVar12 + 1)];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  param_5 = (ushort *)(uVar10 + 1 & 1);
                  uVar9 = g_lcd_draw_buffer[((int)(uVar10 + 1) >> 1) + param_2];
                  if (param_5 == (ushort *)0x0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if (param_5 == (ushort *)0x1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)(uVar10 + 1) >> 1) + param_2] = uVar9;
                }
                uVar10 = uVar10 + 2;
                puVar12 = puVar12 + 1;
                bVar18 = uVar16 != 1;
                uVar16 = uVar16 - 1;
              } while (bVar18);
            }
            uVar14 = uVar14 & 1;
            if (uVar14 != 0) {
              do {
                if ((byte)*puVar12 != 0) {
                  bVar13 = param_9[(byte)*puVar12];
                  while ((_DAT_ram_02000060 & 0x80) != 0) {
                    os_schedule();
                    CDisplayManager_StaticLog_copy();
                  }
                  param_5 = (ushort *)(uVar10 & 1);
                  uVar9 = g_lcd_draw_buffer[((int)uVar10 >> 1) + param_2];
                  if (param_5 == (ushort *)0x0) {
                    uVar9 = uVar9 & 0xff00 | (ushort)bVar13;
                  }
                  else if (param_5 == (ushort *)0x1) {
                    uVar9 = uVar9 & 0xff | (ushort)bVar13 << 8;
                  }
                  g_lcd_draw_buffer[((int)uVar10 >> 1) + param_2] = uVar9;
                }
                uVar10 = uVar10 + 1;
                puVar12 = (ushort *)((int)puVar12 + 1);
                bVar18 = uVar14 != 1;
                uVar14 = uVar14 - 1;
              } while (bVar18);
            }
          }
        }
        param_7 = (ushort *)((int)param_7 + param_6);
        param_2 = param_2 + 0x200;
      }
      goto LAB_ram_000af072;
    }
    iVar4 = (int)g_lcd_draw_buffer +
            param_1 + ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400;
    while ((_DAT_ram_02000060 & 0x80) != 0) {
      os_schedule();
      CDisplayManager_StaticLog_copy();
    }
    _DAT_ram_02000066 = 4;
    param_5 = (ushort *)((uint)(int)(char)g_lcd_draw_mode >> 2);
    if (((int)(char)g_lcd_draw_mode & 2U) == 0) {
      _DAT_ram_02000066 = 2;
    }
    _DAT_ram_02000064 = 0xc;
    puVar8 = (undefined2 *)&DAT_ram_02000062;
    uVar15 = 0;
  }
  _DAT_ram_0200005e = (short)param_4 + -1;
  _g_framebuffer = (short)param_3 + -1;
  _DAT_ram_02000050 = (short)param_7;
  _DAT_ram_02000052 = (short)((uint)param_7 >> 0x10);
  _DAT_ram_02000058 = (short)param_6;
  _DAT_ram_02000054 = iVar4;
  *puVar8 = uVar15;
  _DAT_ram_02000060 = 0x80;
  iVar5 = _DAT_ram_02000054;
LAB_ram_000af072:
  _DAT_ram_02000056 = (undefined2)((uint)iVar5 >> 0x10);
  _DAT_ram_02000054 = (undefined2)iVar5;
  return param_5;
}


/* ---- disassembly ----
ram:000ad698  addi -0x6c,sp,sp
ram:000ad69c  st.w lp,0x68[sp]
ram:000ad6a0  st.w r20,0x64[sp]
ram:000ad6a4  st.w r22,0x5c[sp]
ram:000ad6a8  st.w r24,0x54[sp]
ram:000ad6ac  st.w r25,0x50[sp]
ram:000ad6b0  st.w r26,0x4c[sp]
ram:000ad6b4  st.w r27,0x48[sp]
ram:000ad6b8  st.w r28,0x44[sp]
ram:000ad6bc  st.w r29,0x40[sp]
ram:000ad6c0  st.w r6,0x38[sp]
ram:000ad6c4  st.w r8,0x34[sp]
ram:000ad6c8  st.w r9,0x3c[sp]
ram:000ad6cc  st.w r21,0x60[sp]
ram:000ad6d0  ld.w 0x6c[sp],r10
ram:000ad6d4  mov 0x2000050,r21
ram:000ad6da  st.w r23,0x58[sp]
ram:000ad6de  mov 0x1082bd4,r23
ram:000ad6e4  cmp 0x1,r10
ram:000ad6e6  be 0x000ad6ec
ram:000ad6e8  jr 0x000ad7f0
ram:000ad6ec  LAB_ram_000ad6ec: movhi 0x10d,r0,r16
ram:000ad6f0  ld.b 0x4fe8[r16],r16
ram:000ad6f4  shr 0x1,r16
ram:000ad6f6  bc 0x000ad7f0
ram:000ad6f8  ld.w 0x34[sp],r25
ram:000ad6fc  ld.w 0x3c[sp],r24
ram:000ad700  ld.w 0x78[sp],r26
ram:000ad704  ld.w 0x38[sp],r29
ram:000ad708  ld.w 0x70[sp],r20
ram:000ad70c  ld.w 0x7c[sp],r22
ram:000ad710  ld.w 0x74[sp],r27
ram:000ad714  add r26,r29
ram:000ad716  st.w r29,0x38[sp]
ram:000ad71a  shl 0x3,r7
ram:000ad71c  mov r7,r11
ram:000ad71e  sar 0x1f,r11
ram:000ad720  shr 0x1d,r11
ram:000ad722  ld.w 0x0[r23],r13
ram:000ad726  add r11,r7
ram:000ad728  sar 0x3,r7
ram:000ad72a  shl 0xa,r7
ram:000ad72c  add r13,r7
ram:000ad72e  add r7,r29
ram:000ad730  mov 0x2000060,r28
ram:000ad736  br 0x000ad740
ram:000ad738  LAB_ram_000ad738: jarl 0x00008ac0,lp
ram:000ad73c  jarl 0x00067bb4,lp
ram:000ad740  LAB_ram_000ad740: ld.h 0x0[r28],r10
ram:000ad744  shr 0x8,r10
ram:000ad746  bc 0x000ad738
ram:000ad748  mov 0x2000058,r13
ram:000ad74e  mov 0x200005a,r15
ram:000ad754  movea 0x400,r0,r14
ram:000ad758  st.h r14,0x0[r15]
ram:000ad75c  st.h r20,0x0[r13]
ram:000ad760  mov 0x200005c,r12
ram:000ad766  addi -0x1,r25,r11
ram:000ad76a  st.h r11,0x0[r12]
ram:000ad76e  mov 0x200005e,r10
ram:000ad774  addi -0x1,r24,r17
ram:000ad778  st.h r17,0x0[r10]
ram:000ad77c  movhi 0x10d,r0,r15
ram:000ad780  ld.b 0x4fe8[r15],r15
ram:000ad784  mov 0xb,r10
ram:000ad786  shr 0x2,r15
ram:000ad788  bc 0x000ad78c
ram:000ad78a  mov 0xa,r10
ram:000ad78c  LAB_ram_000ad78c: mov 0x2000066,r12
ram:000ad792  st.h r10,0x0[r12]
ram:000ad796  mov 0x2000062,r11
ram:000ad79c  st.h r0,0x0[r11]
ram:000ad7a0  ld.bu 0x0[r22],r17
ram:000ad7a4  mov 0x2000064,r14
ram:000ad7aa  mov 0x200006a,r10
ram:000ad7b0  mov 0x7,r13
ram:000ad7b2  st.h r17,0x0[r10]
ram:000ad7b6  ld.bu 0x1[r22],r15
ram:000ad7ba  sub r26,r13
ram:000ad7bc  mov 0x2000068,r16
ram:000ad7c2  mov 0x2000052,r10
ram:000ad7c8  st.h r15,0x0[r16]
ram:000ad7cc  st.h r13,0x0[r14]
ram:000ad7d0  mov 0x2000056,r14
ram:000ad7d6  st.h r27,0x0[r21]
ram:000ad7da  shr 0x10,r27
ram:000ad7dc  st.h r27,0x0[r10]
ram:000ad7e0  mov 0x2000054,r16
ram:000ad7e6  st.h r29,0x0[r16]
ram:000ad7ea  shr 0x10,r29
ram:000ad7ec  jr 0x000af060
ram:000ad7f0  LAB_ram_000ad7f0: cmp 0x1,r10
ram:000ad7f2  be 0x000ad810
ram:000ad7f4  cmp 0x2,r10
ram:000ad7f6  bne 0x000ad7fc
ram:000ad7f8  jr 0x000add82
ram:000ad7fc  LAB_ram_000ad7fc: cmp 0x4,r10
ram:000ad7fe  bne 0x000ad804
ram:000ad800  jr 0x000ae300
ram:000ad804  LAB_ram_000ad804: cmp 0x8,r10
ram:000ad806  bne 0x000ad80c
ram:000ad808  jr 0x000ae582
ram:000ad80c  LAB_ram_000ad80c: jr 0x000af072
ram:000ad810  LAB_ram_000ad810: st.w r0,0x14[sp]
ram:000ad814  shl 0x9,r7
ram:000ad816  st.w r7,0x18[sp]
ram:000ad81a  mov 0x8ac0,r19
ram:000ad820  st.w r19,0x30[sp]
ram:000ad824  st.w r23,0x28[sp]
ram:000ad828  movea -0x100,r0,r21
ram:000ad82c  mov 0xffff00ff,r20
ram:000ad832  jr 0x000add6e
ram:000ad836  LAB_ram_000ad836: ld.w 0x78[sp],r18
ram:000ad83a  ld.w 0x34[sp],r14
ram:000ad83e  mov 0x8,r28
ram:000ad840  ld.w 0x74[sp],r26
ram:000ad844  sub r18,r28
ram:000ad846  ld.w 0x7c[sp],r19
ram:000ad84a  ld.w 0x38[sp],r27
ram:000ad84e  zxb r28
ram:000ad850  ld.bu 0x0[r26],r29
ram:000ad854  st.w r19,0x10[sp]
ram:000ad858  movhi 0x10d,r0,r10
ram:000ad85c  ld.b 0x4fe8[r10],r10
ram:000ad860  shl r18,r29
ram:000ad864  zxb r29
ram:000ad866  add r18,r27
ram:000ad868  andi 0x1,r10,r15
ram:000ad86c  bne 0x000ad872
ram:000ad86e  jr 0x000adab6
ram:000ad872  LAB_ram_000ad872: st.w r14,0x2c[sp]
ram:000ad876  mov r14,r22
ram:000ad878  shr 0x1,r22
ram:000ad87a  bne 0x000ad880
ram:000ad87c  jr 0x000ad9e8
ram:000ad880  LAB_ram_000ad880: ld.w 0x18[sp],r19
ram:000ad884  st.w r19,0x24[sp]
ram:000ad888  ld.w 0x28[sp],r19
ram:000ad88c  st.w r19,0x10[sp]
ram:000ad890  LAB_ram_000ad890: cmp r0,r28
ram:000ad892  bne 0x000ad89c
ram:000ad894  ld.bu 0x1[r26],r29
ram:000ad898  add 0x1,r26
ram:000ad89a  mov 0x8,r28
ram:000ad89c  LAB_ram_000ad89c: mov r29,r17
ram:000ad89e  shr 0x8,r17
ram:000ad8a0  bnc 0x000ad92e
ram:000ad8a2  ld.w 0x10[sp],r11
ram:000ad8a6  ld.w 0x24[sp],r18
ram:000ad8aa  mov r27,r24
ram:000ad8ac  ld.w 0x0[r11],r11
ram:000ad8b0  sar 0x1,r24
ram:000ad8b2  add r18,r24
ram:000ad8b4  shl 0x1,r24
ram:000ad8b6  add r24,r11
ram:000ad8b8  ld.hu 0x0[r11],r10
ram:000ad8bc  andi 0x1,r27,r19
ram:000ad8c0  st.w r19,0x20[sp]
ram:000ad8c4  be 0x000ad8ca
ram:000ad8c6  sar 0x8,r10
ram:000ad8c8  br 0x000ad8ce
ram:000ad8ca  LAB_ram_000ad8ca: andi 0xff,r10,r10
ram:000ad8ce  LAB_ram_000ad8ce: zxb r10
ram:000ad8d0  mov r10,r25
ram:000ad8d2  zxb r25
ram:000ad8d4  br 0x000ad8de
ram:000ad8d6  LAB_ram_000ad8d6: jarl 0x00008ac0,lp
ram:000ad8da  jarl 0x00067bb4,lp
ram:000ad8de  LAB_ram_000ad8de: mov 0x2000060,r17
ram:000ad8e4  ld.h 0x0[r17],r17
ram:000ad8e8  shr 0x8,r17
ram:000ad8ea  bc 0x000ad8d6
ram:000ad8ec  ld.w 0x10[sp],r9
ram:000ad8f0  ld.w 0x0[r9],r9
ram:000ad8f4  ld.w 0x20[sp],r19
ram:000ad8f8  add r24,r9
ram:000ad8fa  ld.hu 0x0[r9],r15
ram:000ad8fe  cmp 0x1,r19
ram:000ad900  bc 0x000ad906
ram:000ad902  be 0x000ad918
ram:000ad904  br 0x000ad92a
ram:000ad906  LAB_ram_000ad906: andi 0xff00,r15,r10
ram:000ad90a  movea 0xff,r0,r15
ram:000ad90e  sub r25,r15
ram:000ad910  zxb r15
ram:000ad912  or r10,r15
ram:000ad914  zxh r15
ram:000ad916  br 0x000ad92a
ram:000ad918  LAB_ram_000ad918: mov r15,r11
ram:000ad91a  zxb r11
ram:000ad91c  movea 0xff,r0,r15
ram:000ad920  sub r25,r15
ram:000ad922  zxb r15
ram:000ad924  shl 0x8,r15
ram:000ad926  or r11,r15
ram:000ad928  zxh r15
ram:000ad92a  LAB_ram_000ad92a: st.h r15,0x0[r9]
ram:000ad92e  LAB_ram_000ad92e: add -0x1,r28
ram:000ad930  zxb r28
ram:000ad932  shl 0x1,r29
ram:000ad934  zxb r29
ram:000ad936  add 0x1,r27
ram:000ad938  cmp r0,r28
ram:000ad93a  bne 0x000ad944
ram:000ad93c  ld.bu 0x1[r26],r29
ram:000ad940  add 0x1,r26
ram:000ad942  mov 0x8,r28
ram:000ad944  LAB_ram_000ad944: mov r29,r15
ram:000ad946  shr 0x8,r15
ram:000ad948  bnc 0x000ad9d6
ram:000ad94a  ld.w 0x10[sp],r17
ram:000ad94e  ld.w 0x24[sp],r18
ram:000ad952  mov r27,r24
ram:000ad954  ld.w 0x0[r17],r17
ram:000ad958  sar 0x1,r24
ram:000ad95a  add r18,r24
ram:000ad95c  shl 0x1,r24
ram:000ad95e  add r24,r17
ram:000ad960  ld.hu 0x0[r17],r10
ram:000ad964  andi 0x1,r27,r19
ram:000ad968  st.w r19,0x20[sp]
ram:000ad96c  be 0x000ad972
ram:000ad96e  sar 0x8,r10
ram:000ad970  br 0x000ad976
ram:000ad972  LAB_ram_000ad972: andi 0xff,r10,r10
ram:000ad976  LAB_ram_000ad976: zxb r10
ram:000ad978  mov r10,r25
ram:000ad97a  zxb r25
ram:000ad97c  br 0x000ad986
ram:000ad97e  LAB_ram_000ad97e: jarl 0x00008ac0,lp
ram:000ad982  jarl 0x00067bb4,lp
ram:000ad986  LAB_ram_000ad986: mov 0x2000060,r15
ram:000ad98c  ld.h 0x0[r15],r15
ram:000ad990  shr 0x8,r15
ram:000ad992  bc 0x000ad97e
ram:000ad994  ld.w 0x10[sp],r9
ram:000ad998  ld.w 0x0[r9],r9
ram:000ad99c  ld.w 0x20[sp],r19
ram:000ad9a0  add r24,r9
ram:000ad9a2  ld.hu 0x0[r9],r15
ram:000ad9a6  cmp 0x1,r19
ram:000ad9a8  bc 0x000ad9ae
ram:000ad9aa  be 0x000ad9c0
ram:000ad9ac  br 0x000ad9d2
ram:000ad9ae  LAB_ram_000ad9ae: andi 0xff00,r15,r16
ram:000ad9b2  movea 0xff,r0,r15
ram:000ad9b6  sub r25,r15
ram:000ad9b8  zxb r15
ram:000ad9ba  or r16,r15
ram:000ad9bc  zxh r15
ram:000ad9be  br 0x000ad9d2
ram:000ad9c0  LAB_ram_000ad9c0: mov r15,r17
ram:000ad9c2  zxb r17
ram:000ad9c4  movea 0xff,r0,r15
ram:000ad9c8  sub r25,r15
ram:000ad9ca  zxb r15
ram:000ad9cc  shl 0x8,r15
ram:000ad9ce  or r17,r15
ram:000ad9d0  zxh r15
ram:000ad9d2  LAB_ram_000ad9d2: st.h r15,0x0[r9]
ram:000ad9d6  LAB_ram_000ad9d6: add -0x1,r28
ram:000ad9d8  zxb r28
ram:000ad9da  shl 0x1,r29
ram:000ad9dc  zxb r29
ram:000ad9de  add 0x1,r27
ram:000ad9e0  add -0x1,r22
ram:000ad9e2  be 0x000ad9e8
ram:000ad9e4  jr 0x000ad890
ram:000ad9e8  LAB_ram_000ad9e8: ld.w 0x2c[sp],r19
ram:000ad9ec  andi 0x1,r19,r22
ram:000ad9f0  bne 0x000ad9f6
ram:000ad9f2  jr 0x000add4a
ram:000ad9f6  LAB_ram_000ad9f6: ld.w 0x18[sp],r19
ram:000ad9fa  st.w r19,0x2c[sp]
ram:000ad9fe  ld.w 0x28[sp],r19
ram:000ada02  st.w r19,0x24[sp]
ram:000ada06  LAB_ram_000ada06: cmp r0,r28
ram:000ada08  bne 0x000ada12
ram:000ada0a  ld.bu 0x1[r26],r29
ram:000ada0e  add 0x1,r26
ram:000ada10  mov 0x8,r28
ram:000ada12  LAB_ram_000ada12: mov r29,r13
ram:000ada14  shr 0x8,r13
ram:000ada16  bnc 0x000adaa4
ram:000ada18  ld.w 0x24[sp],r15
ram:000ada1c  ld.w 0x2c[sp],r18
ram:000ada20  mov r27,r24
ram:000ada22  ld.w 0x0[r15],r15
ram:000ada26  sar 0x1,r24
ram:000ada28  add r18,r24
ram:000ada2a  shl 0x1,r24
ram:000ada2c  add r24,r15
ram:000ada2e  ld.hu 0x0[r15],r10
ram:000ada32  andi 0x1,r27,r19
ram:000ada36  st.w r19,0x20[sp]
ram:000ada3a  be 0x000ada40
ram:000ada3c  sar 0x8,r10
ram:000ada3e  br 0x000ada44
ram:000ada40  LAB_ram_000ada40: andi 0xff,r10,r10
ram:000ada44  LAB_ram_000ada44: zxb r10
ram:000ada46  mov r10,r25
ram:000ada48  zxb r25
ram:000ada4a  br 0x000ada54
ram:000ada4c  LAB_ram_000ada4c: jarl 0x00008ac0,lp
ram:000ada50  jarl 0x00067bb4,lp
ram:000ada54  LAB_ram_000ada54: mov 0x2000060,r13
ram:000ada5a  ld.h 0x0[r13],r13
ram:000ada5e  shr 0x8,r13
ram:000ada60  bc 0x000ada4c
ram:000ada62  ld.w 0x24[sp],r9
ram:000ada66  ld.w 0x0[r9],r9
ram:000ada6a  ld.w 0x20[sp],r19
ram:000ada6e  add r24,r9
ram:000ada70  ld.hu 0x0[r9],r15
ram:000ada74  cmp 0x1,r19
ram:000ada76  bc 0x000ada7c
ram:000ada78  be 0x000ada8e
ram:000ada7a  br 0x000adaa0
ram:000ada7c  LAB_ram_000ada7c: andi 0xff00,r15,r14
ram:000ada80  movea 0xff,r0,r15
ram:000ada84  sub r25,r15
ram:000ada86  zxb r15
ram:000ada88  or r14,r15
ram:000ada8a  zxh r15
ram:000ada8c  br 0x000adaa0
ram:000ada8e  LAB_ram_000ada8e: mov r15,r12
ram:000ada90  zxb r12
ram:000ada92  movea 0xff,r0,r15
ram:000ada96  sub r25,r15
ram:000ada98  zxb r15
ram:000ada9a  shl 0x8,r15
ram:000ada9c  or r12,r15
ram:000ada9e  zxh r15
ram:000adaa0  LAB_ram_000adaa0: st.h r15,0x0[r9]
ram:000adaa4  LAB_ram_000adaa4: add -0x1,r28
ram:000adaa6  zxb r28
ram:000adaa8  shl 0x1,r29
ram:000adaaa  zxb r29
ram:000adaac  add 0x1,r27
ram:000adaae  add -0x1,r22
ram:000adab0  bne 0x000ada06
ram:000adab2  jr 0x000add4a
ram:000adab6  LAB_ram_000adab6: shr 0x2,r10
ram:000adab8  bc 0x000adabe
ram:000adaba  jr 0x000adc82
ram:000adabe  LAB_ram_000adabe: ld.w 0x34[sp],r22
ram:000adac2  st.w r22,0x2c[sp]
ram:000adac6  shr 0x1,r22
ram:000adac8  bne 0x000adace
ram:000adaca  jr 0x000adbda
ram:000adace  LAB_ram_000adace: ld.w 0x18[sp],r19
ram:000adad2  st.w r19,0x20[sp]
ram:000adad6  ld.w 0x28[sp],r19
ram:000adada  st.w r19,0x24[sp]
ram:000adade  LAB_ram_000adade: cmp r0,r28
ram:000adae0  bne 0x000adaea
ram:000adae2  ld.bu 0x1[r26],r29
ram:000adae6  add 0x1,r26
ram:000adae8  mov 0x8,r28
ram:000adaea  LAB_ram_000adaea: mov r29,r14
ram:000adaec  shr 0x8,r14
ram:000adaee  bnc 0x000adb50
ram:000adaf0  ld.w 0x10[sp],r17
ram:000adaf4  ld.w 0x20[sp],r18
ram:000adaf8  mov r27,r25
ram:000adafa  sar 0x1,r25
ram:000adafc  ld.bu 0x1[r17],r17
ram:000adb00  add r18,r25
ram:000adb02  mov r17,r24
ram:000adb04  zxb r24
ram:000adb06  br 0x000adb10
ram:000adb08  LAB_ram_000adb08: jarl 0x00008ac0,lp
ram:000adb0c  jarl 0x00067bb4,lp
ram:000adb10  LAB_ram_000adb10: mov 0x2000060,r13
ram:000adb16  ld.h 0x0[r13],r13
ram:000adb1a  shr 0x8,r13
ram:000adb1c  bc 0x000adb08
ram:000adb1e  ld.w 0x24[sp],r17
ram:000adb22  ld.w 0x0[r17],r17
ram:000adb26  shl 0x1,r25
ram:000adb28  andi 0x1,r27,r10
ram:000adb2c  add r17,r25
ram:000adb2e  ld.hu 0x0[r25],r11
ram:000adb32  cmp 0x1,r10
ram:000adb34  bc 0x000adb3a
ram:000adb36  be 0x000adb44
ram:000adb38  br 0x000adb4c
ram:000adb3a  LAB_ram_000adb3a: andi 0xff00,r11,r11
ram:000adb3e  or r24,r11
ram:000adb40  zxh r11
ram:000adb42  br 0x000adb4c
ram:000adb44  LAB_ram_000adb44: zxb r11
ram:000adb46  shl 0x8,r24
ram:000adb48  or r24,r11
ram:000adb4a  zxh r11
ram:000adb4c  LAB_ram_000adb4c: st.h r11,0x0[r25]
ram:000adb50  LAB_ram_000adb50: add -0x1,r28
ram:000adb52  zxb r28
ram:000adb54  shl 0x1,r29
ram:000adb56  zxb r29
ram:000adb58  add 0x1,r27
ram:000adb5a  cmp r0,r28
ram:000adb5c  bne 0x000adb66
ram:000adb5e  ld.bu 0x1[r26],r29
ram:000adb62  add 0x1,r26
ram:000adb64  mov 0x8,r28
ram:000adb66  LAB_ram_000adb66: mov r29,r10
ram:000adb68  shr 0x8,r10
ram:000adb6a  bnc 0x000adbcc
ram:000adb6c  ld.w 0x10[sp],r13
ram:000adb70  ld.w 0x20[sp],r18
ram:000adb74  mov r27,r25
ram:000adb76  sar 0x1,r25
ram:000adb78  ld.bu 0x1[r13],r13
ram:000adb7c  add r18,r25
ram:000adb7e  mov r13,r24
ram:000adb80  zxb r24
ram:000adb82  br 0x000adb8c
ram:000adb84  LAB_ram_000adb84: jarl 0x00008ac0,lp
ram:000adb88  jarl 0x00067bb4,lp
ram:000adb8c  LAB_ram_000adb8c: mov 0x2000060,r17
ram:000adb92  ld.h 0x0[r17],r17
ram:000adb96  shr 0x8,r17
ram:000adb98  bc 0x000adb84
ram:000adb9a  ld.w 0x24[sp],r13
ram:000adb9e  ld.w 0x0[r13],r13
ram:000adba2  shl 0x1,r25
ram:000adba4  andi 0x1,r27,r10
ram:000adba8  add r13,r25
ram:000adbaa  ld.hu 0x0[r25],r11
ram:000adbae  cmp 0x1,r10
ram:000adbb0  bc 0x000adbb6
ram:000adbb2  be 0x000adbc0
ram:000adbb4  br 0x000adbc8
ram:000adbb6  LAB_ram_000adbb6: andi 0xff00,r11,r11
ram:000adbba  or r24,r11
ram:000adbbc  zxh r11
ram:000adbbe  br 0x000adbc8
ram:000adbc0  LAB_ram_000adbc0: zxb r11
ram:000adbc2  shl 0x8,r24
ram:000adbc4  or r24,r11
ram:000adbc6  zxh r11
ram:000adbc8  LAB_ram_000adbc8: st.h r11,0x0[r25]
ram:000adbcc  LAB_ram_000adbcc: add -0x1,r28
ram:000adbce  zxb r28
ram:000adbd0  shl 0x1,r29
ram:000adbd2  zxb r29
ram:000adbd4  add 0x1,r27
ram:000adbd6  add -0x1,r22
ram:000adbd8  bne 0x000adade
ram:000adbda  LAB_ram_000adbda: ld.w 0x2c[sp],r19
ram:000adbde  andi 0x1,r19,r22
ram:000adbe2  bne 0x000adbe8
ram:000adbe4  jr 0x000add4a
ram:000adbe8  LAB_ram_000adbe8: ld.w 0x18[sp],r19
ram:000adbec  st.w r19,0x24[sp]
ram:000adbf0  ld.w 0x28[sp],r19
ram:000adbf4  st.w r19,0x2c[sp]
ram:000adbf8  LAB_ram_000adbf8: cmp r0,r28
ram:000adbfa  bne 0x000adc04
ram:000adbfc  ld.bu 0x1[r26],r29
ram:000adc00  add 0x1,r26
ram:000adc02  mov 0x8,r28
ram:000adc04  LAB_ram_000adc04: mov r29,r14
ram:000adc06  shr 0x8,r14
ram:000adc08  bnc 0x000adc72
ram:000adc0a  ld.w 0x10[sp],r17
ram:000adc0e  ld.w 0x24[sp],r18
ram:000adc12  mov r27,r25
ram:000adc14  sar 0x1,r25
ram:000adc16  ld.bu 0x1[r17],r17
ram:000adc1a  add r18,r25
ram:000adc1c  mov 0x2000060,r19
ram:000adc22  st.w r19,0x20[sp]
ram:000adc26  mov r17,r24
ram:000adc28  zxb r24
ram:000adc2a  br 0x000adc34
ram:000adc2c  LAB_ram_000adc2c: jarl 0x00008ac0,lp
ram:000adc30  jarl 0x00067bb4,lp
ram:000adc34  LAB_ram_000adc34: ld.w 0x20[sp],r14
ram:000adc38  ld.h 0x0[r14],r14
ram:000adc3c  shr 0x8,r14
ram:000adc3e  bc 0x000adc2c
ram:000adc40  ld.w 0x2c[sp],r10
ram:000adc44  ld.w 0x0[r10],r10
ram:000adc48  shl 0x1,r25
ram:000adc4a  add r10,r25
ram:000adc4c  ld.hu 0x0[r25],r11
ram:000adc50  andi 0x1,r27,r10
ram:000adc54  cmp 0x1,r10
ram:000adc56  bc 0x000adc5c
ram:000adc58  be 0x000adc66
ram:000adc5a  br 0x000adc6e
ram:000adc5c  LAB_ram_000adc5c: andi 0xff00,r11,r11
ram:000adc60  or r24,r11
ram:000adc62  zxh r11
ram:000adc64  br 0x000adc6e
ram:000adc66  LAB_ram_000adc66: zxb r11
ram:000adc68  shl 0x8,r24
ram:000adc6a  or r24,r11
ram:000adc6c  zxh r11
ram:000adc6e  LAB_ram_000adc6e: st.h r11,0x0[r25]
ram:000adc72  LAB_ram_000adc72: add -0x1,r28
ram:000adc74  zxb r28
ram:000adc76  shl 0x1,r29
ram:000adc78  zxb r29
ram:000adc7a  add 0x1,r27
ram:000adc7c  add -0x1,r22
ram:000adc7e  bne 0x000adbf8
ram:000adc80  br 0x000add4a
ram:000adc82  LAB_ram_000adc82: ld.w 0x18[sp],r18
ram:000adc86  mov r27,r9
ram:000adc88  sar 0x1,r9
ram:000adc8a  add r18,r9
ram:000adc8c  shr 0x1,r27
ram:000adc8e  bnc 0x000add18
ram:000adc90  ld.w 0x0[r23],r17
ram:000adc94  mov r9,r12
ram:000adc96  shl 0x1,r12
ram:000adc98  ld.w 0x10[sp],r18
ram:000adc9c  add r17,r12
ram:000adc9e  ld.hu 0x0[r12],r13
ram:000adca2  mov r29,r16
ram:000adca4  sar 0x7,r16
ram:000adca6  add r18,r16
ram:000adca8  ld.bu 0x0[r16],r11
ram:000adcac  zxb r13
ram:000adcae  add -0x1,r14
ram:000adcb0  shl 0x8,r11
ram:000adcb2  or r13,r11
ram:000adcb4  mov r11,r13
ram:000adcb6  shl 0x1,r29
ram:000adcb8  br 0x000add0c
ram:000adcba  LAB_ram_000adcba: cmp r0,r28
ram:000adcbc  bne 0x000adcc6
ram:000adcbe  ld.bu 0x1[r26],r29
ram:000adcc2  add 0x1,r26
ram:000adcc4  mov 0x8,r28
ram:000adcc6  LAB_ram_000adcc6: mov r29,r10
ram:000adcc8  shr 0x7,r10
ram:000adcca  zxb r10
ram:000adccc  add -0x1,r28
ram:000adcce  zxb r28
ram:000adcd0  shl 0x1,r29
ram:000adcd2  zxb r29
ram:000adcd4  cmp r0,r28
ram:000adcd6  bne 0x000adce0
ram:000adcd8  ld.bu 0x1[r26],r29
ram:000adcdc  add 0x1,r26
ram:000adcde  mov 0x8,r28
ram:000adce0  LAB_ram_000adce0: ld.w 0x10[sp],r18
ram:000adce4  mov r29,r16
ram:000adce6  shl 0x1,r29
ram:000adce8  shr 0x7,r16
ram:000adcea  add r18,r10
ram:000adcec  ld.bu 0x0[r10],r17
ram:000adcf0  ld.w 0x0[r23],r10
ram:000adcf4  zxb r16
ram:000adcf6  add r18,r16
ram:000adcf8  ld.bu 0x0[r16],r15
ram:000adcfc  mov r9,r12
ram:000adcfe  shl 0x1,r12
ram:000add00  add r10,r12
ram:000add02  shl 0x8,r15
ram:000add04  or r17,r15
ram:000add06  andi 0xffff,r15,r13
ram:000add0a  add -0x2,r14
ram:000add0c  LAB_ram_000add0c: st.h r13,0x0[r12]
ram:000add10  add -0x1,r28
ram:000add12  zxb r28
ram:000add14  zxb r29
ram:000add16  add 0x1,r9
ram:000add18  LAB_ram_000add18: cmp 0x2,r14
ram:000add1a  bge 0x000adcba
ram:000add1c  cmp r0,r14
ram:000add1e  ble 0x000add4a
ram:000add20  ld.w 0x0[r23],r16
ram:000add24  shl 0x1,r9
ram:000add26  add r16,r9
ram:000add28  ld.hu 0x0[r9],r10
ram:000add2c  cmp r0,r28
ram:000add2e  bne 0x000add34
ram:000add30  ld.bu 0x1[r26],r29
ram:000add34  LAB_ram_000add34: ld.w 0x10[sp],r18
ram:000add38  sar 0x7,r29
ram:000add3a  add r18,r29
ram:000add3c  ld.bu 0x0[r29],r16
ram:000add40  andi 0xff00,r10,r10
ram:000add44  or r10,r16
ram:000add46  st.h r16,0x0[r9]
ram:000add4a  LAB_ram_000add4a: ld.w 0x74[sp],r19
ram:000add4e  ld.w 0x70[sp],r18
ram:000add52  add r18,r19
ram:000add54  st.w r19,0x74[sp]
ram:000add58  ld.w 0x18[sp],r19
ram:000add5c  addi 0x200,r19,r19
ram:000add60  st.w r19,0x18[sp]
ram:000add64  ld.w 0x14[sp],r19
ram:000add68  add 0x1,r19
ram:000add6a  st.w r19,0x14[sp]
ram:000add6e  LAB_ram_000add6e: ld.w 0x14[sp],r19
ram:000add72  ld.w 0x3c[sp],r18
ram:000add76  cmp r18,r19
ram:000add78  bge 0x000add7e
ram:000add7a  jr 0x000ad836
ram:000add7e  LAB_ram_000add7e: jr 0x000af072
ram:000add82  LAB_ram_000add82: st.w r0,0x14[sp]
ram:000add86  shl 0x9,r7
ram:000add88  st.w r7,0x18[sp]
ram:000add8c  mov 0x67bb4,r19
ram:000add92  st.w r19,0x28[sp]
ram:000add96  mov 0x8ac0,r19
ram:000add9c  st.w r19,0x24[sp]
ram:000adda0  st.w r23,0x2c[sp]
ram:000adda4  mov 0x3,r20
ram:000adda6  jr 0x000ae2ec
ram:000addaa  LAB_ram_000addaa: ld.w 0x7c[sp],r19
ram:000addae  ld.w 0x38[sp],r28
ram:000addb2  ld.w 0x74[sp],r27
ram:000addb6  st.w r19,0x10[sp]
ram:000addba  ld.w 0x78[sp],r29
ram:000addbe  movhi 0x10d,r0,r10
ram:000addc2  ld.b 0x4fe8[r10],r10
ram:000addc6  ld.w 0x34[sp],r24
ram:000addca  add r29,r28
ram:000addcc  ld.bu 0x0[r27],r25
ram:000addd0  andi 0x3,r10,r11
ram:000addd4  be 0x000adde2
ram:000addd6  cmp 0x2,r11
ram:000addd8  bne 0x000addde
ram:000addda  jr 0x000ae052
ram:000addde  LAB_ram_000addde: jr 0x000ae2c8
ram:000adde2  LAB_ram_000adde2: ld.w 0x10[sp],r19
ram:000adde6  cmp r0,r19
ram:000adde8  bne 0x000addf6
ram:000addea  ld.w 0x18[sp],r19
ram:000addee  st.w r19,0x30[sp]
ram:000addf2  jr 0x000adfc6
ram:000addf6  LAB_ram_000addf6: ld.w 0x34[sp],r21
ram:000addfa  st.w r21,0x30[sp]
ram:000addfe  shr 0x1,r21
ram:000ade00  bne 0x000ade06
ram:000ade02  jr 0x000adf22
ram:000ade06  LAB_ram_000ade06: ld.w 0x18[sp],r19
ram:000ade0a  st.w r19,0x20[sp]
ram:000ade0e  LAB_ram_000ade0e: mov r20,r11
ram:000ade10  sub r29,r11
ram:000ade12  shl 0x1,r11
ram:000ade14  mov 0x6,r12
ram:000ade16  sub r11,r12
ram:000ade18  movea 0xc0,r0,r10
ram:000ade1c  sar r12,r10
ram:000ade20  ld.w 0x10[sp],r18
ram:000ade24  and r25,r10
ram:000ade26  zxb r10
ram:000ade28  sar r11,r10
ram:000ade2c  add r18,r10
ram:000ade2e  ld.bu 0x0[r10],r24
ram:000ade32  mov r28,r22
ram:000ade34  ld.w 0x20[sp],r18
ram:000ade38  add 0x1,r28
ram:000ade3a  mov r22,r26
ram:000ade3c  sar 0x1,r26
ram:000ade3e  add r18,r26
ram:000ade40  br 0x000ade4a
ram:000ade42  LAB_ram_000ade42: jarl 0x00008ac0,lp
ram:000ade46  jarl 0x00067bb4,lp
ram:000ade4a  LAB_ram_000ade4a: mov 0x2000060,r11
ram:000ade50  ld.h 0x0[r11],r11
ram:000ade54  shr 0x8,r11
ram:000ade56  bc 0x000ade42
ram:000ade58  ld.w 0x0[r23],r15
ram:000ade5c  shl 0x1,r26
ram:000ade5e  andi 0x1,r22,r10
ram:000ade62  add r15,r26
ram:000ade64  ld.hu 0x0[r26],r14
ram:000ade68  cmp 0x1,r10
ram:000ade6a  bc 0x000ade70
ram:000ade6c  be 0x000ade7a
ram:000ade6e  br 0x000ade82
ram:000ade70  LAB_ram_000ade70: andi 0xff00,r14,r14
ram:000ade74  or r24,r14
ram:000ade76  zxh r14
ram:000ade78  br 0x000ade82
ram:000ade7a  LAB_ram_000ade7a: zxb r14
ram:000ade7c  shl 0x8,r24
ram:000ade7e  or r24,r14
ram:000ade80  zxh r14
ram:000ade82  LAB_ram_000ade82: st.h r14,0x0[r26]
ram:000ade86  add 0x1,r29
ram:000ade88  cmp 0x4,r29
ram:000ade8a  bne 0x000ade94
ram:000ade8c  mov 0x0,r29
ram:000ade8e  ld.bu 0x1[r27],r25
ram:000ade92  add 0x1,r27
ram:000ade94  LAB_ram_000ade94: mov r20,r11
ram:000ade96  sub r29,r11
ram:000ade98  shl 0x1,r11
ram:000ade9a  mov 0x6,r15
ram:000ade9c  sub r11,r15
ram:000ade9e  movea 0xc0,r0,r13
ram:000adea2  sar r15,r13
ram:000adea6  ld.w 0x10[sp],r18
ram:000adeaa  and r25,r13
ram:000adeac  zxb r13
ram:000adeae  sar r11,r13
ram:000adeb2  add r18,r13
ram:000adeb4  ld.bu 0x0[r13],r24
ram:000adeb8  mov r28,r22
ram:000adeba  ld.w 0x20[sp],r18
ram:000adebe  add 0x1,r28
ram:000adec0  mov r22,r26
ram:000adec2  sar 0x1,r26
ram:000adec4  add r18,r26
ram:000adec6  br 0x000aded0
ram:000adec8  LAB_ram_000adec8: jarl 0x00008ac0,lp
ram:000adecc  jarl 0x00067bb4,lp
ram:000aded0  LAB_ram_000aded0: mov 0x2000060,r14
ram:000aded6  ld.h 0x0[r14],r14
ram:000adeda  shr 0x8,r14
ram:000adedc  bc 0x000adec8
ram:000adede  ld.w 0x0[r23],r10
ram:000adee2  shl 0x1,r26
ram:000adee4  add r10,r26
ram:000adee6  ld.hu 0x0[r26],r14
ram:000adeea  andi 0x1,r22,r10
ram:000adeee  cmp 0x1,r10
ram:000adef0  bc 0x000adef6
ram:000adef2  be 0x000adf00
ram:000adef4  br 0x000adf08
ram:000adef6  LAB_ram_000adef6: andi 0xff00,r14,r14
ram:000adefa  or r24,r14
ram:000adefc  zxh r14
ram:000adefe  br 0x000adf08
ram:000adf00  LAB_ram_000adf00: zxb r14
ram:000adf02  shl 0x8,r24
ram:000adf04  or r24,r14
ram:000adf06  zxh r14
ram:000adf08  LAB_ram_000adf08: st.h r14,0x0[r26]
ram:000adf0c  add 0x1,r29
ram:000adf0e  cmp 0x4,r29
ram:000adf10  bne 0x000adf1a
ram:000adf12  mov 0x0,r29
ram:000adf14  ld.bu 0x1[r27],r25
ram:000adf18  add 0x1,r27
ram:000adf1a  LAB_ram_000adf1a: add -0x1,r21
ram:000adf1c  be 0x000adf22
ram:000adf1e  jr 0x000ade0e
ram:000adf22  LAB_ram_000adf22: ld.w 0x30[sp],r19
ram:000adf26  andi 0x1,r19,r21
ram:000adf2a  bne 0x000adf30
ram:000adf2c  jr 0x000ae2c8
ram:000adf30  LAB_ram_000adf30: ld.w 0x18[sp],r19
ram:000adf34  st.w r19,0x30[sp]
ram:000adf38  LAB_ram_000adf38: mov r20,r11
ram:000adf3a  sub r29,r11
ram:000adf3c  shl 0x1,r11
ram:000adf3e  mov 0x6,r10
ram:000adf40  sub r11,r10
ram:000adf42  movea 0xc0,r0,r16
ram:000adf46  sar r10,r16
ram:000adf4a  ld.w 0x10[sp],r18
ram:000adf4e  and r25,r16
ram:000adf50  zxb r16
ram:000adf52  sar r11,r16
ram:000adf56  add r18,r16
ram:000adf58  ld.bu 0x0[r16],r24
ram:000adf5c  mov r28,r22
ram:000adf5e  ld.w 0x30[sp],r18
ram:000adf62  add 0x1,r28
ram:000adf64  mov r22,r26
ram:000adf66  sar 0x1,r26
ram:000adf68  add r18,r26
ram:000adf6a  br 0x000adf74
ram:000adf6c  LAB_ram_000adf6c: jarl 0x00008ac0,lp
ram:000adf70  jarl 0x00067bb4,lp
ram:000adf74  LAB_ram_000adf74: mov 0x2000060,r17
ram:000adf7a  ld.h 0x0[r17],r17
ram:000adf7e  shr 0x8,r17
ram:000adf80  bc 0x000adf6c
ram:000adf82  ld.w 0x0[r23],r13
ram:000adf86  shl 0x1,r26
ram:000adf88  andi 0x1,r22,r10
ram:000adf8c  add r13,r26
ram:000adf8e  ld.hu 0x0[r26],r14
ram:000adf92  cmp 0x1,r10
ram:000adf94  bc 0x000adf9a
ram:000adf96  be 0x000adfa4
ram:000adf98  br 0x000adfac
ram:000adf9a  LAB_ram_000adf9a: andi 0xff00,r14,r14
ram:000adf9e  or r24,r14
ram:000adfa0  zxh r14
ram:000adfa2  br 0x000adfac
ram:000adfa4  LAB_ram_000adfa4: zxb r14
ram:000adfa6  shl 0x8,r24
ram:000adfa8  or r24,r14
ram:000adfaa  zxh r14
ram:000adfac  LAB_ram_000adfac: st.h r14,0x0[r26]
ram:000adfb0  add 0x1,r29
ram:000adfb2  cmp 0x4,r29
ram:000adfb4  bne 0x000adfbe
ram:000adfb6  mov 0x0,r29
ram:000adfb8  ld.bu 0x1[r27],r25
ram:000adfbc  add 0x1,r27
ram:000adfbe  LAB_ram_000adfbe: add -0x1,r21
ram:000adfc0  bne 0x000adf38
ram:000adfc2  jr 0x000ae2c8
ram:000adfc6  LAB_ram_000adfc6: mov r20,r10
ram:000adfc8  sub r29,r10
ram:000adfca  shl 0x1,r10
ram:000adfcc  mov 0x6,r13
ram:000adfce  sub r10,r13
ram:000adfd0  movea 0xc0,r0,r26
ram:000adfd4  sar r13,r26
ram:000adfd8  and r25,r26
ram:000adfda  zxb r26
ram:000adfdc  sar r10,r26
ram:000adfe0  mov r28,r21
ram:000adfe2  ld.w 0x30[sp],r18
ram:000adfe6  add 0x1,r28
ram:000adfe8  mov r21,r22
ram:000adfea  sar 0x1,r22
ram:000adfec  add r18,r22
ram:000adfee  br 0x000adff8
ram:000adff0  LAB_ram_000adff0: jarl 0x00008ac0,lp
ram:000adff4  jarl 0x00067bb4,lp
ram:000adff8  LAB_ram_000adff8: mov 0x2000060,r13
ram:000adffe  ld.h 0x0[r13],r13
ram:000ae002  shr 0x8,r13
ram:000ae004  bc 0x000adff0
ram:000ae006  ld.w 0x0[r23],r17
ram:000ae00a  mov r22,r10
ram:000ae00c  shl 0x1,r10
ram:000ae00e  andi 0x1,r21,r11
ram:000ae012  add r17,r10
ram:000ae014  ld.hu 0x0[r10],r17
ram:000ae018  cmp 0x1,r11
ram:000ae01a  bc 0x000ae020
ram:000ae01c  be 0x000ae02e
ram:000ae01e  br 0x000ae038
ram:000ae020  LAB_ram_000ae020: andi 0xff00,r17,r13
ram:000ae024  zxb r26
ram:000ae026  or r13,r26
ram:000ae028  mov r26,r17
ram:000ae02a  zxh r17
ram:000ae02c  br 0x000ae038
ram:000ae02e  LAB_ram_000ae02e: zxb r17
ram:000ae030  zxb r26
ram:000ae032  shl 0x8,r26
ram:000ae034  or r26,r17
ram:000ae036  zxh r17
ram:000ae038  LAB_ram_000ae038: st.h r17,0x0[r10]
ram:000ae03c  add 0x1,r29
ram:000ae03e  cmp 0x4,r29
ram:000ae040  bne 0x000ae04a
ram:000ae042  mov 0x0,r29
ram:000ae044  ld.bu 0x1[r27],r25
ram:000ae048  add 0x1,r27
ram:000ae04a  LAB_ram_000ae04a: add -0x1,r24
ram:000ae04c  bne 0x000adfc6
ram:000ae04e  jr 0x000ae2c8
ram:000ae052  LAB_ram_000ae052: ld.w 0x10[sp],r19
ram:000ae056  cmp r0,r19
ram:000ae058  bne 0x000ae06a
ram:000ae05a  ld.w 0x2c[sp],r19
ram:000ae05e  ld.w 0x18[sp],r21
ram:000ae062  st.w r19,0x30[sp]
ram:000ae066  jr 0x000ae240
ram:000ae06a  LAB_ram_000ae06a: ld.w 0x34[sp],r22
ram:000ae06e  st.w r22,0x30[sp]
ram:000ae072  shr 0x1,r22
ram:000ae074  bne 0x000ae07a
ram:000ae076  jr 0x000ae19a
ram:000ae07a  LAB_ram_000ae07a: ld.w 0x2c[sp],r19
ram:000ae07e  ld.w 0x18[sp],r21
ram:000ae082  st.w r19,0x20[sp]
ram:000ae086  LAB_ram_000ae086: mov r20,r12
ram:000ae088  sub r29,r12
ram:000ae08a  shl 0x1,r12
ram:000ae08c  mov 0x6,r13
ram:000ae08e  sub r12,r13
ram:000ae090  movea 0xc0,r0,r10
ram:000ae094  sar r13,r10
ram:000ae098  and r25,r10
ram:000ae09a  zxb r10
ram:000ae09c  sar r12,r10
ram:000ae0a0  be 0x000ae0fc
ram:000ae0a2  ld.w 0x10[sp],r18
ram:000ae0a6  mov r28,r26
ram:000ae0a8  sar 0x1,r26
ram:000ae0aa  add r18,r10
ram:000ae0ac  ld.bu 0x0[r10],r24
ram:000ae0b0  add r21,r26
ram:000ae0b2  br 0x000ae0bc
ram:000ae0b4  LAB_ram_000ae0b4: jarl 0x00008ac0,lp
ram:000ae0b8  jarl 0x00067bb4,lp
ram:000ae0bc  LAB_ram_000ae0bc: mov 0x2000060,r12
ram:000ae0c2  ld.h 0x0[r12],r12
ram:000ae0c6  shr 0x8,r12
ram:000ae0c8  bc 0x000ae0b4
ram:000ae0ca  ld.w 0x20[sp],r16
ram:000ae0ce  ld.w 0x0[r16],r16
ram:000ae0d2  shl 0x1,r26
ram:000ae0d4  andi 0x1,r28,r10
ram:000ae0d8  add r16,r26
ram:000ae0da  ld.hu 0x0[r26],r15
ram:000ae0de  cmp 0x1,r10
ram:000ae0e0  bc 0x000ae0e6
ram:000ae0e2  be 0x000ae0f0
ram:000ae0e4  br 0x000ae0f8
ram:000ae0e6  LAB_ram_000ae0e6: andi 0xff00,r15,r15
ram:000ae0ea  or r24,r15
ram:000ae0ec  zxh r15
ram:000ae0ee  br 0x000ae0f8
ram:000ae0f0  LAB_ram_000ae0f0: zxb r15
ram:000ae0f2  shl 0x8,r24
ram:000ae0f4  or r24,r15
ram:000ae0f6  zxh r15
ram:000ae0f8  LAB_ram_000ae0f8: st.h r15,0x0[r26]
ram:000ae0fc  LAB_ram_000ae0fc: add 0x1,r28
ram:000ae0fe  add 0x1,r29
ram:000ae100  cmp 0x4,r29
ram:000ae102  bne 0x000ae10c
ram:000ae104  mov 0x0,r29
ram:000ae106  ld.bu 0x1[r27],r25
ram:000ae10a  add 0x1,r27
ram:000ae10c  LAB_ram_000ae10c: mov r20,r12
ram:000ae10e  sub r29,r12
ram:000ae110  shl 0x1,r12
ram:000ae112  mov 0x6,r16
ram:000ae114  sub r12,r16
ram:000ae116  movea 0xc0,r0,r10
ram:000ae11a  sar r16,r10
ram:000ae11e  and r25,r10
ram:000ae120  zxb r10
ram:000ae122  sar r12,r10
ram:000ae126  be 0x000ae182
ram:000ae128  ld.w 0x10[sp],r18
ram:000ae12c  mov r28,r26
ram:000ae12e  sar 0x1,r26
ram:000ae130  add r18,r10
ram:000ae132  ld.bu 0x0[r10],r24
ram:000ae136  add r21,r26
ram:000ae138  br 0x000ae142
ram:000ae13a  LAB_ram_000ae13a: jarl 0x00008ac0,lp
ram:000ae13e  jarl 0x00067bb4,lp
ram:000ae142  LAB_ram_000ae142: mov 0x2000060,r15
ram:000ae148  ld.h 0x0[r15],r15
ram:000ae14c  shr 0x8,r15
ram:000ae14e  bc 0x000ae13a
ram:000ae150  ld.w 0x20[sp],r11
ram:000ae154  ld.w 0x0[r11],r11
ram:000ae158  shl 0x1,r26
ram:000ae15a  andi 0x1,r28,r10
ram:000ae15e  add r11,r26
ram:000ae160  ld.hu 0x0[r26],r15
ram:000ae164  cmp 0x1,r10
ram:000ae166  bc 0x000ae16c
ram:000ae168  be 0x000ae176
ram:000ae16a  br 0x000ae17e
ram:000ae16c  LAB_ram_000ae16c: andi 0xff00,r15,r15
ram:000ae170  or r24,r15
ram:000ae172  zxh r15
ram:000ae174  br 0x000ae17e
ram:000ae176  LAB_ram_000ae176: zxb r15
ram:000ae178  shl 0x8,r24
ram:000ae17a  or r24,r15
ram:000ae17c  zxh r15
ram:000ae17e  LAB_ram_000ae17e: st.h r15,0x0[r26]
ram:000ae182  LAB_ram_000ae182: add 0x1,r28
ram:000ae184  add 0x1,r29
ram:000ae186  cmp 0x4,r29
ram:000ae188  bne 0x000ae192
ram:000ae18a  mov 0x0,r29
ram:000ae18c  ld.bu 0x1[r27],r25
ram:000ae190  add 0x1,r27
ram:000ae192  LAB_ram_000ae192: add -0x1,r22
ram:000ae194  be 0x000ae19a
ram:000ae196  jr 0x000ae086
ram:000ae19a  LAB_ram_000ae19a: ld.w 0x30[sp],r19
ram:000ae19e  andi 0x1,r19,r22
ram:000ae1a2  bne 0x000ae1a8
ram:000ae1a4  jr 0x000ae2c8
ram:000ae1a8  LAB_ram_000ae1a8: ld.w 0x2c[sp],r19
ram:000ae1ac  ld.w 0x18[sp],r21
ram:000ae1b0  st.w r19,0x30[sp]
ram:000ae1b4  LAB_ram_000ae1b4: mov r20,r12
ram:000ae1b6  sub r29,r12
ram:000ae1b8  shl 0x1,r12
ram:000ae1ba  mov 0x6,r11
ram:000ae1bc  sub r12,r11
ram:000ae1be  movea 0xc0,r0,r10
ram:000ae1c2  sar r11,r10
ram:000ae1c6  and r25,r10
ram:000ae1c8  zxb r10
ram:000ae1ca  sar r12,r10
ram:000ae1ce  be 0x000ae22a
ram:000ae1d0  ld.w 0x10[sp],r18
ram:000ae1d4  mov r28,r26
ram:000ae1d6  sar 0x1,r26
ram:000ae1d8  add r18,r10
ram:000ae1da  ld.bu 0x0[r10],r24
ram:000ae1de  add r21,r26
ram:000ae1e0  br 0x000ae1ea
ram:000ae1e2  LAB_ram_000ae1e2: jarl 0x00008ac0,lp
ram:000ae1e6  jarl 0x00067bb4,lp
ram:000ae1ea  LAB_ram_000ae1ea: mov 0x2000060,r10
ram:000ae1f0  ld.h 0x0[r10],r10
ram:000ae1f4  shr 0x8,r10
ram:000ae1f6  bc 0x000ae1e2
ram:000ae1f8  ld.w 0x30[sp],r14
ram:000ae1fc  ld.w 0x0[r14],r14
ram:000ae200  shl 0x1,r26
ram:000ae202  andi 0x1,r28,r10
ram:000ae206  add r14,r26
ram:000ae208  ld.hu 0x0[r26],r15
ram:000ae20c  cmp 0x1,r10
ram:000ae20e  bc 0x000ae214
ram:000ae210  be 0x000ae21e
ram:000ae212  br 0x000ae226
ram:000ae214  LAB_ram_000ae214: andi 0xff00,r15,r15
ram:000ae218  or r24,r15
ram:000ae21a  zxh r15
ram:000ae21c  br 0x000ae226
ram:000ae21e  LAB_ram_000ae21e: zxb r15
ram:000ae220  shl 0x8,r24
ram:000ae222  or r24,r15
ram:000ae224  zxh r15
ram:000ae226  LAB_ram_000ae226: st.h r15,0x0[r26]
ram:000ae22a  LAB_ram_000ae22a: add 0x1,r28
ram:000ae22c  add 0x1,r29
ram:000ae22e  cmp 0x4,r29
ram:000ae230  bne 0x000ae23a
ram:000ae232  mov 0x0,r29
ram:000ae234  ld.bu 0x1[r27],r25
ram:000ae238  add 0x1,r27
ram:000ae23a  LAB_ram_000ae23a: add -0x1,r22
ram:000ae23c  bne 0x000ae1b4
ram:000ae23e  br 0x000ae2c8
ram:000ae240  LAB_ram_000ae240: mov r20,r10
ram:000ae242  sub r29,r10
ram:000ae244  shl 0x1,r10
ram:000ae246  mov 0x6,r14
ram:000ae248  sub r10,r14
ram:000ae24a  movea 0xc0,r0,r26
ram:000ae24e  sar r14,r26
ram:000ae252  and r25,r26
ram:000ae254  zxb r26
ram:000ae256  sar r10,r26
ram:000ae25a  be 0x000ae2b4
ram:000ae25c  mov r28,r22
ram:000ae25e  sar 0x1,r22
ram:000ae260  add r21,r22
ram:000ae262  br 0x000ae26c
ram:000ae264  LAB_ram_000ae264: jarl 0x00008ac0,lp
ram:000ae268  jarl 0x00067bb4,lp
ram:000ae26c  LAB_ram_000ae26c: mov 0x2000060,r14
ram:000ae272  ld.h 0x0[r14],r14
ram:000ae276  shr 0x8,r14
ram:000ae278  bc 0x000ae264
ram:000ae27a  ld.w 0x30[sp],r10
ram:000ae27e  mov r22,r11
ram:000ae280  ld.w 0x0[r10],r10
ram:000ae284  shl 0x1,r11
ram:000ae286  andi 0x1,r28,r12
ram:000ae28a  add r10,r11
ram:000ae28c  ld.hu 0x0[r11],r10
ram:000ae290  cmp 0x1,r12
ram:000ae292  bc 0x000ae298
ram:000ae294  be 0x000ae2a6
ram:000ae296  br 0x000ae2b0
ram:000ae298  LAB_ram_000ae298: andi 0xff00,r10,r14
ram:000ae29c  zxb r26
ram:000ae29e  or r14,r26
ram:000ae2a0  mov r26,r10
ram:000ae2a2  zxh r10
ram:000ae2a4  br 0x000ae2b0
ram:000ae2a6  LAB_ram_000ae2a6: zxb r10
ram:000ae2a8  zxb r26
ram:000ae2aa  shl 0x8,r26
ram:000ae2ac  or r26,r10
ram:000ae2ae  zxh r10
ram:000ae2b0  LAB_ram_000ae2b0: st.h r10,0x0[r11]
ram:000ae2b4  LAB_ram_000ae2b4: add 0x1,r28
ram:000ae2b6  add 0x1,r29
ram:000ae2b8  cmp 0x4,r29
ram:000ae2ba  bne 0x000ae2c4
ram:000ae2bc  mov 0x0,r29
ram:000ae2be  ld.bu 0x1[r27],r25
ram:000ae2c2  add 0x1,r27
ram:000ae2c4  LAB_ram_000ae2c4: add -0x1,r24
ram:000ae2c6  bne 0x000ae240
ram:000ae2c8  LAB_ram_000ae2c8: ld.w 0x74[sp],r19
ram:000ae2cc  ld.w 0x70[sp],r18
ram:000ae2d0  add r18,r19
ram:000ae2d2  st.w r19,0x74[sp]
ram:000ae2d6  ld.w 0x18[sp],r19
ram:000ae2da  addi 0x200,r19,r19
ram:000ae2de  st.w r19,0x18[sp]
ram:000ae2e2  ld.w 0x14[sp],r19
ram:000ae2e6  add 0x1,r19
ram:000ae2e8  st.w r19,0x14[sp]
ram:000ae2ec  LAB_ram_000ae2ec: ld.w 0x14[sp],r19
ram:000ae2f0  ld.w 0x3c[sp],r18
ram:000ae2f4  cmp r18,r19
ram:000ae2f6  bge 0x000ae2fc
ram:000ae2f8  jr 0x000addaa
ram:000ae2fc  LAB_ram_000ae2fc: jr 0x000af072
ram:000ae300  LAB_ram_000ae300: st.w r0,0x14[sp]
ram:000ae304  mov r7,r20
ram:000ae306  shl 0x9,r20
ram:000ae308  st.w r23,0x30[sp]
ram:000ae30c  jr 0x000ae56e
ram:000ae310  LAB_ram_000ae310: ld.w 0x74[sp],r26
ram:000ae314  ld.w 0x38[sp],r27
ram:000ae318  ld.w 0x78[sp],r19
ram:000ae31c  ld.w 0x34[sp],r25
ram:000ae320  ld.w 0x7c[sp],r21
ram:000ae324  ld.bu 0x0[r26],r29
ram:000ae328  shr 0x1,r19
ram:000ae32a  bnc 0x000ae336
ram:000ae32c  add 0x1,r27
ram:000ae32e  mov 0x1,r28
ram:000ae330  shl 0x4,r29
ram:000ae332  zxb r29
ram:000ae334  br 0x000ae338
ram:000ae336  LAB_ram_000ae336: mov 0x2,r28
ram:000ae338  LAB_ram_000ae338: movhi 0x10d,r0,r13
ram:000ae33c  ld.b 0x4fe8[r13],r13
ram:000ae340  shr 0x2,r13
ram:000ae342  bc 0x000ae348
ram:000ae344  jr 0x000ae470
ram:000ae348  LAB_ram_000ae348: cmp r0,r21
ram:000ae34a  bne 0x000ae350
ram:000ae34c  mov r20,r22
ram:000ae34e  br 0x000ae3f8
ram:000ae350  LAB_ram_000ae350: ld.w 0x30[sp],r19
ram:000ae354  st.w r20,0x28[sp]
ram:000ae358  st.w r19,0x2c[sp]
ram:000ae35c  br 0x000ae36a
ram:000ae35e  LAB_ram_000ae35e: cmp r0,r28
ram:000ae360  bne 0x000ae36a
ram:000ae362  ld.bu 0x1[r26],r29
ram:000ae366  add 0x1,r26
ram:000ae368  mov 0x2,r28
ram:000ae36a  LAB_ram_000ae36a: andi 0xf0,r29,r17
ram:000ae36e  be 0x000ae3da
ram:000ae370  mov r29,r11
ram:000ae372  shr 0x4,r11
ram:000ae374  andi 0xf,r11,r11
ram:000ae378  add r21,r11
ram:000ae37a  ld.bu 0x0[r11],r15
ram:000ae37e  ld.w 0x28[sp],r18
ram:000ae382  mov r27,r24
ram:000ae384  sar 0x1,r24
ram:000ae386  mov r15,r22
ram:000ae388  zxb r22
ram:000ae38a  add r18,r24
ram:000ae38c  br 0x000ae396
ram:000ae38e  LAB_ram_000ae38e: jarl 0x00008ac0,lp
ram:000ae392  jarl 0x00067bb4,lp
ram:000ae396  LAB_ram_000ae396: mov 0x2000060,r11
ram:000ae39c  ld.h 0x0[r11],r11
ram:000ae3a0  shr 0x8,r11
ram:000ae3a2  bc 0x000ae38e
ram:000ae3a4  ld.w 0x2c[sp],r15
ram:000ae3a8  mov r24,r16
ram:000ae3aa  ld.w 0x0[r15],r15
ram:000ae3ae  shl 0x1,r16
ram:000ae3b0  andi 0x1,r27,r10
ram:000ae3b4  add r15,r16
ram:000ae3b6  ld.hu 0x0[r16],r15
ram:000ae3ba  cmp 0x1,r10
ram:000ae3bc  bc 0x000ae3c2
ram:000ae3be  be 0x000ae3ce
ram:000ae3c0  br 0x000ae3d6
ram:000ae3c2  LAB_ram_000ae3c2: movea -0x100,r0,r12
ram:000ae3c6  and r12,r15
ram:000ae3c8  or r22,r15
ram:000ae3ca  zxh r15
ram:000ae3cc  br 0x000ae3d6
ram:000ae3ce  LAB_ram_000ae3ce: zxb r15
ram:000ae3d0  shl 0x8,r22
ram:000ae3d2  or r22,r15
ram:000ae3d4  zxh r15
ram:000ae3d6  LAB_ram_000ae3d6: st.h r15,0x0[r16]
ram:000ae3da  LAB_ram_000ae3da: add -0x1,r28
ram:000ae3dc  zxb r28
ram:000ae3de  shl 0x4,r29
ram:000ae3e0  zxb r29
ram:000ae3e2  add 0x1,r27
ram:000ae3e4  add -0x1,r25
ram:000ae3e6  bne 0x000ae35e
ram:000ae3e8  jr 0x000ae552
ram:000ae3ec  LAB_ram_000ae3ec: cmp r0,r28
ram:000ae3ee  bne 0x000ae3f8
ram:000ae3f0  ld.bu 0x1[r26],r29
ram:000ae3f4  add 0x1,r26
ram:000ae3f6  mov 0x2,r28
ram:000ae3f8  LAB_ram_000ae3f8: andi 0xf0,r29,r14
ram:000ae3fc  be 0x000ae460
ram:000ae3fe  mov r27,r24
ram:000ae400  sar 0x1,r24
ram:000ae402  add r22,r24
ram:000ae404  br 0x000ae40e
ram:000ae406  LAB_ram_000ae406: jarl 0x00008ac0,lp
ram:000ae40a  jarl 0x00067bb4,lp
ram:000ae40e  LAB_ram_000ae40e: mov 0x2000060,r13
ram:000ae414  ld.h 0x0[r13],r13
ram:000ae418  shr 0x8,r13
ram:000ae41a  bc 0x000ae406
ram:000ae41c  ld.w 0x0[r23],r17
ram:000ae420  mov r24,r10
ram:000ae422  shl 0x1,r10
ram:000ae424  andi 0x1,r27,r11
ram:000ae428  add r17,r10
ram:000ae42a  ld.hu 0x0[r10],r13
ram:000ae42e  cmp 0x1,r11
ram:000ae430  bc 0x000ae436
ram:000ae432  be 0x000ae44a
ram:000ae434  br 0x000ae45c
ram:000ae436  LAB_ram_000ae436: movea -0x100,r0,r16
ram:000ae43a  and r13,r16
ram:000ae43c  mov r29,r11
ram:000ae43e  shr 0x4,r11
ram:000ae440  andi 0xf,r11,r13
ram:000ae444  or r16,r13
ram:000ae446  zxh r13
ram:000ae448  br 0x000ae45c
ram:000ae44a  LAB_ram_000ae44a: mov r13,r17
ram:000ae44c  zxb r17
ram:000ae44e  mov r29,r16
ram:000ae450  shr 0x4,r16
ram:000ae452  andi 0xf,r16,r13
ram:000ae456  shl 0x8,r13
ram:000ae458  or r17,r13
ram:000ae45a  zxh r13
ram:000ae45c  LAB_ram_000ae45c: st.h r13,0x0[r10]
ram:000ae460  LAB_ram_000ae460: add -0x1,r28
ram:000ae462  zxb r28
ram:000ae464  shl 0x4,r29
ram:000ae466  zxb r29
ram:000ae468  add 0x1,r27
ram:000ae46a  add -0x1,r25
ram:000ae46c  bne 0x000ae3ec
ram:000ae46e  br 0x000ae552
ram:000ae470  LAB_ram_000ae470: mov r27,r9
ram:000ae472  sar 0x1,r9
ram:000ae474  add r20,r9
ram:000ae476  shr 0x1,r27
ram:000ae478  bnc 0x000ae514
ram:000ae47a  ld.w 0x0[r23],r14
ram:000ae47e  mov r9,r10
ram:000ae480  shl 0x1,r10
ram:000ae482  add r14,r10
ram:000ae484  ld.hu 0x0[r10],r15
ram:000ae488  cmp r0,r21
ram:000ae48a  be 0x000ae49c
ram:000ae48c  mov r29,r13
ram:000ae48e  shr 0x4,r13
ram:000ae490  andi 0xf,r13,r13
ram:000ae494  add r21,r13
ram:000ae496  ld.bu 0x0[r13],r13
ram:000ae49a  br 0x000ae4a4
ram:000ae49c  LAB_ram_000ae49c: mov r29,r17
ram:000ae49e  shr 0x4,r17
ram:000ae4a0  andi 0xf,r17,r13
ram:000ae4a4  LAB_ram_000ae4a4: zxb r15
ram:000ae4a6  shl 0x8,r13
ram:000ae4a8  or r13,r15
ram:000ae4aa  add -0x1,r25
ram:000ae4ac  add -0x1,r28
ram:000ae4ae  zxb r28
ram:000ae4b0  shl 0x4,r29
ram:000ae4b2  zxb r29
ram:000ae4b4  br 0x000ae50e
ram:000ae4b6  LAB_ram_000ae4b6: andi 0x1,r28,r17
ram:000ae4ba  bne 0x000ae4d6
ram:000ae4bc  cmp r0,r28
ram:000ae4be  bne 0x000ae4c8
ram:000ae4c0  ld.bu 0x1[r26],r29
ram:000ae4c4  add 0x1,r26
ram:000ae4c6  br 0x000ae4ca
ram:000ae4c8  LAB_ram_000ae4c8: mov 0x0,r28
ram:000ae4ca  LAB_ram_000ae4ca: mov r29,r14
ram:000ae4cc  shr 0x4,r14
ram:000ae4ce  zxb r14
ram:000ae4d0  andi 0xf,r29,r12
ram:000ae4d4  br 0x000ae4ee
ram:000ae4d6  LAB_ram_000ae4d6: shr 0x4,r29
ram:000ae4d8  andi 0xf,r29,r14
ram:000ae4dc  ld.bu 0x1[r26],r29
ram:000ae4e0  add 0x1,r26
ram:000ae4e2  mov r29,r16
ram:000ae4e4  sar 0x4,r16
ram:000ae4e6  mov r16,r12
ram:000ae4e8  zxb r12
ram:000ae4ea  shl 0x4,r29
ram:000ae4ec  zxb r29
ram:000ae4ee  LAB_ram_000ae4ee: add r21,r14
ram:000ae4f0  ld.bu 0x0[r14],r13
ram:000ae4f4  ld.w 0x0[r23],r14
ram:000ae4f8  mov r9,r10
ram:000ae4fa  add r21,r12
ram:000ae4fc  ld.bu 0x0[r12],r11
ram:000ae500  shl 0x1,r10
ram:000ae502  add r14,r10
ram:000ae504  add -0x2,r25
ram:000ae506  shl 0x8,r11
ram:000ae508  or r13,r11
ram:000ae50a  andi 0xffff,r11,r15
ram:000ae50e  LAB_ram_000ae50e: st.h r15,0x0[r10]
ram:000ae512  add 0x1,r9
ram:000ae514  LAB_ram_000ae514: cmp 0x2,r25
ram:000ae516  bge 0x000ae4b6
ram:000ae518  cmp r0,r25
ram:000ae51a  ble 0x000ae552
ram:000ae51c  ld.w 0x0[r23],r12
ram:000ae520  shl 0x1,r9
ram:000ae522  add r12,r9
ram:000ae524  ld.hu 0x0[r9],r12
ram:000ae528  cmp r0,r28
ram:000ae52a  bne 0x000ae530
ram:000ae52c  ld.bu 0x1[r26],r29
ram:000ae530  LAB_ram_000ae530: cmp r0,r21
ram:000ae532  be 0x000ae542
ram:000ae534  shr 0x4,r29
ram:000ae536  andi 0xf,r29,r10
ram:000ae53a  add r21,r10
ram:000ae53c  ld.bu 0x0[r10],r17
ram:000ae540  br 0x000ae548
ram:000ae542  LAB_ram_000ae542: shr 0x4,r29
ram:000ae544  andi 0xf,r29,r17
ram:000ae548  LAB_ram_000ae548: andi 0xff00,r12,r11
ram:000ae54c  or r11,r17
ram:000ae54e  st.h r17,0x0[r9]
ram:000ae552  LAB_ram_000ae552: ld.w 0x74[sp],r19
ram:000ae556  ld.w 0x70[sp],r18
ram:000ae55a  add r18,r19
ram:000ae55c  st.w r19,0x74[sp]
ram:000ae560  ld.w 0x14[sp],r19
ram:000ae564  addi 0x200,r20,r20
ram:000ae568  add 0x1,r19
ram:000ae56a  st.w r19,0x14[sp]
ram:000ae56e  LAB_ram_000ae56e: ld.w 0x14[sp],r19
ram:000ae572  ld.w 0x3c[sp],r18
ram:000ae576  cmp r18,r19
ram:000ae578  bge 0x000ae57e
ram:000ae57a  jr 0x000ae310
ram:000ae57e  LAB_ram_000ae57e: jr 0x000af072
ram:000ae582  LAB_ram_000ae582: ld.w 0x7c[sp],r19
ram:000ae586  cmp r0,r19
ram:000ae588  bne 0x000ae64a
ram:000ae58a  ld.w 0x34[sp],r25
ram:000ae58e  ld.w 0x3c[sp],r24
ram:000ae592  ld.w 0x70[sp],r20
ram:000ae596  ld.w 0x74[sp],r27
ram:000ae59a  shl 0x3,r7
ram:000ae59c  mov r7,r12
ram:000ae59e  sar 0x1f,r12
ram:000ae5a0  shr 0x1d,r12
ram:000ae5a2  add r12,r7
ram:000ae5a4  ld.w 0x0[r23],r14
ram:000ae5a8  ld.w 0x38[sp],r29
ram:000ae5ac  sar 0x3,r7
ram:000ae5ae  shl 0xa,r7
ram:000ae5b0  add r14,r7
ram:000ae5b2  add r7,r29
ram:000ae5b4  br 0x000ae5be
ram:000ae5b6  LAB_ram_000ae5b6: jarl 0x00008ac0,lp
ram:000ae5ba  jarl 0x00067bb4,lp
ram:000ae5be  LAB_ram_000ae5be: mov 0x2000060,r10
ram:000ae5c4  ld.h 0x0[r10],r10
ram:000ae5c8  shr 0x8,r10
ram:000ae5ca  bc 0x000ae5b6
ram:000ae5cc  mov 0x2000058,r16
ram:000ae5d2  mov 0x2000052,r10
ram:000ae5d8  mov 0x2000056,r13
ram:000ae5de  mov 0x2000054,r15
ram:000ae5e4  st.h r29,0x0[r15]
ram:000ae5e8  shr 0x10,r29
ram:000ae5ea  st.h r29,0x0[r13]
ram:000ae5ee  st.h r27,0x0[r21]
ram:000ae5f2  shr 0x10,r27
ram:000ae5f4  st.h r27,0x0[r10]
ram:000ae5f8  st.h r20,0x0[r16]
ram:000ae5fc  mov 0x200005c,r15
ram:000ae602  addi -0x1,r25,r14
ram:000ae606  st.h r14,0x0[r15]
ram:000ae60a  mov 0x200005e,r13
ram:000ae610  addi -0x1,r24,r12
ram:000ae614  st.h r12,0x0[r13]
ram:000ae618  movhi 0x10d,r0,r10
ram:000ae61c  ld.b 0x4fe8[r10],r10
ram:000ae620  mov 0x4,r12
ram:000ae622  shr 0x2,r10
ram:000ae624  bc 0x000ae628
ram:000ae626  mov 0x2,r12
ram:000ae628  LAB_ram_000ae628: mov 0x2000066,r15
ram:000ae62e  st.h r12,0x0[r15]
ram:000ae632  mov 0x2000064,r14
ram:000ae638  mov 0xc,r13
ram:000ae63a  st.h r13,0x0[r14]
ram:000ae63e  mov 0x2000062,r14
ram:000ae644  mov r0,r29
ram:000ae646  jr 0x000af060
ram:000ae64a  LAB_ram_000ae64a: st.w r0,0x14[sp]
ram:000ae64e  mov r7,r20
ram:000ae650  shl 0x9,r20
ram:000ae652  st.w r23,0x24[sp]
ram:000ae656  mov 0x8ac0,r19
ram:000ae65c  st.w r19,0x28[sp]
ram:000ae660  movea -0x100,r0,r22
ram:000ae664  mov 0xffff00ff,r21
ram:000ae66a  jr 0x000af04e
ram:000ae66e  LAB_ram_000ae66e: ld.w 0x38[sp],r27
ram:000ae672  movhi 0x10d,r0,r16
ram:000ae676  ld.b 0x4fe8[r16],r16
ram:000ae67a  ld.w 0x74[sp],r29
ram:000ae67e  ld.w 0x34[sp],r25
ram:000ae682  ld.w 0x7c[sp],r28
ram:000ae686  shr 0x2,r16
ram:000ae688  bnc 0x000ae68e
ram:000ae68a  jr 0x000aee3a
ram:000ae68e  LAB_ram_000ae68e: andi 0x1,r27,r19
ram:000ae692  st.w r19,0x2c[sp]
ram:000ae696  cmp r0,r28
ram:000ae698  bne 0x000ae69e
ram:000ae69a  jr 0x000aeafc
ram:000ae69e  LAB_ram_000ae69e: cmp r0,r19
ram:000ae6a0  be 0x000ae704
ram:000ae6a2  ld.bu 0x0[r29],r26
ram:000ae6a6  add 0x1,r29
ram:000ae6a8  add r28,r26
ram:000ae6aa  ld.bu 0x0[r26],r12
ram:000ae6ae  mov r27,r26
ram:000ae6b0  sar 0x1,r26
ram:000ae6b2  add r20,r26
ram:000ae6b4  mov r12,r24
ram:000ae6b6  zxb r24
ram:000ae6b8  br 0x000ae6c2
ram:000ae6ba  LAB_ram_000ae6ba: jarl 0x00008ac0,lp
ram:000ae6be  jarl 0x00067bb4,lp
ram:000ae6c2  LAB_ram_000ae6c2: mov 0x2000060,r16
ram:000ae6c8  ld.h 0x0[r16],r16
ram:000ae6cc  shr 0x8,r16
ram:000ae6ce  bc 0x000ae6ba
ram:000ae6d0  ld.w 0x0[r23],r12
ram:000ae6d4  mov r26,r14
ram:000ae6d6  shl 0x1,r14
ram:000ae6d8  ld.w 0x2c[sp],r19
ram:000ae6dc  add r12,r14
ram:000ae6de  ld.hu 0x0[r14],r13
ram:000ae6e2  cmp 0x1,r19
ram:000ae6e4  bc 0x000ae6ea
ram:000ae6e6  be 0x000ae6f4
ram:000ae6e8  br 0x000ae6fc
ram:000ae6ea  LAB_ram_000ae6ea: andi 0xff00,r13,r13
ram:000ae6ee  or r24,r13
ram:000ae6f0  zxh r13
ram:000ae6f2  br 0x000ae6fc
ram:000ae6f4  LAB_ram_000ae6f4: zxb r13
ram:000ae6f6  shl 0x8,r24
ram:000ae6f8  or r24,r13
ram:000ae6fa  zxh r13
ram:000ae6fc  LAB_ram_000ae6fc: st.h r13,0x0[r14]
ram:000ae700  add 0x1,r27
ram:000ae702  add -0x1,r25
ram:000ae704  LAB_ram_000ae704: mov r27,r9
ram:000ae706  sar 0x1,r9
ram:000ae708  add r20,r9
ram:000ae70a  mov -0x2,r13
ram:000ae70c  and r25,r13
ram:000ae70e  add r13,r27
ram:000ae710  mov 0x9,r11
ram:000ae712  sub r25,r11
ram:000ae714  subr r0,r11
ram:000ae716  sar 0x3,r11
ram:000ae718  addi 0x1,r11,r15
ram:000ae71c  cmp r0,r15
ram:000ae71e  cmovle r0,r15,r6
ram:000ae722  mov r6,r8
ram:000ae724  shr 0x1,r8
ram:000ae726  bne 0x000ae72c
ram:000ae728  jr 0x000ae862
ram:000ae72c  LAB_ram_000ae72c: ld.w 0x0[r23],r7
ram:000ae730  mov r8,r13
ram:000ae732  shl 0x4,r13
ram:000ae734  sub r13,r25
ram:000ae736  LAB_ram_000ae736: ld.bu 0x0[r29],r16
ram:000ae73a  mov r9,r10
ram:000ae73c  ld.bu 0x1[r29],r13
ram:000ae740  shl 0x1,r10
ram:000ae742  add r28,r16
ram:000ae744  ld.bu 0x0[r16],r15
ram:000ae748  add r28,r13
ram:000ae74a  ld.bu 0x0[r13],r12
ram:000ae74e  add r7,r10
ram:000ae750  addi 0x1,r9,r14
ram:000ae754  shl 0x8,r12
ram:000ae756  or r15,r12
ram:000ae758  st.h r12,0x0[r10]
ram:000ae75c  ld.bu 0x2[r29],r12
ram:000ae760  ld.bu 0x3[r29],r17
ram:000ae764  addi 0x2,r9,r10
ram:000ae768  shl 0x1,r14
ram:000ae76a  add r28,r17
ram:000ae76c  ld.bu 0x0[r17],r16
ram:000ae770  add r28,r12
ram:000ae772  ld.bu 0x0[r12],r11
ram:000ae776  shl 0x8,r16
ram:000ae778  add r7,r14
ram:000ae77a  or r11,r16
ram:000ae77c  st.h r16,0x0[r14]
ram:000ae780  ld.bu 0x4[r29],r16
ram:000ae784  ld.bu 0x5[r29],r13
ram:000ae788  shl 0x1,r10
ram:000ae78a  add r28,r16
ram:000ae78c  add r28,r13
ram:000ae78e  ld.bu 0x0[r13],r12
ram:000ae792  ld.bu 0x0[r16],r15
ram:000ae796  add r7,r10
ram:000ae798  addi 0x3,r9,r14
ram:000ae79c  shl 0x8,r12
ram:000ae79e  or r15,r12
ram:000ae7a0  st.h r12,0x0[r10]
ram:000ae7a4  ld.bu 0x6[r29],r12
ram:000ae7a8  ld.bu 0x7[r29],r17
ram:000ae7ac  shl 0x1,r14
ram:000ae7ae  add r7,r14
ram:000ae7b0  add r28,r12
ram:000ae7b2  add r28,r17
ram:000ae7b4  ld.bu 0x0[r17],r16
ram:000ae7b8  ld.bu 0x0[r12],r11
ram:000ae7bc  add 0x4,r9
ram:000ae7be  addi 0x1,r9,r15
ram:000ae7c2  shl 0x8,r16
ram:000ae7c4  or r11,r16
ram:000ae7c6  st.h r16,0x0[r14]
ram:000ae7ca  ld.bu 0x8[r29],r17
ram:000ae7ce  ld.bu 0x9[r29],r14
ram:000ae7d2  mov r9,r11
ram:000ae7d4  add r28,r17
ram:000ae7d6  ld.bu 0x0[r17],r16
ram:000ae7da  add r28,r14
ram:000ae7dc  ld.bu 0x0[r14],r13
ram:000ae7e0  shl 0x1,r11
ram:000ae7e2  add r7,r11
ram:000ae7e4  shl 0x8,r13
ram:000ae7e6  or r16,r13
ram:000ae7e8  st.h r13,0x0[r11]
ram:000ae7ec  ld.bu 0xa[r29],r13
ram:000ae7f0  ld.bu 0xb[r29],r10
ram:000ae7f4  shl 0x1,r15
ram:000ae7f6  add r28,r13
ram:000ae7f8  add r28,r10
ram:000ae7fa  ld.bu 0x0[r10],r17
ram:000ae7fe  ld.bu 0x0[r13],r12
ram:000ae802  add r7,r15
ram:000ae804  addi 0x2,r9,r11
ram:000ae808  shl 0x8,r17
ram:000ae80a  or r12,r17
ram:000ae80c  st.h r17,0x0[r15]
ram:000ae810  ld.bu 0xc[r29],r17
ram:000ae814  ld.bu 0xd[r29],r14
ram:000ae818  addi 0x3,r9,r15
ram:000ae81c  shl 0x1,r11
ram:000ae81e  add r28,r17
ram:000ae820  add r28,r14
ram:000ae822  ld.bu 0x0[r14],r13
ram:000ae826  ld.bu 0x0[r17],r16
ram:000ae82a  shl 0x1,r15
ram:000ae82c  add r7,r11
ram:000ae82e  shl 0x8,r13
ram:000ae830  or r16,r13
ram:000ae832  st.h r13,0x0[r11]
ram:000ae836  ld.bu 0xf[r29],r10
ram:000ae83a  ld.bu 0xe[r29],r13
ram:000ae83e  add r7,r15
ram:000ae840  add r28,r10
ram:000ae842  ld.bu 0x0[r10],r17
ram:000ae846  add r28,r13
ram:000ae848  ld.bu 0x0[r13],r12
ram:000ae84c  add 0x4,r9
ram:000ae84e  shl 0x8,r17
ram:000ae850  addi 0x10,r29,r29
ram:000ae854  or r12,r17
ram:000ae856  st.h r17,0x0[r15]
ram:000ae85a  add -0x1,r8
ram:000ae85c  be 0x000ae862
ram:000ae85e  jr 0x000ae736
ram:000ae862  LAB_ram_000ae862: andi 0x1,r6,r8
ram:000ae866  be 0x000ae908
ram:000ae868  ld.w 0x0[r23],r7
ram:000ae86c  mov r8,r13
ram:000ae86e  shl 0x3,r13
ram:000ae870  sub r13,r25
ram:000ae872  LAB_ram_000ae872: ld.bu 0x0[r29],r16
ram:000ae876  mov r9,r10
ram:000ae878  ld.bu 0x1[r29],r13
ram:000ae87c  shl 0x1,r10
ram:000ae87e  add r28,r16
ram:000ae880  ld.bu 0x0[r16],r15
ram:000ae884  add r28,r13
ram:000ae886  ld.bu 0x0[r13],r12
ram:000ae88a  add r7,r10
ram:000ae88c  addi 0x1,r9,r14
ram:000ae890  shl 0x8,r12
ram:000ae892  or r15,r12
ram:000ae894  st.h r12,0x0[r10]
ram:000ae898  ld.bu 0x2[r29],r12
ram:000ae89c  ld.bu 0x3[r29],r17
ram:000ae8a0  addi 0x2,r9,r10
ram:000ae8a4  shl 0x1,r14
ram:000ae8a6  add r28,r17
ram:000ae8a8  ld.bu 0x0[r17],r16
ram:000ae8ac  add r28,r12
ram:000ae8ae  ld.bu 0x0[r12],r11
ram:000ae8b2  shl 0x8,r16
ram:000ae8b4  add r7,r14
ram:000ae8b6  or r11,r16
ram:000ae8b8  st.h r16,0x0[r14]
ram:000ae8bc  ld.bu 0x4[r29],r16
ram:000ae8c0  ld.bu 0x5[r29],r13
ram:000ae8c4  shl 0x1,r10
ram:000ae8c6  add r28,r16
ram:000ae8c8  add r28,r13
ram:000ae8ca  ld.bu 0x0[r13],r12
ram:000ae8ce  ld.bu 0x0[r16],r15
ram:000ae8d2  add r7,r10
ram:000ae8d4  addi 0x3,r9,r14
ram:000ae8d8  shl 0x8,r12
ram:000ae8da  or r15,r12
ram:000ae8dc  st.h r12,0x0[r10]
ram:000ae8e0  ld.bu 0x6[r29],r12
ram:000ae8e4  ld.bu 0x7[r29],r17
ram:000ae8e8  shl 0x1,r14
ram:000ae8ea  add r7,r14
ram:000ae8ec  add r28,r12
ram:000ae8ee  add r28,r17
ram:000ae8f0  ld.bu 0x0[r17],r16
ram:000ae8f4  ld.bu 0x0[r12],r11
ram:000ae8f8  add 0x8,r29
ram:000ae8fa  add 0x4,r9
ram:000ae8fc  shl 0x8,r16
ram:000ae8fe  or r11,r16
ram:000ae900  st.h r16,0x0[r14]
ram:000ae904  add -0x1,r8
ram:000ae906  bne 0x000ae872
ram:000ae908  LAB_ram_000ae908: mov 0x2,r12
ram:000ae90a  sub r25,r12
ram:000ae90c  subr r0,r12
ram:000ae90e  sar 0x1,r12
ram:000ae910  addi 0x1,r12,r16
ram:000ae914  cmp r0,r16
ram:000ae916  cmovle r0,r16,r6
ram:000ae91a  mov r6,r8
ram:000ae91c  shr 0x3,r8
ram:000ae91e  bne 0x000ae924
ram:000ae920  jr 0x000aea5a
ram:000ae924  LAB_ram_000ae924: ld.w 0x0[r23],r7
ram:000ae928  mov r8,r14
ram:000ae92a  shl 0x4,r14
ram:000ae92c  sub r14,r25
ram:000ae92e  LAB_ram_000ae92e: ld.bu 0x1[r29],r16
ram:000ae932  ld.bu 0x0[r29],r11
ram:000ae936  add r28,r16
ram:000ae938  ld.bu 0x0[r16],r15
ram:000ae93c  add r28,r11
ram:000ae93e  ld.bu 0x0[r11],r10
ram:000ae942  mov r9,r11
ram:000ae944  shl 0x8,r15
ram:000ae946  shl 0x1,r11
ram:000ae948  or r10,r15
ram:000ae94a  add r7,r11
ram:000ae94c  st.h r15,0x0[r11]
ram:000ae950  ld.bu 0x3[r29],r14
ram:000ae954  ld.bu 0x2[r29],r17
ram:000ae958  add 0x1,r9
ram:000ae95a  add r28,r14
ram:000ae95c  ld.bu 0x0[r14],r13
ram:000ae960  add r28,r17
ram:000ae962  ld.bu 0x0[r17],r16
ram:000ae966  shl 0x8,r13
ram:000ae968  mov r9,r17
ram:000ae96a  shl 0x1,r17
ram:000ae96c  or r16,r13
ram:000ae96e  add r7,r17
ram:000ae970  st.h r13,0x0[r17]
ram:000ae974  ld.bu 0x5[r29],r12
ram:000ae978  ld.bu 0x4[r29],r15
ram:000ae97c  add 0x1,r9
ram:000ae97e  add r28,r12
ram:000ae980  ld.bu 0x0[r12],r11
ram:000ae984  add r28,r15
ram:000ae986  ld.bu 0x0[r15],r14
ram:000ae98a  mov r9,r15
ram:000ae98c  shl 0x8,r11
ram:000ae98e  or r14,r11
ram:000ae990  shl 0x1,r15
ram:000ae992  add r7,r15
ram:000ae994  st.h r11,0x0[r15]
ram:000ae998  ld.bu 0x7[r29],r10
ram:000ae99c  ld.bu 0x6[r29],r13
ram:000ae9a0  add 0x1,r9
ram:000ae9a2  add r28,r10
ram:000ae9a4  ld.bu 0x0[r10],r17
ram:000ae9a8  add r28,r13
ram:000ae9aa  ld.bu 0x0[r13],r12
ram:000ae9ae  mov r9,r13
ram:000ae9b0  shl 0x8,r17
ram:000ae9b2  shl 0x1,r13
ram:000ae9b4  or r12,r17
ram:000ae9b6  add r7,r13
ram:000ae9b8  st.h r17,0x0[r13]
ram:000ae9bc  ld.bu 0x9[r29],r16
ram:000ae9c0  ld.bu 0x8[r29],r11
ram:000ae9c4  add 0x1,r9
ram:000ae9c6  add r28,r16
ram:000ae9c8  ld.bu 0x0[r16],r15
ram:000ae9cc  add r28,r11
ram:000ae9ce  ld.bu 0x0[r11],r10
ram:000ae9d2  mov r9,r11
ram:000ae9d4  shl 0x8,r15
ram:000ae9d6  shl 0x1,r11
ram:000ae9d8  or r10,r15
ram:000ae9da  add r7,r11
ram:000ae9dc  st.h r15,0x0[r11]
ram:000ae9e0  ld.bu 0xb[r29],r14
ram:000ae9e4  ld.bu 0xa[r29],r17
ram:000ae9e8  add r28,r14
ram:000ae9ea  ld.bu 0x0[r14],r13
ram:000ae9ee  add 0x1,r9
ram:000ae9f0  add r28,r17
ram:000ae9f2  ld.bu 0x0[r17],r16
ram:000ae9f6  shl 0x8,r13
ram:000ae9f8  mov r9,r17
ram:000ae9fa  shl 0x1,r17
ram:000ae9fc  or r16,r13
ram:000ae9fe  add r7,r17
ram:000aea00  st.h r13,0x0[r17]
ram:000aea04  ld.bu 0xd[r29],r12
ram:000aea08  ld.bu 0xc[r29],r15
ram:000aea0c  add 0x1,r9
ram:000aea0e  add r28,r12
ram:000aea10  ld.bu 0x0[r12],r11
ram:000aea14  add r28,r15
ram:000aea16  ld.bu 0x0[r15],r14
ram:000aea1a  mov r9,r15
ram:000aea1c  shl 0x8,r11
ram:000aea1e  shl 0x1,r15
ram:000aea20  or r14,r11
ram:000aea22  add r7,r15
ram:000aea24  st.h r11,0x0[r15]
ram:000aea28  ld.bu 0xf[r29],r10
ram:000aea2c  ld.bu 0xe[r29],r13
ram:000aea30  add 0x1,r9
ram:000aea32  addi 0x10,r29,r29
ram:000aea36  add r28,r10
ram:000aea38  ld.bu 0x0[r10],r17
ram:000aea3c  add r28,r13
ram:000aea3e  ld.bu 0x0[r13],r12
ram:000aea42  mov r9,r13
ram:000aea44  shl 0x8,r17
ram:000aea46  shl 0x1,r13
ram:000aea48  or r12,r17
ram:000aea4a  add r7,r13
ram:000aea4c  st.h r17,0x0[r13]
ram:000aea50  add 0x1,r9
ram:000aea52  add -0x1,r8
ram:000aea54  be 0x000aea5a
ram:000aea56  jr 0x000ae92e
ram:000aea5a  LAB_ram_000aea5a: andi 0x7,r6,r8
ram:000aea5e  be 0x000aea94
ram:000aea60  ld.w 0x0[r23],r11
ram:000aea64  mov r8,r12
ram:000aea66  shl 0x1,r12
ram:000aea68  sub r12,r25
ram:000aea6a  LAB_ram_000aea6a: ld.bu 0x1[r29],r14
ram:000aea6e  ld.bu 0x0[r29],r17
ram:000aea72  add 0x2,r29
ram:000aea74  add r28,r14
ram:000aea76  ld.bu 0x0[r14],r13
ram:000aea7a  add r28,r17
ram:000aea7c  ld.bu 0x0[r17],r16
ram:000aea80  mov r9,r17
ram:000aea82  shl 0x8,r13
ram:000aea84  shl 0x1,r17
ram:000aea86  or r16,r13
ram:000aea88  add r11,r17
ram:000aea8a  st.h r13,0x0[r17]
ram:000aea8e  add 0x1,r9
ram:000aea90  add -0x1,r8
ram:000aea92  bne 0x000aea6a
ram:000aea94  LAB_ram_000aea94: cmp r0,r25
ram:000aea96  bgt 0x000aea9c
ram:000aea98  jr 0x000af032
ram:000aea9c  LAB_ram_000aea9c: ld.bu 0x0[r29],r26
ram:000aeaa0  mov r27,r29
ram:000aeaa2  sar 0x1,r29
ram:000aeaa4  add r28,r26
ram:000aeaa6  ld.bu 0x0[r26],r15
ram:000aeaaa  add r20,r29
ram:000aeaac  mov r15,r28
ram:000aeaae  zxb r28
ram:000aeab0  br 0x000aeaba
ram:000aeab2  LAB_ram_000aeab2: jarl 0x00008ac0,lp
ram:000aeab6  jarl 0x00067bb4,lp
ram:000aeaba  LAB_ram_000aeaba: mov 0x2000060,r11
ram:000aeac0  ld.h 0x0[r11],r11
ram:000aeac4  shr 0x8,r11
ram:000aeac6  bc 0x000aeab2
ram:000aeac8  ld.w 0x0[r23],r15
ram:000aeacc  mov r29,r17
ram:000aeace  shl 0x1,r17
ram:000aead0  andi 0x1,r27,r10
ram:000aead4  add r15,r17
ram:000aead6  ld.hu 0x0[r17],r16
ram:000aeada  cmp 0x1,r10
ram:000aeadc  bc 0x000aeae4
ram:000aeade  be 0x000aeaf0
ram:000aeae0  jr 0x000af02e
ram:000aeae4  LAB_ram_000aeae4: andi 0xff00,r16,r16
ram:000aeae8  or r28,r16
ram:000aeaea  zxh r16
ram:000aeaec  jr 0x000af02e
ram:000aeaf0  LAB_ram_000aeaf0: zxb r16
ram:000aeaf2  shl 0x8,r28
ram:000aeaf4  or r28,r16
ram:000aeaf6  zxh r16
ram:000aeaf8  jr 0x000af02e
ram:000aeafc  LAB_ram_000aeafc: mov r19,r24
ram:000aeafe  cmp r0,r24
ram:000aeb00  be 0x000aeb56
ram:000aeb02  ld.bu 0x0[r29],r26
ram:000aeb06  add 0x1,r29
ram:000aeb08  mov r27,r28
ram:000aeb0a  sar 0x1,r28
ram:000aeb0c  add r20,r28
ram:000aeb0e  br 0x000aeb18
ram:000aeb10  LAB_ram_000aeb10: jarl 0x00008ac0,lp
ram:000aeb14  jarl 0x00067bb4,lp
ram:000aeb18  LAB_ram_000aeb18: mov 0x2000060,r14
ram:000aeb1e  ld.h 0x0[r14],r14
ram:000aeb22  shr 0x8,r14
ram:000aeb24  bc 0x000aeb10
ram:000aeb26  ld.w 0x0[r23],r10
ram:000aeb2a  mov r28,r12
ram:000aeb2c  shl 0x1,r12
ram:000aeb2e  add r10,r12
ram:000aeb30  ld.hu 0x0[r12],r11
ram:000aeb34  cmp 0x1,r24
ram:000aeb36  bc 0x000aeb3c
ram:000aeb38  be 0x000aeb46
ram:000aeb3a  br 0x000aeb4e
ram:000aeb3c  LAB_ram_000aeb3c: andi 0xff00,r11,r11
ram:000aeb40  or r26,r11
ram:000aeb42  zxh r11
ram:000aeb44  br 0x000aeb4e
ram:000aeb46  LAB_ram_000aeb46: zxb r11
ram:000aeb48  shl 0x8,r26
ram:000aeb4a  or r26,r11
ram:000aeb4c  zxh r11
ram:000aeb4e  LAB_ram_000aeb4e: st.h r11,0x0[r12]
ram:000aeb52  add 0x1,r27
ram:000aeb54  add -0x1,r25
ram:000aeb56  LAB_ram_000aeb56: mov r27,r9
ram:000aeb58  sar 0x1,r9
ram:000aeb5a  add r20,r9
ram:000aeb5c  mov -0x2,r11
ram:000aeb5e  and r25,r11
ram:000aeb60  add r11,r27
ram:000aeb62  mov 0x8,r16
ram:000aeb64  sub r25,r16
ram:000aeb66  subr r0,r16
ram:000aeb68  sar 0x3,r16
ram:000aeb6a  addi 0x1,r16,r14
ram:000aeb6e  cmp r0,r14
ram:000aeb70  cmovle r0,r14,r6
ram:000aeb74  mov r6,r8
ram:000aeb76  shr 0x1,r8
ram:000aeb78  be 0x000aec4c
ram:000aeb7a  ld.w 0x0[r23],r7
ram:000aeb7e  mov r8,r12
ram:000aeb80  shl 0x4,r12
ram:000aeb82  sub r12,r25
ram:000aeb84  LAB_ram_000aeb84: addi 0x3,r9,r14
ram:000aeb88  addi 0x2,r9,r13
ram:000aeb8c  addi 0x1,r9,r12
ram:000aeb90  mov r9,r17
ram:000aeb92  ld.bu 0x1[r29],r15
ram:000aeb96  ld.bu 0x0[r29],r16
ram:000aeb9a  shl 0x1,r17
ram:000aeb9c  add r7,r17
ram:000aeb9e  shl 0x8,r15
ram:000aeba0  or r16,r15
ram:000aeba2  st.h r15,0x0[r17]
ram:000aeba6  ld.bu 0x3[r29],r16
ram:000aebaa  ld.bu 0x2[r29],r17
ram:000aebae  shl 0x1,r12
ram:000aebb0  add r7,r12
ram:000aebb2  shl 0x8,r16
ram:000aebb4  or r17,r16
ram:000aebb6  st.h r16,0x0[r12]
ram:000aebba  ld.bu 0x5[r29],r17
ram:000aebbe  add 0x4,r9
ram:000aebc0  ld.bu 0x4[r29],r10
ram:000aebc4  shl 0x1,r13
ram:000aebc6  add r7,r13
ram:000aebc8  shl 0x8,r17
ram:000aebca  or r10,r17
ram:000aebcc  st.h r17,0x0[r13]
ram:000aebd0  addi 0x1,r9,r17
ram:000aebd4  ld.bu 0x7[r29],r10
ram:000aebd8  ld.bu 0x6[r29],r11
ram:000aebdc  shl 0x1,r14
ram:000aebde  add r7,r14
ram:000aebe0  shl 0x8,r10
ram:000aebe2  or r11,r10
ram:000aebe4  st.h r10,0x0[r14]
ram:000aebe8  mov r9,r14
ram:000aebea  ld.bu 0x9[r29],r12
ram:000aebee  addi 0x2,r9,r10
ram:000aebf2  ld.bu 0x8[r29],r13
ram:000aebf6  shl 0x1,r14
ram:000aebf8  add r7,r14
ram:000aebfa  shl 0x8,r12
ram:000aebfc  or r13,r12
ram:000aebfe  st.h r12,0x0[r14]
ram:000aec02  ld.bu 0xb[r29],r13
ram:000aec06  ld.bu 0xa[r29],r14
ram:000aec0a  shl 0x1,r17
ram:000aec0c  add r7,r17
ram:000aec0e  shl 0x8,r13
ram:000aec10  or r14,r13
ram:000aec12  st.h r13,0x0[r17]
ram:000aec16  ld.bu 0xd[r29],r14
ram:000aec1a  ld.bu 0xc[r29],r15
ram:000aec1e  shl 0x1,r10
ram:000aec20  add r7,r10
ram:000aec22  shl 0x8,r14
ram:000aec24  or r15,r14
ram:000aec26  st.h r14,0x0[r10]
ram:000aec2a  ld.bu 0xf[r29],r15
ram:000aec2e  addi 0x3,r9,r11
ram:000aec32  shl 0x1,r11
ram:000aec34  ld.bu 0xe[r29],r16
ram:000aec38  add r7,r11
ram:000aec3a  shl 0x8,r15
ram:000aec3c  addi 0x10,r29,r29
ram:000aec40  or r16,r15
ram:000aec42  st.h r15,0x0[r11]
ram:000aec46  add 0x4,r9
ram:000aec48  add -0x1,r8
ram:000aec4a  bne 0x000aeb84
ram:000aec4c  LAB_ram_000aec4c: andi 0x1,r6,r8
ram:000aec50  be 0x000aecc2
ram:000aec52  ld.w 0x0[r23],r7
ram:000aec56  mov r8,r12
ram:000aec58  shl 0x3,r12
ram:000aec5a  sub r12,r25
ram:000aec5c  LAB_ram_000aec5c: addi 0x3,r9,r14
ram:000aec60  addi 0x2,r9,r13
ram:000aec64  addi 0x1,r9,r12
ram:000aec68  mov r9,r17
ram:000aec6a  ld.bu 0x1[r29],r15
ram:000aec6e  ld.bu 0x0[r29],r16
ram:000aec72  shl 0x1,r17
ram:000aec74  add r7,r17
ram:000aec76  shl 0x8,r15
ram:000aec78  or r16,r15
ram:000aec7a  st.h r15,0x0[r17]
ram:000aec7e  ld.bu 0x3[r29],r16
ram:000aec82  ld.bu 0x2[r29],r17
ram:000aec86  shl 0x1,r12
ram:000aec88  add r7,r12
ram:000aec8a  shl 0x8,r16
ram:000aec8c  or r17,r16
ram:000aec8e  st.h r16,0x0[r12]
ram:000aec92  ld.bu 0x5[r29],r17
ram:000aec96  ld.bu 0x4[r29],r10
ram:000aec9a  shl 0x1,r13
ram:000aec9c  add r7,r13
ram:000aec9e  shl 0x8,r17
ram:000aeca0  or r10,r17
ram:000aeca2  st.h r17,0x0[r13]
ram:000aeca6  ld.bu 0x7[r29],r10
ram:000aecaa  shl 0x1,r14
ram:000aecac  ld.bu 0x6[r29],r11
ram:000aecb0  add r7,r14
ram:000aecb2  shl 0x8,r10
ram:000aecb4  add 0x8,r29
ram:000aecb6  or r11,r10
ram:000aecb8  st.h r10,0x0[r14]
ram:000aecbc  add 0x4,r9
ram:000aecbe  add -0x1,r8
ram:000aecc0  bne 0x000aec5c
ram:000aecc2  LAB_ram_000aecc2: mov 0x2,r15
ram:000aecc4  sub r25,r15
ram:000aecc6  subr r0,r15
ram:000aecc8  sar 0x1,r15
ram:000aecca  addi 0x1,r15,r11
ram:000aecce  cmp r0,r11
ram:000aecd0  cmovle r0,r11,r6
ram:000aecd4  mov r6,r8
ram:000aecd6  shr 0x3,r8
ram:000aecd8  be 0x000aedac
ram:000aecda  ld.w 0x0[r23],r7
ram:000aecde  mov r8,r17
ram:000aece0  shl 0x4,r17
ram:000aece2  sub r17,r25
ram:000aece4  LAB_ram_000aece4: ld.bu 0x1[r29],r14
ram:000aece8  ld.bu 0x0[r29],r15
ram:000aecec  mov r9,r10
ram:000aecee  shl 0x1,r10
ram:000aecf0  shl 0x8,r14
ram:000aecf2  or r15,r14
ram:000aecf4  add r7,r10
ram:000aecf6  st.h r14,0x0[r10]
ram:000aecfa  ld.bu 0x3[r29],r16
ram:000aecfe  ld.bu 0x2[r29],r17
ram:000aed02  add 0x1,r9
ram:000aed04  mov r9,r12
ram:000aed06  shl 0x8,r16
ram:000aed08  or r17,r16
ram:000aed0a  shl 0x1,r12
ram:000aed0c  add r7,r12
ram:000aed0e  st.h r16,0x0[r12]
ram:000aed12  ld.bu 0x5[r29],r10
ram:000aed16  ld.bu 0x4[r29],r11
ram:000aed1a  add 0x1,r9
ram:000aed1c  mov r9,r14
ram:000aed1e  shl 0x8,r10
ram:000aed20  or r11,r10
ram:000aed22  shl 0x1,r14
ram:000aed24  add r7,r14
ram:000aed26  st.h r10,0x0[r14]
ram:000aed2a  ld.bu 0x7[r29],r12
ram:000aed2e  ld.bu 0x6[r29],r13
ram:000aed32  add 0x1,r9
ram:000aed34  mov r9,r16
ram:000aed36  shl 0x8,r12
ram:000aed38  or r13,r12
ram:000aed3a  shl 0x1,r16
ram:000aed3c  add r7,r16
ram:000aed3e  st.h r12,0x0[r16]
ram:000aed42  ld.bu 0x9[r29],r14
ram:000aed46  ld.bu 0x8[r29],r15
ram:000aed4a  add 0x1,r9
ram:000aed4c  mov r9,r10
ram:000aed4e  shl 0x8,r14
ram:000aed50  or r15,r14
ram:000aed52  shl 0x1,r10
ram:000aed54  add r7,r10
ram:000aed56  st.h r14,0x0[r10]
ram:000aed5a  ld.bu 0xb[r29],r16
ram:000aed5e  ld.bu 0xa[r29],r17
ram:000aed62  add 0x1,r9
ram:000aed64  mov r9,r12
ram:000aed66  shl 0x8,r16
ram:000aed68  or r17,r16
ram:000aed6a  shl 0x1,r12
ram:000aed6c  add r7,r12
ram:000aed6e  st.h r16,0x0[r12]
ram:000aed72  ld.bu 0xd[r29],r10
ram:000aed76  ld.bu 0xc[r29],r11
ram:000aed7a  add 0x1,r9
ram:000aed7c  mov r9,r14
ram:000aed7e  shl 0x8,r10
ram:000aed80  or r11,r10
ram:000aed82  shl 0x1,r14
ram:000aed84  add r7,r14
ram:000aed86  st.h r10,0x0[r14]
ram:000aed8a  ld.bu 0xf[r29],r12
ram:000aed8e  ld.bu 0xe[r29],r13
ram:000aed92  add 0x1,r9
ram:000aed94  mov r9,r16
ram:000aed96  shl 0x8,r12
ram:000aed98  or r13,r12
ram:000aed9a  shl 0x1,r16
ram:000aed9c  add r7,r16
ram:000aed9e  st.h r12,0x0[r16]
ram:000aeda2  addi 0x10,r29,r29
ram:000aeda6  add 0x1,r9
ram:000aeda8  add -0x1,r8
ram:000aedaa  bne 0x000aece4
ram:000aedac  LAB_ram_000aedac: andi 0x7,r6,r8
ram:000aedb0  be 0x000aedda
ram:000aedb2  ld.w 0x0[r23],r10
ram:000aedb6  mov r8,r15
ram:000aedb8  shl 0x1,r15
ram:000aedba  sub r15,r25
ram:000aedbc  LAB_ram_000aedbc: ld.bu 0x1[r29],r12
ram:000aedc0  ld.bu 0x0[r29],r13
ram:000aedc4  mov r9,r16
ram:000aedc6  shl 0x1,r16
ram:000aedc8  shl 0x8,r12
ram:000aedca  or r13,r12
ram:000aedcc  add r10,r16
ram:000aedce  st.h r12,0x0[r16]
ram:000aedd2  add 0x2,r29
ram:000aedd4  add 0x1,r9
ram:000aedd6  add -0x1,r8
ram:000aedd8  bne 0x000aedbc
ram:000aedda  LAB_ram_000aedda: cmp r0,r25
ram:000aeddc  bgt 0x000aede2
ram:000aedde  jr 0x000af032
ram:000aede2  LAB_ram_000aede2: ld.bu 0x0[r29],r26
ram:000aede6  mov r27,r29
ram:000aede8  sar 0x1,r29
ram:000aedea  add r20,r29
ram:000aedec  br 0x000aedf6
ram:000aedee  LAB_ram_000aedee: jarl 0x00008ac0,lp
ram:000aedf2  jarl 0x00067bb4,lp
ram:000aedf6  LAB_ram_000aedf6: mov 0x2000060,r12
ram:000aedfc  ld.h 0x0[r12],r12
ram:000aee00  shr 0x8,r12
ram:000aee02  bc 0x000aedee
ram:000aee04  ld.w 0x0[r23],r16
ram:000aee08  mov r29,r10
ram:000aee0a  shl 0x1,r10
ram:000aee0c  andi 0x1,r27,r11
ram:000aee10  add r16,r10
ram:000aee12  ld.hu 0x0[r10],r17
ram:000aee16  cmp 0x1,r11
ram:000aee18  bc 0x000aee1e
ram:000aee1a  be 0x000aee28
ram:000aee1c  br 0x000aee30
ram:000aee1e  LAB_ram_000aee1e: andi 0xff00,r17,r17
ram:000aee22  or r26,r17
ram:000aee24  zxh r17
ram:000aee26  br 0x000aee30
ram:000aee28  LAB_ram_000aee28: zxb r17
ram:000aee2a  shl 0x8,r26
ram:000aee2c  or r26,r17
ram:000aee2e  zxh r17
ram:000aee30  LAB_ram_000aee30: andi 0xffff,r17,r16
ram:000aee34  mov r10,r17
ram:000aee36  jr 0x000af02e
ram:000aee3a  LAB_ram_000aee3a: cmp r0,r28
ram:000aee3c  bne 0x000aee4c
ram:000aee3e  ld.w 0x24[sp],r19
ram:000aee42  mov r20,r24
ram:000aee44  st.w r19,0x2c[sp]
ram:000aee48  jr 0x000af028
ram:000aee4c  LAB_ram_000aee4c: ld.w 0x34[sp],r19
ram:000aee50  cmp r0,r19
ram:000aee52  cmovle 0x0,r19,r24
ram:000aee56  st.w r24,0x2c[sp]
ram:000aee5a  shr 0x1,r24
ram:000aee5c  be 0x000aef42
ram:000aee5e  ld.w 0x24[sp],r19
ram:000aee62  st.w r20,0x18[sp]
ram:000aee66  st.w r19,0x20[sp]
ram:000aee6a  LAB_ram_000aee6a: ld.bu 0x0[r29],r26
ram:000aee6e  cmp r0,r26
ram:000aee70  be 0x000aeed0
ram:000aee72  add r28,r26
ram:000aee74  ld.bu 0x0[r26],r13
ram:000aee78  ld.w 0x18[sp],r18
ram:000aee7c  mov r27,r26
ram:000aee7e  sar 0x1,r26
ram:000aee80  mov r13,r25
ram:000aee82  zxb r25
ram:000aee84  add r18,r26
ram:000aee86  br 0x000aee90
ram:000aee88  LAB_ram_000aee88: jarl 0x00008ac0,lp
ram:000aee8c  jarl 0x00067bb4,lp
ram:000aee90  LAB_ram_000aee90: mov 0x2000060,r17
ram:000aee96  ld.h 0x0[r17],r17
ram:000aee9a  shr 0x8,r17
ram:000aee9c  bc 0x000aee88
ram:000aee9e  ld.w 0x20[sp],r13
ram:000aeea2  ld.w 0x0[r13],r13
ram:000aeea6  shl 0x1,r26
ram:000aeea8  andi 0x1,r27,r10
ram:000aeeac  add r13,r26
ram:000aeeae  ld.hu 0x0[r26],r14
ram:000aeeb2  cmp 0x1,r10
ram:000aeeb4  bc 0x000aeeba
ram:000aeeb6  be 0x000aeec4
ram:000aeeb8  br 0x000aeecc
ram:000aeeba  LAB_ram_000aeeba: andi 0xff00,r14,r14
ram:000aeebe  or r25,r14
ram:000aeec0  zxh r14
ram:000aeec2  br 0x000aeecc
ram:000aeec4  LAB_ram_000aeec4: zxb r14
ram:000aeec6  shl 0x8,r25
ram:000aeec8  or r25,r14
ram:000aeeca  zxh r14
ram:000aeecc  LAB_ram_000aeecc: st.h r14,0x0[r26]
ram:000aeed0  LAB_ram_000aeed0: ld.bu 0x1[r29],r26
ram:000aeed4  add 0x1,r27
ram:000aeed6  add 0x1,r29
ram:000aeed8  cmp r0,r26
ram:000aeeda  be 0x000aef3a
ram:000aeedc  add r28,r26
ram:000aeede  ld.bu 0x0[r26],r13
ram:000aeee2  ld.w 0x18[sp],r18
ram:000aeee6  mov r27,r26
ram:000aeee8  sar 0x1,r26
ram:000aeeea  mov r13,r25
ram:000aeeec  zxb r25
ram:000aeeee  add r18,r26
ram:000aeef0  br 0x000aeefa
ram:000aeef2  LAB_ram_000aeef2: jarl 0x00008ac0,lp
ram:000aeef6  jarl 0x00067bb4,lp
ram:000aeefa  LAB_ram_000aeefa: mov 0x2000060,r17
ram:000aef00  ld.h 0x0[r17],r17
ram:000aef04  shr 0x8,r17
ram:000aef06  bc 0x000aeef2
ram:000aef08  ld.w 0x20[sp],r13
ram:000aef0c  ld.w 0x0[r13],r13
ram:000aef10  shl 0x1,r26
ram:000aef12  andi 0x1,r27,r10
ram:000aef16  add r13,r26
ram:000aef18  ld.hu 0x0[r26],r14
ram:000aef1c  cmp 0x1,r10
ram:000aef1e  bc 0x000aef24
ram:000aef20  be 0x000aef2e
ram:000aef22  br 0x000aef36
ram:000aef24  LAB_ram_000aef24: andi 0xff00,r14,r14
ram:000aef28  or r25,r14
ram:000aef2a  zxh r14
ram:000aef2c  br 0x000aef36
ram:000aef2e  LAB_ram_000aef2e: zxb r14
ram:000aef30  shl 0x8,r25
ram:000aef32  or r25,r14
ram:000aef34  zxh r14
ram:000aef36  LAB_ram_000aef36: st.h r14,0x0[r26]
ram:000aef3a  LAB_ram_000aef3a: add 0x1,r27
ram:000aef3c  add 0x1,r29
ram:000aef3e  add -0x1,r24
ram:000aef40  bne 0x000aee6a
ram:000aef42  LAB_ram_000aef42: ld.w 0x2c[sp],r19
ram:000aef46  andi 0x1,r19,r24
ram:000aef4a  be 0x000af032
ram:000aef4c  ld.w 0x24[sp],r19
ram:000aef50  st.w r20,0x20[sp]
ram:000aef54  st.w r19,0x2c[sp]
ram:000aef58  LAB_ram_000aef58: ld.bu 0x0[r29],r26
ram:000aef5c  cmp r0,r26
ram:000aef5e  be 0x000aefbe
ram:000aef60  add r28,r26
ram:000aef62  ld.bu 0x0[r26],r13
ram:000aef66  ld.w 0x20[sp],r18
ram:000aef6a  mov r27,r26
ram:000aef6c  sar 0x1,r26
ram:000aef6e  mov r13,r25
ram:000aef70  zxb r25
ram:000aef72  add r18,r26
ram:000aef74  br 0x000aef7e
ram:000aef76  LAB_ram_000aef76: jarl 0x00008ac0,lp
ram:000aef7a  jarl 0x00067bb4,lp
ram:000aef7e  LAB_ram_000aef7e: mov 0x2000060,r17
ram:000aef84  ld.h 0x0[r17],r17
ram:000aef88  shr 0x8,r17
ram:000aef8a  bc 0x000aef76
ram:000aef8c  ld.w 0x2c[sp],r13
ram:000aef90  ld.w 0x0[r13],r13
ram:000aef94  shl 0x1,r26
ram:000aef96  andi 0x1,r27,r10
ram:000aef9a  add r13,r26
ram:000aef9c  ld.hu 0x0[r26],r14
ram:000aefa0  cmp 0x1,r10
ram:000aefa2  bc 0x000aefa8
ram:000aefa4  be 0x000aefb2
ram:000aefa6  br 0x000aefba
ram:000aefa8  LAB_ram_000aefa8: andi 0xff00,r14,r14
ram:000aefac  or r25,r14
ram:000aefae  zxh r14
ram:000aefb0  br 0x000aefba
ram:000aefb2  LAB_ram_000aefb2: zxb r14
ram:000aefb4  shl 0x8,r25
ram:000aefb6  or r25,r14
ram:000aefb8  zxh r14
ram:000aefba  LAB_ram_000aefba: st.h r14,0x0[r26]
ram:000aefbe  LAB_ram_000aefbe: add 0x1,r27
ram:000aefc0  add 0x1,r29
ram:000aefc2  add -0x1,r24
ram:000aefc4  bne 0x000aef58
ram:000aefc6  br 0x000af032
ram:000aefc8  LAB_ram_000aefc8: ld.bu 0x0[r29],r26
ram:000aefcc  cmp r0,r26
ram:000aefce  be 0x000af022
ram:000aefd0  mov r27,r28
ram:000aefd2  sar 0x1,r28
ram:000aefd4  add r24,r28
ram:000aefd6  br 0x000aefe0
ram:000aefd8  LAB_ram_000aefd8: jarl 0x00008ac0,lp
ram:000aefdc  jarl 0x00067bb4,lp
ram:000aefe0  LAB_ram_000aefe0: mov 0x2000060,r11
ram:000aefe6  ld.h 0x0[r11],r11
ram:000aefea  shr 0x8,r11
ram:000aefec  bc 0x000aefd8
ram:000aefee  ld.w 0x2c[sp],r15
ram:000aeff2  mov r28,r17
ram:000aeff4  ld.w 0x0[r15],r15
ram:000aeff8  shl 0x1,r17
ram:000aeffa  andi 0x1,r27,r10
ram:000aeffe  add r15,r17
ram:000af000  ld.hu 0x0[r17],r16
ram:000af004  cmp 0x1,r10
ram:000af006  bc 0x000af00c
ram:000af008  be 0x000af016
ram:000af00a  br 0x000af01e
ram:000af00c  LAB_ram_000af00c: andi 0xff00,r16,r16
ram:000af010  or r26,r16
ram:000af012  zxh r16
ram:000af014  br 0x000af01e
ram:000af016  LAB_ram_000af016: zxb r16
ram:000af018  shl 0x8,r26
ram:000af01a  or r26,r16
ram:000af01c  zxh r16
ram:000af01e  LAB_ram_000af01e: st.h r16,0x0[r17]
ram:000af022  LAB_ram_000af022: add -0x1,r25
ram:000af024  add 0x1,r27
ram:000af026  add 0x1,r29
ram:000af028  LAB_ram_000af028: cmp r0,r25
ram:000af02a  bgt 0x000aefc8
ram:000af02c  br 0x000af032
ram:000af02e  LAB_ram_000af02e: st.h r16,0x0[r17]
ram:000af032  LAB_ram_000af032: ld.w 0x74[sp],r19
ram:000af036  ld.w 0x70[sp],r18
ram:000af03a  add r18,r19
ram:000af03c  st.w r19,0x74[sp]
ram:000af040  ld.w 0x14[sp],r19
ram:000af044  addi 0x200,r20,r20
ram:000af048  add 0x1,r19
ram:000af04a  st.w r19,0x14[sp]
ram:000af04e  LAB_ram_000af04e: ld.w 0x14[sp],r19
ram:000af052  ld.w 0x3c[sp],r18
ram:000af056  cmp r18,r19
ram:000af058  bge 0x000af05e
ram:000af05a  jr 0x000ae66e
ram:000af05e  LAB_ram_000af05e: br 0x000af072
ram:000af060  LAB_ram_000af060: st.h r29,0x0[r14]
ram:000af064  mov 0x2000060,r16
ram:000af06a  movea 0x80,r0,r15
ram:000af06e  st.h r15,0x0[r16]
ram:000af072  LAB_ram_000af072: ld.w 0x64[sp],r20
ram:000af076  ld.w 0x60[sp],r21
ram:000af07a  ld.w 0x5c[sp],r22
ram:000af07e  ld.w 0x58[sp],r23
ram:000af082  ld.w 0x54[sp],r24
ram:000af086  ld.w 0x50[sp],r25
ram:000af08a  ld.w 0x4c[sp],r26
ram:000af08e  ld.w 0x48[sp],r27
ram:000af092  ld.w 0x44[sp],r28
ram:000af096  ld.w 0x40[sp],r29
ram:000af09a  ld.w 0x68[sp],lp
ram:000af09e  addi 0x6c,sp,sp
ram:000af0a2  jmp [lp]
*/
