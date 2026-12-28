// LCD_L0_DrawBitmap @ ram:000ac7e8  (6668 bytes)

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
            if ((uVar14 & 1) == 0) goto LAB_ram_000ace68;
            puVar7 = g_lcd_draw_buffer + iVar5;
            uVar17 = param_3 - 1;
            uVar9 = CONCAT11(param_9[(int)uVar16 >> 7],(char)*puVar7);
            while( true ) {
              *puVar7 = uVar9;
              uVar10 = uVar10 - 1 & 0xff;
              uVar16 = (uVar16 & 0x7f) << 1;
              iVar5 = iVar5 + 1;
LAB_ram_000ace68:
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
      goto LAB_ram_000ae1c2;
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
      goto LAB_ram_000ae1c2;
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
          if ((uVar10 & 1) == 0) goto LAB_ram_000ad664;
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
LAB_ram_000ad664:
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
      goto LAB_ram_000ae1c2;
    }
    iVar5 = _DAT_ram_02000054;
    if (param_5 != (ushort *)0x8) goto LAB_ram_000ae1c2;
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
LAB_ram_000ae17e:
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
              goto LAB_ram_000ae17e;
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
      goto LAB_ram_000ae1c2;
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
LAB_ram_000ae1c2:
  _DAT_ram_02000056 = (undefined2)((uint)iVar5 >> 0x10);
  _DAT_ram_02000054 = (undefined2)iVar5;
  return param_5;
}


/* ---- disassembly ----
ram:000ac7e8  addi -0x6c,sp,sp
ram:000ac7ec  st.w lp,0x68[sp]
ram:000ac7f0  st.w r20,0x64[sp]
ram:000ac7f4  st.w r22,0x5c[sp]
ram:000ac7f8  st.w r24,0x54[sp]
ram:000ac7fc  st.w r25,0x50[sp]
ram:000ac800  st.w r26,0x4c[sp]
ram:000ac804  st.w r27,0x48[sp]
ram:000ac808  st.w r28,0x44[sp]
ram:000ac80c  st.w r29,0x40[sp]
ram:000ac810  st.w r6,0x38[sp]
ram:000ac814  st.w r8,0x34[sp]
ram:000ac818  st.w r9,0x3c[sp]
ram:000ac81c  st.w r21,0x60[sp]
ram:000ac820  ld.w 0x6c[sp],r10
ram:000ac824  mov 0x2000050,r21
ram:000ac82a  st.w r23,0x58[sp]
ram:000ac82e  mov 0x1082bd4,r23
ram:000ac834  cmp 0x1,r10
ram:000ac836  be 0x000ac83c
ram:000ac838  jr 0x000ac940
ram:000ac83c  LAB_ram_000ac83c: movhi 0x10d,r0,r16
ram:000ac840  ld.b 0x46c0[r16],r16
ram:000ac844  shr 0x1,r16
ram:000ac846  bc 0x000ac940
ram:000ac848  ld.w 0x34[sp],r25
ram:000ac84c  ld.w 0x3c[sp],r24
ram:000ac850  ld.w 0x78[sp],r26
ram:000ac854  ld.w 0x38[sp],r29
ram:000ac858  ld.w 0x70[sp],r20
ram:000ac85c  ld.w 0x7c[sp],r22
ram:000ac860  ld.w 0x74[sp],r27
ram:000ac864  add r26,r29
ram:000ac866  st.w r29,0x38[sp]
ram:000ac86a  shl 0x3,r7
ram:000ac86c  mov r7,r11
ram:000ac86e  sar 0x1f,r11
ram:000ac870  shr 0x1d,r11
ram:000ac872  ld.w 0x0[r23],r13
ram:000ac876  add r11,r7
ram:000ac878  sar 0x3,r7
ram:000ac87a  shl 0xa,r7
ram:000ac87c  add r13,r7
ram:000ac87e  add r7,r29
ram:000ac880  mov 0x2000060,r28
ram:000ac886  br 0x000ac890
ram:000ac888  LAB_ram_000ac888: jarl 0x00008ac0,lp
ram:000ac88c  jarl 0x00067a92,lp
ram:000ac890  LAB_ram_000ac890: ld.h 0x0[r28],r10
ram:000ac894  shr 0x8,r10
ram:000ac896  bc 0x000ac888
ram:000ac898  mov 0x2000058,r13
ram:000ac89e  mov 0x200005a,r15
ram:000ac8a4  movea 0x400,r0,r14
ram:000ac8a8  st.h r14,0x0[r15]
ram:000ac8ac  st.h r20,0x0[r13]
ram:000ac8b0  mov 0x200005c,r12
ram:000ac8b6  addi -0x1,r25,r11
ram:000ac8ba  st.h r11,0x0[r12]
ram:000ac8be  mov 0x200005e,r10
ram:000ac8c4  addi -0x1,r24,r17
ram:000ac8c8  st.h r17,0x0[r10]
ram:000ac8cc  movhi 0x10d,r0,r15
ram:000ac8d0  ld.b 0x46c0[r15],r15
ram:000ac8d4  mov 0xb,r10
ram:000ac8d6  shr 0x2,r15
ram:000ac8d8  bc 0x000ac8dc
ram:000ac8da  mov 0xa,r10
ram:000ac8dc  LAB_ram_000ac8dc: mov 0x2000066,r12
ram:000ac8e2  st.h r10,0x0[r12]
ram:000ac8e6  mov 0x2000062,r11
ram:000ac8ec  st.h r0,0x0[r11]
ram:000ac8f0  ld.bu 0x0[r22],r17
ram:000ac8f4  mov 0x2000064,r14
ram:000ac8fa  mov 0x200006a,r10
ram:000ac900  mov 0x7,r13
ram:000ac902  st.h r17,0x0[r10]
ram:000ac906  ld.bu 0x1[r22],r15
ram:000ac90a  sub r26,r13
ram:000ac90c  mov 0x2000068,r16
ram:000ac912  mov 0x2000052,r10
ram:000ac918  st.h r15,0x0[r16]
ram:000ac91c  st.h r13,0x0[r14]
ram:000ac920  mov 0x2000056,r14
ram:000ac926  st.h r27,0x0[r21]
ram:000ac92a  shr 0x10,r27
ram:000ac92c  st.h r27,0x0[r10]
ram:000ac930  mov 0x2000054,r16
ram:000ac936  st.h r29,0x0[r16]
ram:000ac93a  shr 0x10,r29
ram:000ac93c  jr 0x000ae1b0
ram:000ac940  LAB_ram_000ac940: cmp 0x1,r10
ram:000ac942  be 0x000ac960
ram:000ac944  cmp 0x2,r10
ram:000ac946  bne 0x000ac94c
ram:000ac948  jr 0x000aced2
ram:000ac94c  LAB_ram_000ac94c: cmp 0x4,r10
ram:000ac94e  bne 0x000ac954
ram:000ac950  jr 0x000ad450
ram:000ac954  LAB_ram_000ac954: cmp 0x8,r10
ram:000ac956  bne 0x000ac95c
ram:000ac958  jr 0x000ad6d2
ram:000ac95c  LAB_ram_000ac95c: jr 0x000ae1c2
ram:000ac960  LAB_ram_000ac960: st.w r0,0x14[sp]
ram:000ac964  shl 0x9,r7
ram:000ac966  st.w r7,0x18[sp]
ram:000ac96a  mov 0x8ac0,r19
ram:000ac970  st.w r19,0x30[sp]
ram:000ac974  st.w r23,0x28[sp]
ram:000ac978  movea -0x100,r0,r21
ram:000ac97c  mov 0xffff00ff,r20
ram:000ac982  jr 0x000acebe
ram:000ac986  LAB_ram_000ac986: ld.w 0x78[sp],r18
ram:000ac98a  ld.w 0x34[sp],r14
ram:000ac98e  mov 0x8,r28
ram:000ac990  ld.w 0x74[sp],r26
ram:000ac994  sub r18,r28
ram:000ac996  ld.w 0x7c[sp],r19
ram:000ac99a  ld.w 0x38[sp],r27
ram:000ac99e  zxb r28
ram:000ac9a0  ld.bu 0x0[r26],r29
ram:000ac9a4  st.w r19,0x10[sp]
ram:000ac9a8  movhi 0x10d,r0,r10
ram:000ac9ac  ld.b 0x46c0[r10],r10
ram:000ac9b0  shl r18,r29
ram:000ac9b4  zxb r29
ram:000ac9b6  add r18,r27
ram:000ac9b8  andi 0x1,r10,r15
ram:000ac9bc  bne 0x000ac9c2
ram:000ac9be  jr 0x000acc06
ram:000ac9c2  LAB_ram_000ac9c2: st.w r14,0x2c[sp]
ram:000ac9c6  mov r14,r22
ram:000ac9c8  shr 0x1,r22
ram:000ac9ca  bne 0x000ac9d0
ram:000ac9cc  jr 0x000acb38
ram:000ac9d0  LAB_ram_000ac9d0: ld.w 0x18[sp],r19
ram:000ac9d4  st.w r19,0x24[sp]
ram:000ac9d8  ld.w 0x28[sp],r19
ram:000ac9dc  st.w r19,0x10[sp]
ram:000ac9e0  LAB_ram_000ac9e0: cmp r0,r28
ram:000ac9e2  bne 0x000ac9ec
ram:000ac9e4  ld.bu 0x1[r26],r29
ram:000ac9e8  add 0x1,r26
ram:000ac9ea  mov 0x8,r28
ram:000ac9ec  LAB_ram_000ac9ec: mov r29,r17
ram:000ac9ee  shr 0x8,r17
ram:000ac9f0  bnc 0x000aca7e
ram:000ac9f2  ld.w 0x10[sp],r11
ram:000ac9f6  ld.w 0x24[sp],r18
ram:000ac9fa  mov r27,r24
ram:000ac9fc  ld.w 0x0[r11],r11
ram:000aca00  sar 0x1,r24
ram:000aca02  add r18,r24
ram:000aca04  shl 0x1,r24
ram:000aca06  add r24,r11
ram:000aca08  ld.hu 0x0[r11],r10
ram:000aca0c  andi 0x1,r27,r19
ram:000aca10  st.w r19,0x20[sp]
ram:000aca14  be 0x000aca1a
ram:000aca16  sar 0x8,r10
ram:000aca18  br 0x000aca1e
ram:000aca1a  LAB_ram_000aca1a: andi 0xff,r10,r10
ram:000aca1e  LAB_ram_000aca1e: zxb r10
ram:000aca20  mov r10,r25
ram:000aca22  zxb r25
ram:000aca24  br 0x000aca2e
ram:000aca26  LAB_ram_000aca26: jarl 0x00008ac0,lp
ram:000aca2a  jarl 0x00067a92,lp
ram:000aca2e  LAB_ram_000aca2e: mov 0x2000060,r17
ram:000aca34  ld.h 0x0[r17],r17
ram:000aca38  shr 0x8,r17
ram:000aca3a  bc 0x000aca26
ram:000aca3c  ld.w 0x10[sp],r9
ram:000aca40  ld.w 0x0[r9],r9
ram:000aca44  ld.w 0x20[sp],r19
ram:000aca48  add r24,r9
ram:000aca4a  ld.hu 0x0[r9],r15
ram:000aca4e  cmp 0x1,r19
ram:000aca50  bc 0x000aca56
ram:000aca52  be 0x000aca68
ram:000aca54  br 0x000aca7a
ram:000aca56  LAB_ram_000aca56: andi 0xff00,r15,r10
ram:000aca5a  movea 0xff,r0,r15
ram:000aca5e  sub r25,r15
ram:000aca60  zxb r15
ram:000aca62  or r10,r15
ram:000aca64  zxh r15
ram:000aca66  br 0x000aca7a
ram:000aca68  LAB_ram_000aca68: mov r15,r11
ram:000aca6a  zxb r11
ram:000aca6c  movea 0xff,r0,r15
ram:000aca70  sub r25,r15
ram:000aca72  zxb r15
ram:000aca74  shl 0x8,r15
ram:000aca76  or r11,r15
ram:000aca78  zxh r15
ram:000aca7a  LAB_ram_000aca7a: st.h r15,0x0[r9]
ram:000aca7e  LAB_ram_000aca7e: add -0x1,r28
ram:000aca80  zxb r28
ram:000aca82  shl 0x1,r29
ram:000aca84  zxb r29
ram:000aca86  add 0x1,r27
ram:000aca88  cmp r0,r28
ram:000aca8a  bne 0x000aca94
ram:000aca8c  ld.bu 0x1[r26],r29
ram:000aca90  add 0x1,r26
ram:000aca92  mov 0x8,r28
ram:000aca94  LAB_ram_000aca94: mov r29,r15
ram:000aca96  shr 0x8,r15
ram:000aca98  bnc 0x000acb26
ram:000aca9a  ld.w 0x10[sp],r17
ram:000aca9e  ld.w 0x24[sp],r18
ram:000acaa2  mov r27,r24
ram:000acaa4  ld.w 0x0[r17],r17
ram:000acaa8  sar 0x1,r24
ram:000acaaa  add r18,r24
ram:000acaac  shl 0x1,r24
ram:000acaae  add r24,r17
ram:000acab0  ld.hu 0x0[r17],r10
ram:000acab4  andi 0x1,r27,r19
ram:000acab8  st.w r19,0x20[sp]
ram:000acabc  be 0x000acac2
ram:000acabe  sar 0x8,r10
ram:000acac0  br 0x000acac6
ram:000acac2  LAB_ram_000acac2: andi 0xff,r10,r10
ram:000acac6  LAB_ram_000acac6: zxb r10
ram:000acac8  mov r10,r25
ram:000acaca  zxb r25
ram:000acacc  br 0x000acad6
ram:000acace  LAB_ram_000acace: jarl 0x00008ac0,lp
ram:000acad2  jarl 0x00067a92,lp
ram:000acad6  LAB_ram_000acad6: mov 0x2000060,r15
ram:000acadc  ld.h 0x0[r15],r15
ram:000acae0  shr 0x8,r15
ram:000acae2  bc 0x000acace
ram:000acae4  ld.w 0x10[sp],r9
ram:000acae8  ld.w 0x0[r9],r9
ram:000acaec  ld.w 0x20[sp],r19
ram:000acaf0  add r24,r9
ram:000acaf2  ld.hu 0x0[r9],r15
ram:000acaf6  cmp 0x1,r19
ram:000acaf8  bc 0x000acafe
ram:000acafa  be 0x000acb10
ram:000acafc  br 0x000acb22
ram:000acafe  LAB_ram_000acafe: andi 0xff00,r15,r16
ram:000acb02  movea 0xff,r0,r15
ram:000acb06  sub r25,r15
ram:000acb08  zxb r15
ram:000acb0a  or r16,r15
ram:000acb0c  zxh r15
ram:000acb0e  br 0x000acb22
ram:000acb10  LAB_ram_000acb10: mov r15,r17
ram:000acb12  zxb r17
ram:000acb14  movea 0xff,r0,r15
ram:000acb18  sub r25,r15
ram:000acb1a  zxb r15
ram:000acb1c  shl 0x8,r15
ram:000acb1e  or r17,r15
ram:000acb20  zxh r15
ram:000acb22  LAB_ram_000acb22: st.h r15,0x0[r9]
ram:000acb26  LAB_ram_000acb26: add -0x1,r28
ram:000acb28  zxb r28
ram:000acb2a  shl 0x1,r29
ram:000acb2c  zxb r29
ram:000acb2e  add 0x1,r27
ram:000acb30  add -0x1,r22
ram:000acb32  be 0x000acb38
ram:000acb34  jr 0x000ac9e0
ram:000acb38  LAB_ram_000acb38: ld.w 0x2c[sp],r19
ram:000acb3c  andi 0x1,r19,r22
ram:000acb40  bne 0x000acb46
ram:000acb42  jr 0x000ace9a
ram:000acb46  LAB_ram_000acb46: ld.w 0x18[sp],r19
ram:000acb4a  st.w r19,0x2c[sp]
ram:000acb4e  ld.w 0x28[sp],r19
ram:000acb52  st.w r19,0x24[sp]
ram:000acb56  LAB_ram_000acb56: cmp r0,r28
ram:000acb58  bne 0x000acb62
ram:000acb5a  ld.bu 0x1[r26],r29
ram:000acb5e  add 0x1,r26
ram:000acb60  mov 0x8,r28
ram:000acb62  LAB_ram_000acb62: mov r29,r13
ram:000acb64  shr 0x8,r13
ram:000acb66  bnc 0x000acbf4
ram:000acb68  ld.w 0x24[sp],r15
ram:000acb6c  ld.w 0x2c[sp],r18
ram:000acb70  mov r27,r24
ram:000acb72  ld.w 0x0[r15],r15
ram:000acb76  sar 0x1,r24
ram:000acb78  add r18,r24
ram:000acb7a  shl 0x1,r24
ram:000acb7c  add r24,r15
ram:000acb7e  ld.hu 0x0[r15],r10
ram:000acb82  andi 0x1,r27,r19
ram:000acb86  st.w r19,0x20[sp]
ram:000acb8a  be 0x000acb90
ram:000acb8c  sar 0x8,r10
ram:000acb8e  br 0x000acb94
ram:000acb90  LAB_ram_000acb90: andi 0xff,r10,r10
ram:000acb94  LAB_ram_000acb94: zxb r10
ram:000acb96  mov r10,r25
ram:000acb98  zxb r25
ram:000acb9a  br 0x000acba4
ram:000acb9c  LAB_ram_000acb9c: jarl 0x00008ac0,lp
ram:000acba0  jarl 0x00067a92,lp
ram:000acba4  LAB_ram_000acba4: mov 0x2000060,r13
ram:000acbaa  ld.h 0x0[r13],r13
ram:000acbae  shr 0x8,r13
ram:000acbb0  bc 0x000acb9c
ram:000acbb2  ld.w 0x24[sp],r9
ram:000acbb6  ld.w 0x0[r9],r9
ram:000acbba  ld.w 0x20[sp],r19
ram:000acbbe  add r24,r9
ram:000acbc0  ld.hu 0x0[r9],r15
ram:000acbc4  cmp 0x1,r19
ram:000acbc6  bc 0x000acbcc
ram:000acbc8  be 0x000acbde
ram:000acbca  br 0x000acbf0
ram:000acbcc  LAB_ram_000acbcc: andi 0xff00,r15,r14
ram:000acbd0  movea 0xff,r0,r15
ram:000acbd4  sub r25,r15
ram:000acbd6  zxb r15
ram:000acbd8  or r14,r15
ram:000acbda  zxh r15
ram:000acbdc  br 0x000acbf0
ram:000acbde  LAB_ram_000acbde: mov r15,r12
ram:000acbe0  zxb r12
ram:000acbe2  movea 0xff,r0,r15
ram:000acbe6  sub r25,r15
ram:000acbe8  zxb r15
ram:000acbea  shl 0x8,r15
ram:000acbec  or r12,r15
ram:000acbee  zxh r15
ram:000acbf0  LAB_ram_000acbf0: st.h r15,0x0[r9]
ram:000acbf4  LAB_ram_000acbf4: add -0x1,r28
ram:000acbf6  zxb r28
ram:000acbf8  shl 0x1,r29
ram:000acbfa  zxb r29
ram:000acbfc  add 0x1,r27
ram:000acbfe  add -0x1,r22
ram:000acc00  bne 0x000acb56
ram:000acc02  jr 0x000ace9a
ram:000acc06  LAB_ram_000acc06: shr 0x2,r10
ram:000acc08  bc 0x000acc0e
ram:000acc0a  jr 0x000acdd2
ram:000acc0e  LAB_ram_000acc0e: ld.w 0x34[sp],r22
ram:000acc12  st.w r22,0x2c[sp]
ram:000acc16  shr 0x1,r22
ram:000acc18  bne 0x000acc1e
ram:000acc1a  jr 0x000acd2a
ram:000acc1e  LAB_ram_000acc1e: ld.w 0x18[sp],r19
ram:000acc22  st.w r19,0x20[sp]
ram:000acc26  ld.w 0x28[sp],r19
ram:000acc2a  st.w r19,0x24[sp]
ram:000acc2e  LAB_ram_000acc2e: cmp r0,r28
ram:000acc30  bne 0x000acc3a
ram:000acc32  ld.bu 0x1[r26],r29
ram:000acc36  add 0x1,r26
ram:000acc38  mov 0x8,r28
ram:000acc3a  LAB_ram_000acc3a: mov r29,r14
ram:000acc3c  shr 0x8,r14
ram:000acc3e  bnc 0x000acca0
ram:000acc40  ld.w 0x10[sp],r17
ram:000acc44  ld.w 0x20[sp],r18
ram:000acc48  mov r27,r25
ram:000acc4a  sar 0x1,r25
ram:000acc4c  ld.bu 0x1[r17],r17
ram:000acc50  add r18,r25
ram:000acc52  mov r17,r24
ram:000acc54  zxb r24
ram:000acc56  br 0x000acc60
ram:000acc58  LAB_ram_000acc58: jarl 0x00008ac0,lp
ram:000acc5c  jarl 0x00067a92,lp
ram:000acc60  LAB_ram_000acc60: mov 0x2000060,r13
ram:000acc66  ld.h 0x0[r13],r13
ram:000acc6a  shr 0x8,r13
ram:000acc6c  bc 0x000acc58
ram:000acc6e  ld.w 0x24[sp],r17
ram:000acc72  ld.w 0x0[r17],r17
ram:000acc76  shl 0x1,r25
ram:000acc78  andi 0x1,r27,r10
ram:000acc7c  add r17,r25
ram:000acc7e  ld.hu 0x0[r25],r11
ram:000acc82  cmp 0x1,r10
ram:000acc84  bc 0x000acc8a
ram:000acc86  be 0x000acc94
ram:000acc88  br 0x000acc9c
ram:000acc8a  LAB_ram_000acc8a: andi 0xff00,r11,r11
ram:000acc8e  or r24,r11
ram:000acc90  zxh r11
ram:000acc92  br 0x000acc9c
ram:000acc94  LAB_ram_000acc94: zxb r11
ram:000acc96  shl 0x8,r24
ram:000acc98  or r24,r11
ram:000acc9a  zxh r11
ram:000acc9c  LAB_ram_000acc9c: st.h r11,0x0[r25]
ram:000acca0  LAB_ram_000acca0: add -0x1,r28
ram:000acca2  zxb r28
ram:000acca4  shl 0x1,r29
ram:000acca6  zxb r29
ram:000acca8  add 0x1,r27
ram:000accaa  cmp r0,r28
ram:000accac  bne 0x000accb6
ram:000accae  ld.bu 0x1[r26],r29
ram:000accb2  add 0x1,r26
ram:000accb4  mov 0x8,r28
ram:000accb6  LAB_ram_000accb6: mov r29,r10
ram:000accb8  shr 0x8,r10
ram:000accba  bnc 0x000acd1c
ram:000accbc  ld.w 0x10[sp],r13
ram:000accc0  ld.w 0x20[sp],r18
ram:000accc4  mov r27,r25
ram:000accc6  sar 0x1,r25
ram:000accc8  ld.bu 0x1[r13],r13
ram:000acccc  add r18,r25
ram:000accce  mov r13,r24
ram:000accd0  zxb r24
ram:000accd2  br 0x000accdc
ram:000accd4  LAB_ram_000accd4: jarl 0x00008ac0,lp
ram:000accd8  jarl 0x00067a92,lp
ram:000accdc  LAB_ram_000accdc: mov 0x2000060,r17
ram:000acce2  ld.h 0x0[r17],r17
ram:000acce6  shr 0x8,r17
ram:000acce8  bc 0x000accd4
ram:000accea  ld.w 0x24[sp],r13
ram:000accee  ld.w 0x0[r13],r13
ram:000accf2  shl 0x1,r25
ram:000accf4  andi 0x1,r27,r10
ram:000accf8  add r13,r25
ram:000accfa  ld.hu 0x0[r25],r11
ram:000accfe  cmp 0x1,r10
ram:000acd00  bc 0x000acd06
ram:000acd02  be 0x000acd10
ram:000acd04  br 0x000acd18
ram:000acd06  LAB_ram_000acd06: andi 0xff00,r11,r11
ram:000acd0a  or r24,r11
ram:000acd0c  zxh r11
ram:000acd0e  br 0x000acd18
ram:000acd10  LAB_ram_000acd10: zxb r11
ram:000acd12  shl 0x8,r24
ram:000acd14  or r24,r11
ram:000acd16  zxh r11
ram:000acd18  LAB_ram_000acd18: st.h r11,0x0[r25]
ram:000acd1c  LAB_ram_000acd1c: add -0x1,r28
ram:000acd1e  zxb r28
ram:000acd20  shl 0x1,r29
ram:000acd22  zxb r29
ram:000acd24  add 0x1,r27
ram:000acd26  add -0x1,r22
ram:000acd28  bne 0x000acc2e
ram:000acd2a  LAB_ram_000acd2a: ld.w 0x2c[sp],r19
ram:000acd2e  andi 0x1,r19,r22
ram:000acd32  bne 0x000acd38
ram:000acd34  jr 0x000ace9a
ram:000acd38  LAB_ram_000acd38: ld.w 0x18[sp],r19
ram:000acd3c  st.w r19,0x24[sp]
ram:000acd40  ld.w 0x28[sp],r19
ram:000acd44  st.w r19,0x2c[sp]
ram:000acd48  LAB_ram_000acd48: cmp r0,r28
ram:000acd4a  bne 0x000acd54
ram:000acd4c  ld.bu 0x1[r26],r29
ram:000acd50  add 0x1,r26
ram:000acd52  mov 0x8,r28
ram:000acd54  LAB_ram_000acd54: mov r29,r14
ram:000acd56  shr 0x8,r14
ram:000acd58  bnc 0x000acdc2
ram:000acd5a  ld.w 0x10[sp],r17
ram:000acd5e  ld.w 0x24[sp],r18
ram:000acd62  mov r27,r25
ram:000acd64  sar 0x1,r25
ram:000acd66  ld.bu 0x1[r17],r17
ram:000acd6a  add r18,r25
ram:000acd6c  mov 0x2000060,r19
ram:000acd72  st.w r19,0x20[sp]
ram:000acd76  mov r17,r24
ram:000acd78  zxb r24
ram:000acd7a  br 0x000acd84
ram:000acd7c  LAB_ram_000acd7c: jarl 0x00008ac0,lp
ram:000acd80  jarl 0x00067a92,lp
ram:000acd84  LAB_ram_000acd84: ld.w 0x20[sp],r14
ram:000acd88  ld.h 0x0[r14],r14
ram:000acd8c  shr 0x8,r14
ram:000acd8e  bc 0x000acd7c
ram:000acd90  ld.w 0x2c[sp],r10
ram:000acd94  ld.w 0x0[r10],r10
ram:000acd98  shl 0x1,r25
ram:000acd9a  add r10,r25
ram:000acd9c  ld.hu 0x0[r25],r11
ram:000acda0  andi 0x1,r27,r10
ram:000acda4  cmp 0x1,r10
ram:000acda6  bc 0x000acdac
ram:000acda8  be 0x000acdb6
ram:000acdaa  br 0x000acdbe
ram:000acdac  LAB_ram_000acdac: andi 0xff00,r11,r11
ram:000acdb0  or r24,r11
ram:000acdb2  zxh r11
ram:000acdb4  br 0x000acdbe
ram:000acdb6  LAB_ram_000acdb6: zxb r11
ram:000acdb8  shl 0x8,r24
ram:000acdba  or r24,r11
ram:000acdbc  zxh r11
ram:000acdbe  LAB_ram_000acdbe: st.h r11,0x0[r25]
ram:000acdc2  LAB_ram_000acdc2: add -0x1,r28
ram:000acdc4  zxb r28
ram:000acdc6  shl 0x1,r29
ram:000acdc8  zxb r29
ram:000acdca  add 0x1,r27
ram:000acdcc  add -0x1,r22
ram:000acdce  bne 0x000acd48
ram:000acdd0  br 0x000ace9a
ram:000acdd2  LAB_ram_000acdd2: ld.w 0x18[sp],r18
ram:000acdd6  mov r27,r9
ram:000acdd8  sar 0x1,r9
ram:000acdda  add r18,r9
ram:000acddc  shr 0x1,r27
ram:000acdde  bnc 0x000ace68
ram:000acde0  ld.w 0x0[r23],r17
ram:000acde4  mov r9,r12
ram:000acde6  shl 0x1,r12
ram:000acde8  ld.w 0x10[sp],r18
ram:000acdec  add r17,r12
ram:000acdee  ld.hu 0x0[r12],r13
ram:000acdf2  mov r29,r16
ram:000acdf4  sar 0x7,r16
ram:000acdf6  add r18,r16
ram:000acdf8  ld.bu 0x0[r16],r11
ram:000acdfc  zxb r13
ram:000acdfe  add -0x1,r14
ram:000ace00  shl 0x8,r11
ram:000ace02  or r13,r11
ram:000ace04  mov r11,r13
ram:000ace06  shl 0x1,r29
ram:000ace08  br 0x000ace5c
ram:000ace0a  LAB_ram_000ace0a: cmp r0,r28
ram:000ace0c  bne 0x000ace16
ram:000ace0e  ld.bu 0x1[r26],r29
ram:000ace12  add 0x1,r26
ram:000ace14  mov 0x8,r28
ram:000ace16  LAB_ram_000ace16: mov r29,r10
ram:000ace18  shr 0x7,r10
ram:000ace1a  zxb r10
ram:000ace1c  add -0x1,r28
ram:000ace1e  zxb r28
ram:000ace20  shl 0x1,r29
ram:000ace22  zxb r29
ram:000ace24  cmp r0,r28
ram:000ace26  bne 0x000ace30
ram:000ace28  ld.bu 0x1[r26],r29
ram:000ace2c  add 0x1,r26
ram:000ace2e  mov 0x8,r28
ram:000ace30  LAB_ram_000ace30: ld.w 0x10[sp],r18
ram:000ace34  mov r29,r16
ram:000ace36  shl 0x1,r29
ram:000ace38  shr 0x7,r16
ram:000ace3a  add r18,r10
ram:000ace3c  ld.bu 0x0[r10],r17
ram:000ace40  ld.w 0x0[r23],r10
ram:000ace44  zxb r16
ram:000ace46  add r18,r16
ram:000ace48  ld.bu 0x0[r16],r15
ram:000ace4c  mov r9,r12
ram:000ace4e  shl 0x1,r12
ram:000ace50  add r10,r12
ram:000ace52  shl 0x8,r15
ram:000ace54  or r17,r15
ram:000ace56  andi 0xffff,r15,r13
ram:000ace5a  add -0x2,r14
ram:000ace5c  LAB_ram_000ace5c: st.h r13,0x0[r12]
ram:000ace60  add -0x1,r28
ram:000ace62  zxb r28
ram:000ace64  zxb r29
ram:000ace66  add 0x1,r9
ram:000ace68  LAB_ram_000ace68: cmp 0x2,r14
ram:000ace6a  bge 0x000ace0a
ram:000ace6c  cmp r0,r14
ram:000ace6e  ble 0x000ace9a
ram:000ace70  ld.w 0x0[r23],r16
ram:000ace74  shl 0x1,r9
ram:000ace76  add r16,r9
ram:000ace78  ld.hu 0x0[r9],r10
ram:000ace7c  cmp r0,r28
ram:000ace7e  bne 0x000ace84
ram:000ace80  ld.bu 0x1[r26],r29
ram:000ace84  LAB_ram_000ace84: ld.w 0x10[sp],r18
ram:000ace88  sar 0x7,r29
ram:000ace8a  add r18,r29
ram:000ace8c  ld.bu 0x0[r29],r16
ram:000ace90  andi 0xff00,r10,r10
ram:000ace94  or r10,r16
ram:000ace96  st.h r16,0x0[r9]
ram:000ace9a  LAB_ram_000ace9a: ld.w 0x74[sp],r19
ram:000ace9e  ld.w 0x70[sp],r18
ram:000acea2  add r18,r19
ram:000acea4  st.w r19,0x74[sp]
ram:000acea8  ld.w 0x18[sp],r19
ram:000aceac  addi 0x200,r19,r19
ram:000aceb0  st.w r19,0x18[sp]
ram:000aceb4  ld.w 0x14[sp],r19
ram:000aceb8  add 0x1,r19
ram:000aceba  st.w r19,0x14[sp]
ram:000acebe  LAB_ram_000acebe: ld.w 0x14[sp],r19
ram:000acec2  ld.w 0x3c[sp],r18
ram:000acec6  cmp r18,r19
ram:000acec8  bge 0x000acece
ram:000aceca  jr 0x000ac986
ram:000acece  LAB_ram_000acece: jr 0x000ae1c2
ram:000aced2  LAB_ram_000aced2: st.w r0,0x14[sp]
ram:000aced6  shl 0x9,r7
ram:000aced8  st.w r7,0x18[sp]
ram:000acedc  mov 0x67a92,r19
ram:000acee2  st.w r19,0x28[sp]
ram:000acee6  mov 0x8ac0,r19
ram:000aceec  st.w r19,0x24[sp]
ram:000acef0  st.w r23,0x2c[sp]
ram:000acef4  mov 0x3,r20
ram:000acef6  jr 0x000ad43c
ram:000acefa  LAB_ram_000acefa: ld.w 0x7c[sp],r19
ram:000acefe  ld.w 0x38[sp],r28
ram:000acf02  ld.w 0x74[sp],r27
ram:000acf06  st.w r19,0x10[sp]
ram:000acf0a  ld.w 0x78[sp],r29
ram:000acf0e  movhi 0x10d,r0,r10
ram:000acf12  ld.b 0x46c0[r10],r10
ram:000acf16  ld.w 0x34[sp],r24
ram:000acf1a  add r29,r28
ram:000acf1c  ld.bu 0x0[r27],r25
ram:000acf20  andi 0x3,r10,r11
ram:000acf24  be 0x000acf32
ram:000acf26  cmp 0x2,r11
ram:000acf28  bne 0x000acf2e
ram:000acf2a  jr 0x000ad1a2
ram:000acf2e  LAB_ram_000acf2e: jr 0x000ad418
ram:000acf32  LAB_ram_000acf32: ld.w 0x10[sp],r19
ram:000acf36  cmp r0,r19
ram:000acf38  bne 0x000acf46
ram:000acf3a  ld.w 0x18[sp],r19
ram:000acf3e  st.w r19,0x30[sp]
ram:000acf42  jr 0x000ad116
ram:000acf46  LAB_ram_000acf46: ld.w 0x34[sp],r21
ram:000acf4a  st.w r21,0x30[sp]
ram:000acf4e  shr 0x1,r21
ram:000acf50  bne 0x000acf56
ram:000acf52  jr 0x000ad072
ram:000acf56  LAB_ram_000acf56: ld.w 0x18[sp],r19
ram:000acf5a  st.w r19,0x20[sp]
ram:000acf5e  LAB_ram_000acf5e: mov r20,r11
ram:000acf60  sub r29,r11
ram:000acf62  shl 0x1,r11
ram:000acf64  mov 0x6,r12
ram:000acf66  sub r11,r12
ram:000acf68  movea 0xc0,r0,r10
ram:000acf6c  sar r12,r10
ram:000acf70  ld.w 0x10[sp],r18
ram:000acf74  and r25,r10
ram:000acf76  zxb r10
ram:000acf78  sar r11,r10
ram:000acf7c  add r18,r10
ram:000acf7e  ld.bu 0x0[r10],r24
ram:000acf82  mov r28,r22
ram:000acf84  ld.w 0x20[sp],r18
ram:000acf88  add 0x1,r28
ram:000acf8a  mov r22,r26
ram:000acf8c  sar 0x1,r26
ram:000acf8e  add r18,r26
ram:000acf90  br 0x000acf9a
ram:000acf92  LAB_ram_000acf92: jarl 0x00008ac0,lp
ram:000acf96  jarl 0x00067a92,lp
ram:000acf9a  LAB_ram_000acf9a: mov 0x2000060,r11
ram:000acfa0  ld.h 0x0[r11],r11
ram:000acfa4  shr 0x8,r11
ram:000acfa6  bc 0x000acf92
ram:000acfa8  ld.w 0x0[r23],r15
ram:000acfac  shl 0x1,r26
ram:000acfae  andi 0x1,r22,r10
ram:000acfb2  add r15,r26
ram:000acfb4  ld.hu 0x0[r26],r14
ram:000acfb8  cmp 0x1,r10
ram:000acfba  bc 0x000acfc0
ram:000acfbc  be 0x000acfca
ram:000acfbe  br 0x000acfd2
ram:000acfc0  LAB_ram_000acfc0: andi 0xff00,r14,r14
ram:000acfc4  or r24,r14
ram:000acfc6  zxh r14
ram:000acfc8  br 0x000acfd2
ram:000acfca  LAB_ram_000acfca: zxb r14
ram:000acfcc  shl 0x8,r24
ram:000acfce  or r24,r14
ram:000acfd0  zxh r14
ram:000acfd2  LAB_ram_000acfd2: st.h r14,0x0[r26]
ram:000acfd6  add 0x1,r29
ram:000acfd8  cmp 0x4,r29
ram:000acfda  bne 0x000acfe4
ram:000acfdc  mov 0x0,r29
ram:000acfde  ld.bu 0x1[r27],r25
ram:000acfe2  add 0x1,r27
ram:000acfe4  LAB_ram_000acfe4: mov r20,r11
ram:000acfe6  sub r29,r11
ram:000acfe8  shl 0x1,r11
ram:000acfea  mov 0x6,r15
ram:000acfec  sub r11,r15
ram:000acfee  movea 0xc0,r0,r13
ram:000acff2  sar r15,r13
ram:000acff6  ld.w 0x10[sp],r18
ram:000acffa  and r25,r13
ram:000acffc  zxb r13
ram:000acffe  sar r11,r13
ram:000ad002  add r18,r13
ram:000ad004  ld.bu 0x0[r13],r24
ram:000ad008  mov r28,r22
ram:000ad00a  ld.w 0x20[sp],r18
ram:000ad00e  add 0x1,r28
ram:000ad010  mov r22,r26
ram:000ad012  sar 0x1,r26
ram:000ad014  add r18,r26
ram:000ad016  br 0x000ad020
ram:000ad018  LAB_ram_000ad018: jarl 0x00008ac0,lp
ram:000ad01c  jarl 0x00067a92,lp
ram:000ad020  LAB_ram_000ad020: mov 0x2000060,r14
ram:000ad026  ld.h 0x0[r14],r14
ram:000ad02a  shr 0x8,r14
ram:000ad02c  bc 0x000ad018
ram:000ad02e  ld.w 0x0[r23],r10
ram:000ad032  shl 0x1,r26
ram:000ad034  add r10,r26
ram:000ad036  ld.hu 0x0[r26],r14
ram:000ad03a  andi 0x1,r22,r10
ram:000ad03e  cmp 0x1,r10
ram:000ad040  bc 0x000ad046
ram:000ad042  be 0x000ad050
ram:000ad044  br 0x000ad058
ram:000ad046  LAB_ram_000ad046: andi 0xff00,r14,r14
ram:000ad04a  or r24,r14
ram:000ad04c  zxh r14
ram:000ad04e  br 0x000ad058
ram:000ad050  LAB_ram_000ad050: zxb r14
ram:000ad052  shl 0x8,r24
ram:000ad054  or r24,r14
ram:000ad056  zxh r14
ram:000ad058  LAB_ram_000ad058: st.h r14,0x0[r26]
ram:000ad05c  add 0x1,r29
ram:000ad05e  cmp 0x4,r29
ram:000ad060  bne 0x000ad06a
ram:000ad062  mov 0x0,r29
ram:000ad064  ld.bu 0x1[r27],r25
ram:000ad068  add 0x1,r27
ram:000ad06a  LAB_ram_000ad06a: add -0x1,r21
ram:000ad06c  be 0x000ad072
ram:000ad06e  jr 0x000acf5e
ram:000ad072  LAB_ram_000ad072: ld.w 0x30[sp],r19
ram:000ad076  andi 0x1,r19,r21
ram:000ad07a  bne 0x000ad080
ram:000ad07c  jr 0x000ad418
ram:000ad080  LAB_ram_000ad080: ld.w 0x18[sp],r19
ram:000ad084  st.w r19,0x30[sp]
ram:000ad088  LAB_ram_000ad088: mov r20,r11
ram:000ad08a  sub r29,r11
ram:000ad08c  shl 0x1,r11
ram:000ad08e  mov 0x6,r10
ram:000ad090  sub r11,r10
ram:000ad092  movea 0xc0,r0,r16
ram:000ad096  sar r10,r16
ram:000ad09a  ld.w 0x10[sp],r18
ram:000ad09e  and r25,r16
ram:000ad0a0  zxb r16
ram:000ad0a2  sar r11,r16
ram:000ad0a6  add r18,r16
ram:000ad0a8  ld.bu 0x0[r16],r24
ram:000ad0ac  mov r28,r22
ram:000ad0ae  ld.w 0x30[sp],r18
ram:000ad0b2  add 0x1,r28
ram:000ad0b4  mov r22,r26
ram:000ad0b6  sar 0x1,r26
ram:000ad0b8  add r18,r26
ram:000ad0ba  br 0x000ad0c4
ram:000ad0bc  LAB_ram_000ad0bc: jarl 0x00008ac0,lp
ram:000ad0c0  jarl 0x00067a92,lp
ram:000ad0c4  LAB_ram_000ad0c4: mov 0x2000060,r17
ram:000ad0ca  ld.h 0x0[r17],r17
ram:000ad0ce  shr 0x8,r17
ram:000ad0d0  bc 0x000ad0bc
ram:000ad0d2  ld.w 0x0[r23],r13
ram:000ad0d6  shl 0x1,r26
ram:000ad0d8  andi 0x1,r22,r10
ram:000ad0dc  add r13,r26
ram:000ad0de  ld.hu 0x0[r26],r14
ram:000ad0e2  cmp 0x1,r10
ram:000ad0e4  bc 0x000ad0ea
ram:000ad0e6  be 0x000ad0f4
ram:000ad0e8  br 0x000ad0fc
ram:000ad0ea  LAB_ram_000ad0ea: andi 0xff00,r14,r14
ram:000ad0ee  or r24,r14
ram:000ad0f0  zxh r14
ram:000ad0f2  br 0x000ad0fc
ram:000ad0f4  LAB_ram_000ad0f4: zxb r14
ram:000ad0f6  shl 0x8,r24
ram:000ad0f8  or r24,r14
ram:000ad0fa  zxh r14
ram:000ad0fc  LAB_ram_000ad0fc: st.h r14,0x0[r26]
ram:000ad100  add 0x1,r29
ram:000ad102  cmp 0x4,r29
ram:000ad104  bne 0x000ad10e
ram:000ad106  mov 0x0,r29
ram:000ad108  ld.bu 0x1[r27],r25
ram:000ad10c  add 0x1,r27
ram:000ad10e  LAB_ram_000ad10e: add -0x1,r21
ram:000ad110  bne 0x000ad088
ram:000ad112  jr 0x000ad418
ram:000ad116  LAB_ram_000ad116: mov r20,r10
ram:000ad118  sub r29,r10
ram:000ad11a  shl 0x1,r10
ram:000ad11c  mov 0x6,r13
ram:000ad11e  sub r10,r13
ram:000ad120  movea 0xc0,r0,r26
ram:000ad124  sar r13,r26
ram:000ad128  and r25,r26
ram:000ad12a  zxb r26
ram:000ad12c  sar r10,r26
ram:000ad130  mov r28,r21
ram:000ad132  ld.w 0x30[sp],r18
ram:000ad136  add 0x1,r28
ram:000ad138  mov r21,r22
ram:000ad13a  sar 0x1,r22
ram:000ad13c  add r18,r22
ram:000ad13e  br 0x000ad148
ram:000ad140  LAB_ram_000ad140: jarl 0x00008ac0,lp
ram:000ad144  jarl 0x00067a92,lp
ram:000ad148  LAB_ram_000ad148: mov 0x2000060,r13
ram:000ad14e  ld.h 0x0[r13],r13
ram:000ad152  shr 0x8,r13
ram:000ad154  bc 0x000ad140
ram:000ad156  ld.w 0x0[r23],r17
ram:000ad15a  mov r22,r10
ram:000ad15c  shl 0x1,r10
ram:000ad15e  andi 0x1,r21,r11
ram:000ad162  add r17,r10
ram:000ad164  ld.hu 0x0[r10],r17
ram:000ad168  cmp 0x1,r11
ram:000ad16a  bc 0x000ad170
ram:000ad16c  be 0x000ad17e
ram:000ad16e  br 0x000ad188
ram:000ad170  LAB_ram_000ad170: andi 0xff00,r17,r13
ram:000ad174  zxb r26
ram:000ad176  or r13,r26
ram:000ad178  mov r26,r17
ram:000ad17a  zxh r17
ram:000ad17c  br 0x000ad188
ram:000ad17e  LAB_ram_000ad17e: zxb r17
ram:000ad180  zxb r26
ram:000ad182  shl 0x8,r26
ram:000ad184  or r26,r17
ram:000ad186  zxh r17
ram:000ad188  LAB_ram_000ad188: st.h r17,0x0[r10]
ram:000ad18c  add 0x1,r29
ram:000ad18e  cmp 0x4,r29
ram:000ad190  bne 0x000ad19a
ram:000ad192  mov 0x0,r29
ram:000ad194  ld.bu 0x1[r27],r25
ram:000ad198  add 0x1,r27
ram:000ad19a  LAB_ram_000ad19a: add -0x1,r24
ram:000ad19c  bne 0x000ad116
ram:000ad19e  jr 0x000ad418
ram:000ad1a2  LAB_ram_000ad1a2: ld.w 0x10[sp],r19
ram:000ad1a6  cmp r0,r19
ram:000ad1a8  bne 0x000ad1ba
ram:000ad1aa  ld.w 0x2c[sp],r19
ram:000ad1ae  ld.w 0x18[sp],r21
ram:000ad1b2  st.w r19,0x30[sp]
ram:000ad1b6  jr 0x000ad390
ram:000ad1ba  LAB_ram_000ad1ba: ld.w 0x34[sp],r22
ram:000ad1be  st.w r22,0x30[sp]
ram:000ad1c2  shr 0x1,r22
ram:000ad1c4  bne 0x000ad1ca
ram:000ad1c6  jr 0x000ad2ea
ram:000ad1ca  LAB_ram_000ad1ca: ld.w 0x2c[sp],r19
ram:000ad1ce  ld.w 0x18[sp],r21
ram:000ad1d2  st.w r19,0x20[sp]
ram:000ad1d6  LAB_ram_000ad1d6: mov r20,r12
ram:000ad1d8  sub r29,r12
ram:000ad1da  shl 0x1,r12
ram:000ad1dc  mov 0x6,r13
ram:000ad1de  sub r12,r13
ram:000ad1e0  movea 0xc0,r0,r10
ram:000ad1e4  sar r13,r10
ram:000ad1e8  and r25,r10
ram:000ad1ea  zxb r10
ram:000ad1ec  sar r12,r10
ram:000ad1f0  be 0x000ad24c
ram:000ad1f2  ld.w 0x10[sp],r18
ram:000ad1f6  mov r28,r26
ram:000ad1f8  sar 0x1,r26
ram:000ad1fa  add r18,r10
ram:000ad1fc  ld.bu 0x0[r10],r24
ram:000ad200  add r21,r26
ram:000ad202  br 0x000ad20c
ram:000ad204  LAB_ram_000ad204: jarl 0x00008ac0,lp
ram:000ad208  jarl 0x00067a92,lp
ram:000ad20c  LAB_ram_000ad20c: mov 0x2000060,r12
ram:000ad212  ld.h 0x0[r12],r12
ram:000ad216  shr 0x8,r12
ram:000ad218  bc 0x000ad204
ram:000ad21a  ld.w 0x20[sp],r16
ram:000ad21e  ld.w 0x0[r16],r16
ram:000ad222  shl 0x1,r26
ram:000ad224  andi 0x1,r28,r10
ram:000ad228  add r16,r26
ram:000ad22a  ld.hu 0x0[r26],r15
ram:000ad22e  cmp 0x1,r10
ram:000ad230  bc 0x000ad236
ram:000ad232  be 0x000ad240
ram:000ad234  br 0x000ad248
ram:000ad236  LAB_ram_000ad236: andi 0xff00,r15,r15
ram:000ad23a  or r24,r15
ram:000ad23c  zxh r15
ram:000ad23e  br 0x000ad248
ram:000ad240  LAB_ram_000ad240: zxb r15
ram:000ad242  shl 0x8,r24
ram:000ad244  or r24,r15
ram:000ad246  zxh r15
ram:000ad248  LAB_ram_000ad248: st.h r15,0x0[r26]
ram:000ad24c  LAB_ram_000ad24c: add 0x1,r28
ram:000ad24e  add 0x1,r29
ram:000ad250  cmp 0x4,r29
ram:000ad252  bne 0x000ad25c
ram:000ad254  mov 0x0,r29
ram:000ad256  ld.bu 0x1[r27],r25
ram:000ad25a  add 0x1,r27
ram:000ad25c  LAB_ram_000ad25c: mov r20,r12
ram:000ad25e  sub r29,r12
ram:000ad260  shl 0x1,r12
ram:000ad262  mov 0x6,r16
ram:000ad264  sub r12,r16
ram:000ad266  movea 0xc0,r0,r10
ram:000ad26a  sar r16,r10
ram:000ad26e  and r25,r10
ram:000ad270  zxb r10
ram:000ad272  sar r12,r10
ram:000ad276  be 0x000ad2d2
ram:000ad278  ld.w 0x10[sp],r18
ram:000ad27c  mov r28,r26
ram:000ad27e  sar 0x1,r26
ram:000ad280  add r18,r10
ram:000ad282  ld.bu 0x0[r10],r24
ram:000ad286  add r21,r26
ram:000ad288  br 0x000ad292
ram:000ad28a  LAB_ram_000ad28a: jarl 0x00008ac0,lp
ram:000ad28e  jarl 0x00067a92,lp
ram:000ad292  LAB_ram_000ad292: mov 0x2000060,r15
ram:000ad298  ld.h 0x0[r15],r15
ram:000ad29c  shr 0x8,r15
ram:000ad29e  bc 0x000ad28a
ram:000ad2a0  ld.w 0x20[sp],r11
ram:000ad2a4  ld.w 0x0[r11],r11
ram:000ad2a8  shl 0x1,r26
ram:000ad2aa  andi 0x1,r28,r10
ram:000ad2ae  add r11,r26
ram:000ad2b0  ld.hu 0x0[r26],r15
ram:000ad2b4  cmp 0x1,r10
ram:000ad2b6  bc 0x000ad2bc
ram:000ad2b8  be 0x000ad2c6
ram:000ad2ba  br 0x000ad2ce
ram:000ad2bc  LAB_ram_000ad2bc: andi 0xff00,r15,r15
ram:000ad2c0  or r24,r15
ram:000ad2c2  zxh r15
ram:000ad2c4  br 0x000ad2ce
ram:000ad2c6  LAB_ram_000ad2c6: zxb r15
ram:000ad2c8  shl 0x8,r24
ram:000ad2ca  or r24,r15
ram:000ad2cc  zxh r15
ram:000ad2ce  LAB_ram_000ad2ce: st.h r15,0x0[r26]
ram:000ad2d2  LAB_ram_000ad2d2: add 0x1,r28
ram:000ad2d4  add 0x1,r29
ram:000ad2d6  cmp 0x4,r29
ram:000ad2d8  bne 0x000ad2e2
ram:000ad2da  mov 0x0,r29
ram:000ad2dc  ld.bu 0x1[r27],r25
ram:000ad2e0  add 0x1,r27
ram:000ad2e2  LAB_ram_000ad2e2: add -0x1,r22
ram:000ad2e4  be 0x000ad2ea
ram:000ad2e6  jr 0x000ad1d6
ram:000ad2ea  LAB_ram_000ad2ea: ld.w 0x30[sp],r19
ram:000ad2ee  andi 0x1,r19,r22
ram:000ad2f2  bne 0x000ad2f8
ram:000ad2f4  jr 0x000ad418
ram:000ad2f8  LAB_ram_000ad2f8: ld.w 0x2c[sp],r19
ram:000ad2fc  ld.w 0x18[sp],r21
ram:000ad300  st.w r19,0x30[sp]
ram:000ad304  LAB_ram_000ad304: mov r20,r12
ram:000ad306  sub r29,r12
ram:000ad308  shl 0x1,r12
ram:000ad30a  mov 0x6,r11
ram:000ad30c  sub r12,r11
ram:000ad30e  movea 0xc0,r0,r10
ram:000ad312  sar r11,r10
ram:000ad316  and r25,r10
ram:000ad318  zxb r10
ram:000ad31a  sar r12,r10
ram:000ad31e  be 0x000ad37a
ram:000ad320  ld.w 0x10[sp],r18
ram:000ad324  mov r28,r26
ram:000ad326  sar 0x1,r26
ram:000ad328  add r18,r10
ram:000ad32a  ld.bu 0x0[r10],r24
ram:000ad32e  add r21,r26
ram:000ad330  br 0x000ad33a
ram:000ad332  LAB_ram_000ad332: jarl 0x00008ac0,lp
ram:000ad336  jarl 0x00067a92,lp
ram:000ad33a  LAB_ram_000ad33a: mov 0x2000060,r10
ram:000ad340  ld.h 0x0[r10],r10
ram:000ad344  shr 0x8,r10
ram:000ad346  bc 0x000ad332
ram:000ad348  ld.w 0x30[sp],r14
ram:000ad34c  ld.w 0x0[r14],r14
ram:000ad350  shl 0x1,r26
ram:000ad352  andi 0x1,r28,r10
ram:000ad356  add r14,r26
ram:000ad358  ld.hu 0x0[r26],r15
ram:000ad35c  cmp 0x1,r10
ram:000ad35e  bc 0x000ad364
ram:000ad360  be 0x000ad36e
ram:000ad362  br 0x000ad376
ram:000ad364  LAB_ram_000ad364: andi 0xff00,r15,r15
ram:000ad368  or r24,r15
ram:000ad36a  zxh r15
ram:000ad36c  br 0x000ad376
ram:000ad36e  LAB_ram_000ad36e: zxb r15
ram:000ad370  shl 0x8,r24
ram:000ad372  or r24,r15
ram:000ad374  zxh r15
ram:000ad376  LAB_ram_000ad376: st.h r15,0x0[r26]
ram:000ad37a  LAB_ram_000ad37a: add 0x1,r28
ram:000ad37c  add 0x1,r29
ram:000ad37e  cmp 0x4,r29
ram:000ad380  bne 0x000ad38a
ram:000ad382  mov 0x0,r29
ram:000ad384  ld.bu 0x1[r27],r25
ram:000ad388  add 0x1,r27
ram:000ad38a  LAB_ram_000ad38a: add -0x1,r22
ram:000ad38c  bne 0x000ad304
ram:000ad38e  br 0x000ad418
ram:000ad390  LAB_ram_000ad390: mov r20,r10
ram:000ad392  sub r29,r10
ram:000ad394  shl 0x1,r10
ram:000ad396  mov 0x6,r14
ram:000ad398  sub r10,r14
ram:000ad39a  movea 0xc0,r0,r26
ram:000ad39e  sar r14,r26
ram:000ad3a2  and r25,r26
ram:000ad3a4  zxb r26
ram:000ad3a6  sar r10,r26
ram:000ad3aa  be 0x000ad404
ram:000ad3ac  mov r28,r22
ram:000ad3ae  sar 0x1,r22
ram:000ad3b0  add r21,r22
ram:000ad3b2  br 0x000ad3bc
ram:000ad3b4  LAB_ram_000ad3b4: jarl 0x00008ac0,lp
ram:000ad3b8  jarl 0x00067a92,lp
ram:000ad3bc  LAB_ram_000ad3bc: mov 0x2000060,r14
ram:000ad3c2  ld.h 0x0[r14],r14
ram:000ad3c6  shr 0x8,r14
ram:000ad3c8  bc 0x000ad3b4
ram:000ad3ca  ld.w 0x30[sp],r10
ram:000ad3ce  mov r22,r11
ram:000ad3d0  ld.w 0x0[r10],r10
ram:000ad3d4  shl 0x1,r11
ram:000ad3d6  andi 0x1,r28,r12
ram:000ad3da  add r10,r11
ram:000ad3dc  ld.hu 0x0[r11],r10
ram:000ad3e0  cmp 0x1,r12
ram:000ad3e2  bc 0x000ad3e8
ram:000ad3e4  be 0x000ad3f6
ram:000ad3e6  br 0x000ad400
ram:000ad3e8  LAB_ram_000ad3e8: andi 0xff00,r10,r14
ram:000ad3ec  zxb r26
ram:000ad3ee  or r14,r26
ram:000ad3f0  mov r26,r10
ram:000ad3f2  zxh r10
ram:000ad3f4  br 0x000ad400
ram:000ad3f6  LAB_ram_000ad3f6: zxb r10
ram:000ad3f8  zxb r26
ram:000ad3fa  shl 0x8,r26
ram:000ad3fc  or r26,r10
ram:000ad3fe  zxh r10
ram:000ad400  LAB_ram_000ad400: st.h r10,0x0[r11]
ram:000ad404  LAB_ram_000ad404: add 0x1,r28
ram:000ad406  add 0x1,r29
ram:000ad408  cmp 0x4,r29
ram:000ad40a  bne 0x000ad414
ram:000ad40c  mov 0x0,r29
ram:000ad40e  ld.bu 0x1[r27],r25
ram:000ad412  add 0x1,r27
ram:000ad414  LAB_ram_000ad414: add -0x1,r24
ram:000ad416  bne 0x000ad390
ram:000ad418  LAB_ram_000ad418: ld.w 0x74[sp],r19
ram:000ad41c  ld.w 0x70[sp],r18
ram:000ad420  add r18,r19
ram:000ad422  st.w r19,0x74[sp]
ram:000ad426  ld.w 0x18[sp],r19
ram:000ad42a  addi 0x200,r19,r19
ram:000ad42e  st.w r19,0x18[sp]
ram:000ad432  ld.w 0x14[sp],r19
ram:000ad436  add 0x1,r19
ram:000ad438  st.w r19,0x14[sp]
ram:000ad43c  LAB_ram_000ad43c: ld.w 0x14[sp],r19
ram:000ad440  ld.w 0x3c[sp],r18
ram:000ad444  cmp r18,r19
ram:000ad446  bge 0x000ad44c
ram:000ad448  jr 0x000acefa
ram:000ad44c  LAB_ram_000ad44c: jr 0x000ae1c2
ram:000ad450  LAB_ram_000ad450: st.w r0,0x14[sp]
ram:000ad454  mov r7,r20
ram:000ad456  shl 0x9,r20
ram:000ad458  st.w r23,0x30[sp]
ram:000ad45c  jr 0x000ad6be
ram:000ad460  LAB_ram_000ad460: ld.w 0x74[sp],r26
ram:000ad464  ld.w 0x38[sp],r27
ram:000ad468  ld.w 0x78[sp],r19
ram:000ad46c  ld.w 0x34[sp],r25
ram:000ad470  ld.w 0x7c[sp],r21
ram:000ad474  ld.bu 0x0[r26],r29
ram:000ad478  shr 0x1,r19
ram:000ad47a  bnc 0x000ad486
ram:000ad47c  add 0x1,r27
ram:000ad47e  mov 0x1,r28
ram:000ad480  shl 0x4,r29
ram:000ad482  zxb r29
ram:000ad484  br 0x000ad488
ram:000ad486  LAB_ram_000ad486: mov 0x2,r28
ram:000ad488  LAB_ram_000ad488: movhi 0x10d,r0,r13
ram:000ad48c  ld.b 0x46c0[r13],r13
ram:000ad490  shr 0x2,r13
ram:000ad492  bc 0x000ad498
ram:000ad494  jr 0x000ad5c0
ram:000ad498  LAB_ram_000ad498: cmp r0,r21
ram:000ad49a  bne 0x000ad4a0
ram:000ad49c  mov r20,r22
ram:000ad49e  br 0x000ad548
ram:000ad4a0  LAB_ram_000ad4a0: ld.w 0x30[sp],r19
ram:000ad4a4  st.w r20,0x28[sp]
ram:000ad4a8  st.w r19,0x2c[sp]
ram:000ad4ac  br 0x000ad4ba
ram:000ad4ae  LAB_ram_000ad4ae: cmp r0,r28
ram:000ad4b0  bne 0x000ad4ba
ram:000ad4b2  ld.bu 0x1[r26],r29
ram:000ad4b6  add 0x1,r26
ram:000ad4b8  mov 0x2,r28
ram:000ad4ba  LAB_ram_000ad4ba: andi 0xf0,r29,r17
ram:000ad4be  be 0x000ad52a
ram:000ad4c0  mov r29,r11
ram:000ad4c2  shr 0x4,r11
ram:000ad4c4  andi 0xf,r11,r11
ram:000ad4c8  add r21,r11
ram:000ad4ca  ld.bu 0x0[r11],r15
ram:000ad4ce  ld.w 0x28[sp],r18
ram:000ad4d2  mov r27,r24
ram:000ad4d4  sar 0x1,r24
ram:000ad4d6  mov r15,r22
ram:000ad4d8  zxb r22
ram:000ad4da  add r18,r24
ram:000ad4dc  br 0x000ad4e6
ram:000ad4de  LAB_ram_000ad4de: jarl 0x00008ac0,lp
ram:000ad4e2  jarl 0x00067a92,lp
ram:000ad4e6  LAB_ram_000ad4e6: mov 0x2000060,r11
ram:000ad4ec  ld.h 0x0[r11],r11
ram:000ad4f0  shr 0x8,r11
ram:000ad4f2  bc 0x000ad4de
ram:000ad4f4  ld.w 0x2c[sp],r15
ram:000ad4f8  mov r24,r16
ram:000ad4fa  ld.w 0x0[r15],r15
ram:000ad4fe  shl 0x1,r16
ram:000ad500  andi 0x1,r27,r10
ram:000ad504  add r15,r16
ram:000ad506  ld.hu 0x0[r16],r15
ram:000ad50a  cmp 0x1,r10
ram:000ad50c  bc 0x000ad512
ram:000ad50e  be 0x000ad51e
ram:000ad510  br 0x000ad526
ram:000ad512  LAB_ram_000ad512: movea -0x100,r0,r12
ram:000ad516  and r12,r15
ram:000ad518  or r22,r15
ram:000ad51a  zxh r15
ram:000ad51c  br 0x000ad526
ram:000ad51e  LAB_ram_000ad51e: zxb r15
ram:000ad520  shl 0x8,r22
ram:000ad522  or r22,r15
ram:000ad524  zxh r15
ram:000ad526  LAB_ram_000ad526: st.h r15,0x0[r16]
ram:000ad52a  LAB_ram_000ad52a: add -0x1,r28
ram:000ad52c  zxb r28
ram:000ad52e  shl 0x4,r29
ram:000ad530  zxb r29
ram:000ad532  add 0x1,r27
ram:000ad534  add -0x1,r25
ram:000ad536  bne 0x000ad4ae
ram:000ad538  jr 0x000ad6a2
ram:000ad53c  LAB_ram_000ad53c: cmp r0,r28
ram:000ad53e  bne 0x000ad548
ram:000ad540  ld.bu 0x1[r26],r29
ram:000ad544  add 0x1,r26
ram:000ad546  mov 0x2,r28
ram:000ad548  LAB_ram_000ad548: andi 0xf0,r29,r14
ram:000ad54c  be 0x000ad5b0
ram:000ad54e  mov r27,r24
ram:000ad550  sar 0x1,r24
ram:000ad552  add r22,r24
ram:000ad554  br 0x000ad55e
ram:000ad556  LAB_ram_000ad556: jarl 0x00008ac0,lp
ram:000ad55a  jarl 0x00067a92,lp
ram:000ad55e  LAB_ram_000ad55e: mov 0x2000060,r13
ram:000ad564  ld.h 0x0[r13],r13
ram:000ad568  shr 0x8,r13
ram:000ad56a  bc 0x000ad556
ram:000ad56c  ld.w 0x0[r23],r17
ram:000ad570  mov r24,r10
ram:000ad572  shl 0x1,r10
ram:000ad574  andi 0x1,r27,r11
ram:000ad578  add r17,r10
ram:000ad57a  ld.hu 0x0[r10],r13
ram:000ad57e  cmp 0x1,r11
ram:000ad580  bc 0x000ad586
ram:000ad582  be 0x000ad59a
ram:000ad584  br 0x000ad5ac
ram:000ad586  LAB_ram_000ad586: movea -0x100,r0,r16
ram:000ad58a  and r13,r16
ram:000ad58c  mov r29,r11
ram:000ad58e  shr 0x4,r11
ram:000ad590  andi 0xf,r11,r13
ram:000ad594  or r16,r13
ram:000ad596  zxh r13
ram:000ad598  br 0x000ad5ac
ram:000ad59a  LAB_ram_000ad59a: mov r13,r17
ram:000ad59c  zxb r17
ram:000ad59e  mov r29,r16
ram:000ad5a0  shr 0x4,r16
ram:000ad5a2  andi 0xf,r16,r13
ram:000ad5a6  shl 0x8,r13
ram:000ad5a8  or r17,r13
ram:000ad5aa  zxh r13
ram:000ad5ac  LAB_ram_000ad5ac: st.h r13,0x0[r10]
ram:000ad5b0  LAB_ram_000ad5b0: add -0x1,r28
ram:000ad5b2  zxb r28
ram:000ad5b4  shl 0x4,r29
ram:000ad5b6  zxb r29
ram:000ad5b8  add 0x1,r27
ram:000ad5ba  add -0x1,r25
ram:000ad5bc  bne 0x000ad53c
ram:000ad5be  br 0x000ad6a2
ram:000ad5c0  LAB_ram_000ad5c0: mov r27,r9
ram:000ad5c2  sar 0x1,r9
ram:000ad5c4  add r20,r9
ram:000ad5c6  shr 0x1,r27
ram:000ad5c8  bnc 0x000ad664
ram:000ad5ca  ld.w 0x0[r23],r14
ram:000ad5ce  mov r9,r10
ram:000ad5d0  shl 0x1,r10
ram:000ad5d2  add r14,r10
ram:000ad5d4  ld.hu 0x0[r10],r15
ram:000ad5d8  cmp r0,r21
ram:000ad5da  be 0x000ad5ec
ram:000ad5dc  mov r29,r13
ram:000ad5de  shr 0x4,r13
ram:000ad5e0  andi 0xf,r13,r13
ram:000ad5e4  add r21,r13
ram:000ad5e6  ld.bu 0x0[r13],r13
ram:000ad5ea  br 0x000ad5f4
ram:000ad5ec  LAB_ram_000ad5ec: mov r29,r17
ram:000ad5ee  shr 0x4,r17
ram:000ad5f0  andi 0xf,r17,r13
ram:000ad5f4  LAB_ram_000ad5f4: zxb r15
ram:000ad5f6  shl 0x8,r13
ram:000ad5f8  or r13,r15
ram:000ad5fa  add -0x1,r25
ram:000ad5fc  add -0x1,r28
ram:000ad5fe  zxb r28
ram:000ad600  shl 0x4,r29
ram:000ad602  zxb r29
ram:000ad604  br 0x000ad65e
ram:000ad606  LAB_ram_000ad606: andi 0x1,r28,r17
ram:000ad60a  bne 0x000ad626
ram:000ad60c  cmp r0,r28
ram:000ad60e  bne 0x000ad618
ram:000ad610  ld.bu 0x1[r26],r29
ram:000ad614  add 0x1,r26
ram:000ad616  br 0x000ad61a
ram:000ad618  LAB_ram_000ad618: mov 0x0,r28
ram:000ad61a  LAB_ram_000ad61a: mov r29,r14
ram:000ad61c  shr 0x4,r14
ram:000ad61e  zxb r14
ram:000ad620  andi 0xf,r29,r12
ram:000ad624  br 0x000ad63e
ram:000ad626  LAB_ram_000ad626: shr 0x4,r29
ram:000ad628  andi 0xf,r29,r14
ram:000ad62c  ld.bu 0x1[r26],r29
ram:000ad630  add 0x1,r26
ram:000ad632  mov r29,r16
ram:000ad634  sar 0x4,r16
ram:000ad636  mov r16,r12
ram:000ad638  zxb r12
ram:000ad63a  shl 0x4,r29
ram:000ad63c  zxb r29
ram:000ad63e  LAB_ram_000ad63e: add r21,r14
ram:000ad640  ld.bu 0x0[r14],r13
ram:000ad644  ld.w 0x0[r23],r14
ram:000ad648  mov r9,r10
ram:000ad64a  add r21,r12
ram:000ad64c  ld.bu 0x0[r12],r11
ram:000ad650  shl 0x1,r10
ram:000ad652  add r14,r10
ram:000ad654  add -0x2,r25
ram:000ad656  shl 0x8,r11
ram:000ad658  or r13,r11
ram:000ad65a  andi 0xffff,r11,r15
ram:000ad65e  LAB_ram_000ad65e: st.h r15,0x0[r10]
ram:000ad662  add 0x1,r9
ram:000ad664  LAB_ram_000ad664: cmp 0x2,r25
ram:000ad666  bge 0x000ad606
ram:000ad668  cmp r0,r25
ram:000ad66a  ble 0x000ad6a2
ram:000ad66c  ld.w 0x0[r23],r12
ram:000ad670  shl 0x1,r9
ram:000ad672  add r12,r9
ram:000ad674  ld.hu 0x0[r9],r12
ram:000ad678  cmp r0,r28
ram:000ad67a  bne 0x000ad680
ram:000ad67c  ld.bu 0x1[r26],r29
ram:000ad680  LAB_ram_000ad680: cmp r0,r21
ram:000ad682  be 0x000ad692
ram:000ad684  shr 0x4,r29
ram:000ad686  andi 0xf,r29,r10
ram:000ad68a  add r21,r10
ram:000ad68c  ld.bu 0x0[r10],r17
ram:000ad690  br 0x000ad698
ram:000ad692  LAB_ram_000ad692: shr 0x4,r29
ram:000ad694  andi 0xf,r29,r17
ram:000ad698  LAB_ram_000ad698: andi 0xff00,r12,r11
ram:000ad69c  or r11,r17
ram:000ad69e  st.h r17,0x0[r9]
ram:000ad6a2  LAB_ram_000ad6a2: ld.w 0x74[sp],r19
ram:000ad6a6  ld.w 0x70[sp],r18
ram:000ad6aa  add r18,r19
ram:000ad6ac  st.w r19,0x74[sp]
ram:000ad6b0  ld.w 0x14[sp],r19
ram:000ad6b4  addi 0x200,r20,r20
ram:000ad6b8  add 0x1,r19
ram:000ad6ba  st.w r19,0x14[sp]
ram:000ad6be  LAB_ram_000ad6be: ld.w 0x14[sp],r19
ram:000ad6c2  ld.w 0x3c[sp],r18
ram:000ad6c6  cmp r18,r19
ram:000ad6c8  bge 0x000ad6ce
ram:000ad6ca  jr 0x000ad460
ram:000ad6ce  LAB_ram_000ad6ce: jr 0x000ae1c2
ram:000ad6d2  LAB_ram_000ad6d2: ld.w 0x7c[sp],r19
ram:000ad6d6  cmp r0,r19
ram:000ad6d8  bne 0x000ad79a
ram:000ad6da  ld.w 0x34[sp],r25
ram:000ad6de  ld.w 0x3c[sp],r24
ram:000ad6e2  ld.w 0x70[sp],r20
ram:000ad6e6  ld.w 0x74[sp],r27
ram:000ad6ea  shl 0x3,r7
ram:000ad6ec  mov r7,r12
ram:000ad6ee  sar 0x1f,r12
ram:000ad6f0  shr 0x1d,r12
ram:000ad6f2  add r12,r7
ram:000ad6f4  ld.w 0x0[r23],r14
ram:000ad6f8  ld.w 0x38[sp],r29
ram:000ad6fc  sar 0x3,r7
ram:000ad6fe  shl 0xa,r7
ram:000ad700  add r14,r7
ram:000ad702  add r7,r29
ram:000ad704  br 0x000ad70e
ram:000ad706  LAB_ram_000ad706: jarl 0x00008ac0,lp
ram:000ad70a  jarl 0x00067a92,lp
ram:000ad70e  LAB_ram_000ad70e: mov 0x2000060,r10
ram:000ad714  ld.h 0x0[r10],r10
ram:000ad718  shr 0x8,r10
ram:000ad71a  bc 0x000ad706
ram:000ad71c  mov 0x2000058,r16
ram:000ad722  mov 0x2000052,r10
ram:000ad728  mov 0x2000056,r13
ram:000ad72e  mov 0x2000054,r15
ram:000ad734  st.h r29,0x0[r15]
ram:000ad738  shr 0x10,r29
ram:000ad73a  st.h r29,0x0[r13]
ram:000ad73e  st.h r27,0x0[r21]
ram:000ad742  shr 0x10,r27
ram:000ad744  st.h r27,0x0[r10]
ram:000ad748  st.h r20,0x0[r16]
ram:000ad74c  mov 0x200005c,r15
ram:000ad752  addi -0x1,r25,r14
ram:000ad756  st.h r14,0x0[r15]
ram:000ad75a  mov 0x200005e,r13
ram:000ad760  addi -0x1,r24,r12
ram:000ad764  st.h r12,0x0[r13]
ram:000ad768  movhi 0x10d,r0,r10
ram:000ad76c  ld.b 0x46c0[r10],r10
ram:000ad770  mov 0x4,r12
ram:000ad772  shr 0x2,r10
ram:000ad774  bc 0x000ad778
ram:000ad776  mov 0x2,r12
ram:000ad778  LAB_ram_000ad778: mov 0x2000066,r15
ram:000ad77e  st.h r12,0x0[r15]
ram:000ad782  mov 0x2000064,r14
ram:000ad788  mov 0xc,r13
ram:000ad78a  st.h r13,0x0[r14]
ram:000ad78e  mov 0x2000062,r14
ram:000ad794  mov r0,r29
ram:000ad796  jr 0x000ae1b0
ram:000ad79a  LAB_ram_000ad79a: st.w r0,0x14[sp]
ram:000ad79e  mov r7,r20
ram:000ad7a0  shl 0x9,r20
ram:000ad7a2  st.w r23,0x24[sp]
ram:000ad7a6  mov 0x8ac0,r19
ram:000ad7ac  st.w r19,0x28[sp]
ram:000ad7b0  movea -0x100,r0,r22
ram:000ad7b4  mov 0xffff00ff,r21
ram:000ad7ba  jr 0x000ae19e
ram:000ad7be  LAB_ram_000ad7be: ld.w 0x38[sp],r27
ram:000ad7c2  movhi 0x10d,r0,r16
ram:000ad7c6  ld.b 0x46c0[r16],r16
ram:000ad7ca  ld.w 0x74[sp],r29
ram:000ad7ce  ld.w 0x34[sp],r25
ram:000ad7d2  ld.w 0x7c[sp],r28
ram:000ad7d6  shr 0x2,r16
ram:000ad7d8  bnc 0x000ad7de
ram:000ad7da  jr 0x000adf8a
ram:000ad7de  LAB_ram_000ad7de: andi 0x1,r27,r19
ram:000ad7e2  st.w r19,0x2c[sp]
ram:000ad7e6  cmp r0,r28
ram:000ad7e8  bne 0x000ad7ee
ram:000ad7ea  jr 0x000adc4c
ram:000ad7ee  LAB_ram_000ad7ee: cmp r0,r19
ram:000ad7f0  be 0x000ad854
ram:000ad7f2  ld.bu 0x0[r29],r26
ram:000ad7f6  add 0x1,r29
ram:000ad7f8  add r28,r26
ram:000ad7fa  ld.bu 0x0[r26],r12
ram:000ad7fe  mov r27,r26
ram:000ad800  sar 0x1,r26
ram:000ad802  add r20,r26
ram:000ad804  mov r12,r24
ram:000ad806  zxb r24
ram:000ad808  br 0x000ad812
ram:000ad80a  LAB_ram_000ad80a: jarl 0x00008ac0,lp
ram:000ad80e  jarl 0x00067a92,lp
ram:000ad812  LAB_ram_000ad812: mov 0x2000060,r16
ram:000ad818  ld.h 0x0[r16],r16
ram:000ad81c  shr 0x8,r16
ram:000ad81e  bc 0x000ad80a
ram:000ad820  ld.w 0x0[r23],r12
ram:000ad824  mov r26,r14
ram:000ad826  shl 0x1,r14
ram:000ad828  ld.w 0x2c[sp],r19
ram:000ad82c  add r12,r14
ram:000ad82e  ld.hu 0x0[r14],r13
ram:000ad832  cmp 0x1,r19
ram:000ad834  bc 0x000ad83a
ram:000ad836  be 0x000ad844
ram:000ad838  br 0x000ad84c
ram:000ad83a  LAB_ram_000ad83a: andi 0xff00,r13,r13
ram:000ad83e  or r24,r13
ram:000ad840  zxh r13
ram:000ad842  br 0x000ad84c
ram:000ad844  LAB_ram_000ad844: zxb r13
ram:000ad846  shl 0x8,r24
ram:000ad848  or r24,r13
ram:000ad84a  zxh r13
ram:000ad84c  LAB_ram_000ad84c: st.h r13,0x0[r14]
ram:000ad850  add 0x1,r27
ram:000ad852  add -0x1,r25
ram:000ad854  LAB_ram_000ad854: mov r27,r9
ram:000ad856  sar 0x1,r9
ram:000ad858  add r20,r9
ram:000ad85a  mov -0x2,r13
ram:000ad85c  and r25,r13
ram:000ad85e  add r13,r27
ram:000ad860  mov 0x9,r11
ram:000ad862  sub r25,r11
ram:000ad864  subr r0,r11
ram:000ad866  sar 0x3,r11
ram:000ad868  addi 0x1,r11,r15
ram:000ad86c  cmp r0,r15
ram:000ad86e  cmovle r0,r15,r6
ram:000ad872  mov r6,r8
ram:000ad874  shr 0x1,r8
ram:000ad876  bne 0x000ad87c
ram:000ad878  jr 0x000ad9b2
ram:000ad87c  LAB_ram_000ad87c: ld.w 0x0[r23],r7
ram:000ad880  mov r8,r13
ram:000ad882  shl 0x4,r13
ram:000ad884  sub r13,r25
ram:000ad886  LAB_ram_000ad886: ld.bu 0x0[r29],r16
ram:000ad88a  mov r9,r10
ram:000ad88c  ld.bu 0x1[r29],r13
ram:000ad890  shl 0x1,r10
ram:000ad892  add r28,r16
ram:000ad894  ld.bu 0x0[r16],r15
ram:000ad898  add r28,r13
ram:000ad89a  ld.bu 0x0[r13],r12
ram:000ad89e  add r7,r10
ram:000ad8a0  addi 0x1,r9,r14
ram:000ad8a4  shl 0x8,r12
ram:000ad8a6  or r15,r12
ram:000ad8a8  st.h r12,0x0[r10]
ram:000ad8ac  ld.bu 0x2[r29],r12
ram:000ad8b0  ld.bu 0x3[r29],r17
ram:000ad8b4  addi 0x2,r9,r10
ram:000ad8b8  shl 0x1,r14
ram:000ad8ba  add r28,r17
ram:000ad8bc  ld.bu 0x0[r17],r16
ram:000ad8c0  add r28,r12
ram:000ad8c2  ld.bu 0x0[r12],r11
ram:000ad8c6  shl 0x8,r16
ram:000ad8c8  add r7,r14
ram:000ad8ca  or r11,r16
ram:000ad8cc  st.h r16,0x0[r14]
ram:000ad8d0  ld.bu 0x4[r29],r16
ram:000ad8d4  ld.bu 0x5[r29],r13
ram:000ad8d8  shl 0x1,r10
ram:000ad8da  add r28,r16
ram:000ad8dc  add r28,r13
ram:000ad8de  ld.bu 0x0[r13],r12
ram:000ad8e2  ld.bu 0x0[r16],r15
ram:000ad8e6  add r7,r10
ram:000ad8e8  addi 0x3,r9,r14
ram:000ad8ec  shl 0x8,r12
ram:000ad8ee  or r15,r12
ram:000ad8f0  st.h r12,0x0[r10]
ram:000ad8f4  ld.bu 0x6[r29],r12
ram:000ad8f8  ld.bu 0x7[r29],r17
ram:000ad8fc  shl 0x1,r14
ram:000ad8fe  add r7,r14
ram:000ad900  add r28,r12
ram:000ad902  add r28,r17
ram:000ad904  ld.bu 0x0[r17],r16
ram:000ad908  ld.bu 0x0[r12],r11
ram:000ad90c  add 0x4,r9
ram:000ad90e  addi 0x1,r9,r15
ram:000ad912  shl 0x8,r16
ram:000ad914  or r11,r16
ram:000ad916  st.h r16,0x0[r14]
ram:000ad91a  ld.bu 0x8[r29],r17
ram:000ad91e  ld.bu 0x9[r29],r14
ram:000ad922  mov r9,r11
ram:000ad924  add r28,r17
ram:000ad926  ld.bu 0x0[r17],r16
ram:000ad92a  add r28,r14
ram:000ad92c  ld.bu 0x0[r14],r13
ram:000ad930  shl 0x1,r11
ram:000ad932  add r7,r11
ram:000ad934  shl 0x8,r13
ram:000ad936  or r16,r13
ram:000ad938  st.h r13,0x0[r11]
ram:000ad93c  ld.bu 0xa[r29],r13
ram:000ad940  ld.bu 0xb[r29],r10
ram:000ad944  shl 0x1,r15
ram:000ad946  add r28,r13
ram:000ad948  add r28,r10
ram:000ad94a  ld.bu 0x0[r10],r17
ram:000ad94e  ld.bu 0x0[r13],r12
ram:000ad952  add r7,r15
ram:000ad954  addi 0x2,r9,r11
ram:000ad958  shl 0x8,r17
ram:000ad95a  or r12,r17
ram:000ad95c  st.h r17,0x0[r15]
ram:000ad960  ld.bu 0xc[r29],r17
ram:000ad964  ld.bu 0xd[r29],r14
ram:000ad968  addi 0x3,r9,r15
ram:000ad96c  shl 0x1,r11
ram:000ad96e  add r28,r17
ram:000ad970  add r28,r14
ram:000ad972  ld.bu 0x0[r14],r13
ram:000ad976  ld.bu 0x0[r17],r16
ram:000ad97a  shl 0x1,r15
ram:000ad97c  add r7,r11
ram:000ad97e  shl 0x8,r13
ram:000ad980  or r16,r13
ram:000ad982  st.h r13,0x0[r11]
ram:000ad986  ld.bu 0xf[r29],r10
ram:000ad98a  ld.bu 0xe[r29],r13
ram:000ad98e  add r7,r15
ram:000ad990  add r28,r10
ram:000ad992  ld.bu 0x0[r10],r17
ram:000ad996  add r28,r13
ram:000ad998  ld.bu 0x0[r13],r12
ram:000ad99c  add 0x4,r9
ram:000ad99e  shl 0x8,r17
ram:000ad9a0  addi 0x10,r29,r29
ram:000ad9a4  or r12,r17
ram:000ad9a6  st.h r17,0x0[r15]
ram:000ad9aa  add -0x1,r8
ram:000ad9ac  be 0x000ad9b2
ram:000ad9ae  jr 0x000ad886
ram:000ad9b2  LAB_ram_000ad9b2: andi 0x1,r6,r8
ram:000ad9b6  be 0x000ada58
ram:000ad9b8  ld.w 0x0[r23],r7
ram:000ad9bc  mov r8,r13
ram:000ad9be  shl 0x3,r13
ram:000ad9c0  sub r13,r25
ram:000ad9c2  LAB_ram_000ad9c2: ld.bu 0x0[r29],r16
ram:000ad9c6  mov r9,r10
ram:000ad9c8  ld.bu 0x1[r29],r13
ram:000ad9cc  shl 0x1,r10
ram:000ad9ce  add r28,r16
ram:000ad9d0  ld.bu 0x0[r16],r15
ram:000ad9d4  add r28,r13
ram:000ad9d6  ld.bu 0x0[r13],r12
ram:000ad9da  add r7,r10
ram:000ad9dc  addi 0x1,r9,r14
ram:000ad9e0  shl 0x8,r12
ram:000ad9e2  or r15,r12
ram:000ad9e4  st.h r12,0x0[r10]
ram:000ad9e8  ld.bu 0x2[r29],r12
ram:000ad9ec  ld.bu 0x3[r29],r17
ram:000ad9f0  addi 0x2,r9,r10
ram:000ad9f4  shl 0x1,r14
ram:000ad9f6  add r28,r17
ram:000ad9f8  ld.bu 0x0[r17],r16
ram:000ad9fc  add r28,r12
ram:000ad9fe  ld.bu 0x0[r12],r11
ram:000ada02  shl 0x8,r16
ram:000ada04  add r7,r14
ram:000ada06  or r11,r16
ram:000ada08  st.h r16,0x0[r14]
ram:000ada0c  ld.bu 0x4[r29],r16
ram:000ada10  ld.bu 0x5[r29],r13
ram:000ada14  shl 0x1,r10
ram:000ada16  add r28,r16
ram:000ada18  add r28,r13
ram:000ada1a  ld.bu 0x0[r13],r12
ram:000ada1e  ld.bu 0x0[r16],r15
ram:000ada22  add r7,r10
ram:000ada24  addi 0x3,r9,r14
ram:000ada28  shl 0x8,r12
ram:000ada2a  or r15,r12
ram:000ada2c  st.h r12,0x0[r10]
ram:000ada30  ld.bu 0x6[r29],r12
ram:000ada34  ld.bu 0x7[r29],r17
ram:000ada38  shl 0x1,r14
ram:000ada3a  add r7,r14
ram:000ada3c  add r28,r12
ram:000ada3e  add r28,r17
ram:000ada40  ld.bu 0x0[r17],r16
ram:000ada44  ld.bu 0x0[r12],r11
ram:000ada48  add 0x8,r29
ram:000ada4a  add 0x4,r9
ram:000ada4c  shl 0x8,r16
ram:000ada4e  or r11,r16
ram:000ada50  st.h r16,0x0[r14]
ram:000ada54  add -0x1,r8
ram:000ada56  bne 0x000ad9c2
ram:000ada58  LAB_ram_000ada58: mov 0x2,r12
ram:000ada5a  sub r25,r12
ram:000ada5c  subr r0,r12
ram:000ada5e  sar 0x1,r12
ram:000ada60  addi 0x1,r12,r16
ram:000ada64  cmp r0,r16
ram:000ada66  cmovle r0,r16,r6
ram:000ada6a  mov r6,r8
ram:000ada6c  shr 0x3,r8
ram:000ada6e  bne 0x000ada74
ram:000ada70  jr 0x000adbaa
ram:000ada74  LAB_ram_000ada74: ld.w 0x0[r23],r7
ram:000ada78  mov r8,r14
ram:000ada7a  shl 0x4,r14
ram:000ada7c  sub r14,r25
ram:000ada7e  LAB_ram_000ada7e: ld.bu 0x1[r29],r16
ram:000ada82  ld.bu 0x0[r29],r11
ram:000ada86  add r28,r16
ram:000ada88  ld.bu 0x0[r16],r15
ram:000ada8c  add r28,r11
ram:000ada8e  ld.bu 0x0[r11],r10
ram:000ada92  mov r9,r11
ram:000ada94  shl 0x8,r15
ram:000ada96  shl 0x1,r11
ram:000ada98  or r10,r15
ram:000ada9a  add r7,r11
ram:000ada9c  st.h r15,0x0[r11]
ram:000adaa0  ld.bu 0x3[r29],r14
ram:000adaa4  ld.bu 0x2[r29],r17
ram:000adaa8  add 0x1,r9
ram:000adaaa  add r28,r14
ram:000adaac  ld.bu 0x0[r14],r13
ram:000adab0  add r28,r17
ram:000adab2  ld.bu 0x0[r17],r16
ram:000adab6  shl 0x8,r13
ram:000adab8  mov r9,r17
ram:000adaba  shl 0x1,r17
ram:000adabc  or r16,r13
ram:000adabe  add r7,r17
ram:000adac0  st.h r13,0x0[r17]
ram:000adac4  ld.bu 0x5[r29],r12
ram:000adac8  ld.bu 0x4[r29],r15
ram:000adacc  add 0x1,r9
ram:000adace  add r28,r12
ram:000adad0  ld.bu 0x0[r12],r11
ram:000adad4  add r28,r15
ram:000adad6  ld.bu 0x0[r15],r14
ram:000adada  mov r9,r15
ram:000adadc  shl 0x8,r11
ram:000adade  or r14,r11
ram:000adae0  shl 0x1,r15
ram:000adae2  add r7,r15
ram:000adae4  st.h r11,0x0[r15]
ram:000adae8  ld.bu 0x7[r29],r10
ram:000adaec  ld.bu 0x6[r29],r13
ram:000adaf0  add 0x1,r9
ram:000adaf2  add r28,r10
ram:000adaf4  ld.bu 0x0[r10],r17
ram:000adaf8  add r28,r13
ram:000adafa  ld.bu 0x0[r13],r12
ram:000adafe  mov r9,r13
ram:000adb00  shl 0x8,r17
ram:000adb02  shl 0x1,r13
ram:000adb04  or r12,r17
ram:000adb06  add r7,r13
ram:000adb08  st.h r17,0x0[r13]
ram:000adb0c  ld.bu 0x9[r29],r16
ram:000adb10  ld.bu 0x8[r29],r11
ram:000adb14  add 0x1,r9
ram:000adb16  add r28,r16
ram:000adb18  ld.bu 0x0[r16],r15
ram:000adb1c  add r28,r11
ram:000adb1e  ld.bu 0x0[r11],r10
ram:000adb22  mov r9,r11
ram:000adb24  shl 0x8,r15
ram:000adb26  shl 0x1,r11
ram:000adb28  or r10,r15
ram:000adb2a  add r7,r11
ram:000adb2c  st.h r15,0x0[r11]
ram:000adb30  ld.bu 0xb[r29],r14
ram:000adb34  ld.bu 0xa[r29],r17
ram:000adb38  add r28,r14
ram:000adb3a  ld.bu 0x0[r14],r13
ram:000adb3e  add 0x1,r9
ram:000adb40  add r28,r17
ram:000adb42  ld.bu 0x0[r17],r16
ram:000adb46  shl 0x8,r13
ram:000adb48  mov r9,r17
ram:000adb4a  shl 0x1,r17
ram:000adb4c  or r16,r13
ram:000adb4e  add r7,r17
ram:000adb50  st.h r13,0x0[r17]
ram:000adb54  ld.bu 0xd[r29],r12
ram:000adb58  ld.bu 0xc[r29],r15
ram:000adb5c  add 0x1,r9
ram:000adb5e  add r28,r12
ram:000adb60  ld.bu 0x0[r12],r11
ram:000adb64  add r28,r15
ram:000adb66  ld.bu 0x0[r15],r14
ram:000adb6a  mov r9,r15
ram:000adb6c  shl 0x8,r11
ram:000adb6e  shl 0x1,r15
ram:000adb70  or r14,r11
ram:000adb72  add r7,r15
ram:000adb74  st.h r11,0x0[r15]
ram:000adb78  ld.bu 0xf[r29],r10
ram:000adb7c  ld.bu 0xe[r29],r13
ram:000adb80  add 0x1,r9
ram:000adb82  addi 0x10,r29,r29
ram:000adb86  add r28,r10
ram:000adb88  ld.bu 0x0[r10],r17
ram:000adb8c  add r28,r13
ram:000adb8e  ld.bu 0x0[r13],r12
ram:000adb92  mov r9,r13
ram:000adb94  shl 0x8,r17
ram:000adb96  shl 0x1,r13
ram:000adb98  or r12,r17
ram:000adb9a  add r7,r13
ram:000adb9c  st.h r17,0x0[r13]
ram:000adba0  add 0x1,r9
ram:000adba2  add -0x1,r8
ram:000adba4  be 0x000adbaa
ram:000adba6  jr 0x000ada7e
ram:000adbaa  LAB_ram_000adbaa: andi 0x7,r6,r8
ram:000adbae  be 0x000adbe4
ram:000adbb0  ld.w 0x0[r23],r11
ram:000adbb4  mov r8,r12
ram:000adbb6  shl 0x1,r12
ram:000adbb8  sub r12,r25
ram:000adbba  LAB_ram_000adbba: ld.bu 0x1[r29],r14
ram:000adbbe  ld.bu 0x0[r29],r17
ram:000adbc2  add 0x2,r29
ram:000adbc4  add r28,r14
ram:000adbc6  ld.bu 0x0[r14],r13
ram:000adbca  add r28,r17
ram:000adbcc  ld.bu 0x0[r17],r16
ram:000adbd0  mov r9,r17
ram:000adbd2  shl 0x8,r13
ram:000adbd4  shl 0x1,r17
ram:000adbd6  or r16,r13
ram:000adbd8  add r11,r17
ram:000adbda  st.h r13,0x0[r17]
ram:000adbde  add 0x1,r9
ram:000adbe0  add -0x1,r8
ram:000adbe2  bne 0x000adbba
ram:000adbe4  LAB_ram_000adbe4: cmp r0,r25
ram:000adbe6  bgt 0x000adbec
ram:000adbe8  jr 0x000ae182
ram:000adbec  LAB_ram_000adbec: ld.bu 0x0[r29],r26
ram:000adbf0  mov r27,r29
ram:000adbf2  sar 0x1,r29
ram:000adbf4  add r28,r26
ram:000adbf6  ld.bu 0x0[r26],r15
ram:000adbfa  add r20,r29
ram:000adbfc  mov r15,r28
ram:000adbfe  zxb r28
ram:000adc00  br 0x000adc0a
ram:000adc02  LAB_ram_000adc02: jarl 0x00008ac0,lp
ram:000adc06  jarl 0x00067a92,lp
ram:000adc0a  LAB_ram_000adc0a: mov 0x2000060,r11
ram:000adc10  ld.h 0x0[r11],r11
ram:000adc14  shr 0x8,r11
ram:000adc16  bc 0x000adc02
ram:000adc18  ld.w 0x0[r23],r15
ram:000adc1c  mov r29,r17
ram:000adc1e  shl 0x1,r17
ram:000adc20  andi 0x1,r27,r10
ram:000adc24  add r15,r17
ram:000adc26  ld.hu 0x0[r17],r16
ram:000adc2a  cmp 0x1,r10
ram:000adc2c  bc 0x000adc34
ram:000adc2e  be 0x000adc40
ram:000adc30  jr 0x000ae17e
ram:000adc34  LAB_ram_000adc34: andi 0xff00,r16,r16
ram:000adc38  or r28,r16
ram:000adc3a  zxh r16
ram:000adc3c  jr 0x000ae17e
ram:000adc40  LAB_ram_000adc40: zxb r16
ram:000adc42  shl 0x8,r28
ram:000adc44  or r28,r16
ram:000adc46  zxh r16
ram:000adc48  jr 0x000ae17e
ram:000adc4c  LAB_ram_000adc4c: mov r19,r24
ram:000adc4e  cmp r0,r24
ram:000adc50  be 0x000adca6
ram:000adc52  ld.bu 0x0[r29],r26
ram:000adc56  add 0x1,r29
ram:000adc58  mov r27,r28
ram:000adc5a  sar 0x1,r28
ram:000adc5c  add r20,r28
ram:000adc5e  br 0x000adc68
ram:000adc60  LAB_ram_000adc60: jarl 0x00008ac0,lp
ram:000adc64  jarl 0x00067a92,lp
ram:000adc68  LAB_ram_000adc68: mov 0x2000060,r14
ram:000adc6e  ld.h 0x0[r14],r14
ram:000adc72  shr 0x8,r14
ram:000adc74  bc 0x000adc60
ram:000adc76  ld.w 0x0[r23],r10
ram:000adc7a  mov r28,r12
ram:000adc7c  shl 0x1,r12
ram:000adc7e  add r10,r12
ram:000adc80  ld.hu 0x0[r12],r11
ram:000adc84  cmp 0x1,r24
ram:000adc86  bc 0x000adc8c
ram:000adc88  be 0x000adc96
ram:000adc8a  br 0x000adc9e
ram:000adc8c  LAB_ram_000adc8c: andi 0xff00,r11,r11
ram:000adc90  or r26,r11
ram:000adc92  zxh r11
ram:000adc94  br 0x000adc9e
ram:000adc96  LAB_ram_000adc96: zxb r11
ram:000adc98  shl 0x8,r26
ram:000adc9a  or r26,r11
ram:000adc9c  zxh r11
ram:000adc9e  LAB_ram_000adc9e: st.h r11,0x0[r12]
ram:000adca2  add 0x1,r27
ram:000adca4  add -0x1,r25
ram:000adca6  LAB_ram_000adca6: mov r27,r9
ram:000adca8  sar 0x1,r9
ram:000adcaa  add r20,r9
ram:000adcac  mov -0x2,r11
ram:000adcae  and r25,r11
ram:000adcb0  add r11,r27
ram:000adcb2  mov 0x8,r16
ram:000adcb4  sub r25,r16
ram:000adcb6  subr r0,r16
ram:000adcb8  sar 0x3,r16
ram:000adcba  addi 0x1,r16,r14
ram:000adcbe  cmp r0,r14
ram:000adcc0  cmovle r0,r14,r6
ram:000adcc4  mov r6,r8
ram:000adcc6  shr 0x1,r8
ram:000adcc8  be 0x000add9c
ram:000adcca  ld.w 0x0[r23],r7
ram:000adcce  mov r8,r12
ram:000adcd0  shl 0x4,r12
ram:000adcd2  sub r12,r25
ram:000adcd4  LAB_ram_000adcd4: addi 0x3,r9,r14
ram:000adcd8  addi 0x2,r9,r13
ram:000adcdc  addi 0x1,r9,r12
ram:000adce0  mov r9,r17
ram:000adce2  ld.bu 0x1[r29],r15
ram:000adce6  ld.bu 0x0[r29],r16
ram:000adcea  shl 0x1,r17
ram:000adcec  add r7,r17
ram:000adcee  shl 0x8,r15
ram:000adcf0  or r16,r15
ram:000adcf2  st.h r15,0x0[r17]
ram:000adcf6  ld.bu 0x3[r29],r16
ram:000adcfa  ld.bu 0x2[r29],r17
ram:000adcfe  shl 0x1,r12
ram:000add00  add r7,r12
ram:000add02  shl 0x8,r16
ram:000add04  or r17,r16
ram:000add06  st.h r16,0x0[r12]
ram:000add0a  ld.bu 0x5[r29],r17
ram:000add0e  add 0x4,r9
ram:000add10  ld.bu 0x4[r29],r10
ram:000add14  shl 0x1,r13
ram:000add16  add r7,r13
ram:000add18  shl 0x8,r17
ram:000add1a  or r10,r17
ram:000add1c  st.h r17,0x0[r13]
ram:000add20  addi 0x1,r9,r17
ram:000add24  ld.bu 0x7[r29],r10
ram:000add28  ld.bu 0x6[r29],r11
ram:000add2c  shl 0x1,r14
ram:000add2e  add r7,r14
ram:000add30  shl 0x8,r10
ram:000add32  or r11,r10
ram:000add34  st.h r10,0x0[r14]
ram:000add38  mov r9,r14
ram:000add3a  ld.bu 0x9[r29],r12
ram:000add3e  addi 0x2,r9,r10
ram:000add42  ld.bu 0x8[r29],r13
ram:000add46  shl 0x1,r14
ram:000add48  add r7,r14
ram:000add4a  shl 0x8,r12
ram:000add4c  or r13,r12
ram:000add4e  st.h r12,0x0[r14]
ram:000add52  ld.bu 0xb[r29],r13
ram:000add56  ld.bu 0xa[r29],r14
ram:000add5a  shl 0x1,r17
ram:000add5c  add r7,r17
ram:000add5e  shl 0x8,r13
ram:000add60  or r14,r13
ram:000add62  st.h r13,0x0[r17]
ram:000add66  ld.bu 0xd[r29],r14
ram:000add6a  ld.bu 0xc[r29],r15
ram:000add6e  shl 0x1,r10
ram:000add70  add r7,r10
ram:000add72  shl 0x8,r14
ram:000add74  or r15,r14
ram:000add76  st.h r14,0x0[r10]
ram:000add7a  ld.bu 0xf[r29],r15
ram:000add7e  addi 0x3,r9,r11
ram:000add82  shl 0x1,r11
ram:000add84  ld.bu 0xe[r29],r16
ram:000add88  add r7,r11
ram:000add8a  shl 0x8,r15
ram:000add8c  addi 0x10,r29,r29
ram:000add90  or r16,r15
ram:000add92  st.h r15,0x0[r11]
ram:000add96  add 0x4,r9
ram:000add98  add -0x1,r8
ram:000add9a  bne 0x000adcd4
ram:000add9c  LAB_ram_000add9c: andi 0x1,r6,r8
ram:000adda0  be 0x000ade12
ram:000adda2  ld.w 0x0[r23],r7
ram:000adda6  mov r8,r12
ram:000adda8  shl 0x3,r12
ram:000addaa  sub r12,r25
ram:000addac  LAB_ram_000addac: addi 0x3,r9,r14
ram:000addb0  addi 0x2,r9,r13
ram:000addb4  addi 0x1,r9,r12
ram:000addb8  mov r9,r17
ram:000addba  ld.bu 0x1[r29],r15
ram:000addbe  ld.bu 0x0[r29],r16
ram:000addc2  shl 0x1,r17
ram:000addc4  add r7,r17
ram:000addc6  shl 0x8,r15
ram:000addc8  or r16,r15
ram:000addca  st.h r15,0x0[r17]
ram:000addce  ld.bu 0x3[r29],r16
ram:000addd2  ld.bu 0x2[r29],r17
ram:000addd6  shl 0x1,r12
ram:000addd8  add r7,r12
ram:000addda  shl 0x8,r16
ram:000adddc  or r17,r16
ram:000addde  st.h r16,0x0[r12]
ram:000adde2  ld.bu 0x5[r29],r17
ram:000adde6  ld.bu 0x4[r29],r10
ram:000addea  shl 0x1,r13
ram:000addec  add r7,r13
ram:000addee  shl 0x8,r17
ram:000addf0  or r10,r17
ram:000addf2  st.h r17,0x0[r13]
ram:000addf6  ld.bu 0x7[r29],r10
ram:000addfa  shl 0x1,r14
ram:000addfc  ld.bu 0x6[r29],r11
ram:000ade00  add r7,r14
ram:000ade02  shl 0x8,r10
ram:000ade04  add 0x8,r29
ram:000ade06  or r11,r10
ram:000ade08  st.h r10,0x0[r14]
ram:000ade0c  add 0x4,r9
ram:000ade0e  add -0x1,r8
ram:000ade10  bne 0x000addac
ram:000ade12  LAB_ram_000ade12: mov 0x2,r15
ram:000ade14  sub r25,r15
ram:000ade16  subr r0,r15
ram:000ade18  sar 0x1,r15
ram:000ade1a  addi 0x1,r15,r11
ram:000ade1e  cmp r0,r11
ram:000ade20  cmovle r0,r11,r6
ram:000ade24  mov r6,r8
ram:000ade26  shr 0x3,r8
ram:000ade28  be 0x000adefc
ram:000ade2a  ld.w 0x0[r23],r7
ram:000ade2e  mov r8,r17
ram:000ade30  shl 0x4,r17
ram:000ade32  sub r17,r25
ram:000ade34  LAB_ram_000ade34: ld.bu 0x1[r29],r14
ram:000ade38  ld.bu 0x0[r29],r15
ram:000ade3c  mov r9,r10
ram:000ade3e  shl 0x1,r10
ram:000ade40  shl 0x8,r14
ram:000ade42  or r15,r14
ram:000ade44  add r7,r10
ram:000ade46  st.h r14,0x0[r10]
ram:000ade4a  ld.bu 0x3[r29],r16
ram:000ade4e  ld.bu 0x2[r29],r17
ram:000ade52  add 0x1,r9
ram:000ade54  mov r9,r12
ram:000ade56  shl 0x8,r16
ram:000ade58  or r17,r16
ram:000ade5a  shl 0x1,r12
ram:000ade5c  add r7,r12
ram:000ade5e  st.h r16,0x0[r12]
ram:000ade62  ld.bu 0x5[r29],r10
ram:000ade66  ld.bu 0x4[r29],r11
ram:000ade6a  add 0x1,r9
ram:000ade6c  mov r9,r14
ram:000ade6e  shl 0x8,r10
ram:000ade70  or r11,r10
ram:000ade72  shl 0x1,r14
ram:000ade74  add r7,r14
ram:000ade76  st.h r10,0x0[r14]
ram:000ade7a  ld.bu 0x7[r29],r12
ram:000ade7e  ld.bu 0x6[r29],r13
ram:000ade82  add 0x1,r9
ram:000ade84  mov r9,r16
ram:000ade86  shl 0x8,r12
ram:000ade88  or r13,r12
ram:000ade8a  shl 0x1,r16
ram:000ade8c  add r7,r16
ram:000ade8e  st.h r12,0x0[r16]
ram:000ade92  ld.bu 0x9[r29],r14
ram:000ade96  ld.bu 0x8[r29],r15
ram:000ade9a  add 0x1,r9
ram:000ade9c  mov r9,r10
ram:000ade9e  shl 0x8,r14
ram:000adea0  or r15,r14
ram:000adea2  shl 0x1,r10
ram:000adea4  add r7,r10
ram:000adea6  st.h r14,0x0[r10]
ram:000adeaa  ld.bu 0xb[r29],r16
ram:000adeae  ld.bu 0xa[r29],r17
ram:000adeb2  add 0x1,r9
ram:000adeb4  mov r9,r12
ram:000adeb6  shl 0x8,r16
ram:000adeb8  or r17,r16
ram:000adeba  shl 0x1,r12
ram:000adebc  add r7,r12
ram:000adebe  st.h r16,0x0[r12]
ram:000adec2  ld.bu 0xd[r29],r10
ram:000adec6  ld.bu 0xc[r29],r11
ram:000adeca  add 0x1,r9
ram:000adecc  mov r9,r14
ram:000adece  shl 0x8,r10
ram:000aded0  or r11,r10
ram:000aded2  shl 0x1,r14
ram:000aded4  add r7,r14
ram:000aded6  st.h r10,0x0[r14]
ram:000adeda  ld.bu 0xf[r29],r12
ram:000adede  ld.bu 0xe[r29],r13
ram:000adee2  add 0x1,r9
ram:000adee4  mov r9,r16
ram:000adee6  shl 0x8,r12
ram:000adee8  or r13,r12
ram:000adeea  shl 0x1,r16
ram:000adeec  add r7,r16
ram:000adeee  st.h r12,0x0[r16]
ram:000adef2  addi 0x10,r29,r29
ram:000adef6  add 0x1,r9
ram:000adef8  add -0x1,r8
ram:000adefa  bne 0x000ade34
ram:000adefc  LAB_ram_000adefc: andi 0x7,r6,r8
ram:000adf00  be 0x000adf2a
ram:000adf02  ld.w 0x0[r23],r10
ram:000adf06  mov r8,r15
ram:000adf08  shl 0x1,r15
ram:000adf0a  sub r15,r25
ram:000adf0c  LAB_ram_000adf0c: ld.bu 0x1[r29],r12
ram:000adf10  ld.bu 0x0[r29],r13
ram:000adf14  mov r9,r16
ram:000adf16  shl 0x1,r16
ram:000adf18  shl 0x8,r12
ram:000adf1a  or r13,r12
ram:000adf1c  add r10,r16
ram:000adf1e  st.h r12,0x0[r16]
ram:000adf22  add 0x2,r29
ram:000adf24  add 0x1,r9
ram:000adf26  add -0x1,r8
ram:000adf28  bne 0x000adf0c
ram:000adf2a  LAB_ram_000adf2a: cmp r0,r25
ram:000adf2c  bgt 0x000adf32
ram:000adf2e  jr 0x000ae182
ram:000adf32  LAB_ram_000adf32: ld.bu 0x0[r29],r26
ram:000adf36  mov r27,r29
ram:000adf38  sar 0x1,r29
ram:000adf3a  add r20,r29
ram:000adf3c  br 0x000adf46
ram:000adf3e  LAB_ram_000adf3e: jarl 0x00008ac0,lp
ram:000adf42  jarl 0x00067a92,lp
ram:000adf46  LAB_ram_000adf46: mov 0x2000060,r12
ram:000adf4c  ld.h 0x0[r12],r12
ram:000adf50  shr 0x8,r12
ram:000adf52  bc 0x000adf3e
ram:000adf54  ld.w 0x0[r23],r16
ram:000adf58  mov r29,r10
ram:000adf5a  shl 0x1,r10
ram:000adf5c  andi 0x1,r27,r11
ram:000adf60  add r16,r10
ram:000adf62  ld.hu 0x0[r10],r17
ram:000adf66  cmp 0x1,r11
ram:000adf68  bc 0x000adf6e
ram:000adf6a  be 0x000adf78
ram:000adf6c  br 0x000adf80
ram:000adf6e  LAB_ram_000adf6e: andi 0xff00,r17,r17
ram:000adf72  or r26,r17
ram:000adf74  zxh r17
ram:000adf76  br 0x000adf80
ram:000adf78  LAB_ram_000adf78: zxb r17
ram:000adf7a  shl 0x8,r26
ram:000adf7c  or r26,r17
ram:000adf7e  zxh r17
ram:000adf80  LAB_ram_000adf80: andi 0xffff,r17,r16
ram:000adf84  mov r10,r17
ram:000adf86  jr 0x000ae17e
ram:000adf8a  LAB_ram_000adf8a: cmp r0,r28
ram:000adf8c  bne 0x000adf9c
ram:000adf8e  ld.w 0x24[sp],r19
ram:000adf92  mov r20,r24
ram:000adf94  st.w r19,0x2c[sp]
ram:000adf98  jr 0x000ae178
ram:000adf9c  LAB_ram_000adf9c: ld.w 0x34[sp],r19
ram:000adfa0  cmp r0,r19
ram:000adfa2  cmovle 0x0,r19,r24
ram:000adfa6  st.w r24,0x2c[sp]
ram:000adfaa  shr 0x1,r24
ram:000adfac  be 0x000ae092
ram:000adfae  ld.w 0x24[sp],r19
ram:000adfb2  st.w r20,0x18[sp]
ram:000adfb6  st.w r19,0x20[sp]
ram:000adfba  LAB_ram_000adfba: ld.bu 0x0[r29],r26
ram:000adfbe  cmp r0,r26
ram:000adfc0  be 0x000ae020
ram:000adfc2  add r28,r26
ram:000adfc4  ld.bu 0x0[r26],r13
ram:000adfc8  ld.w 0x18[sp],r18
ram:000adfcc  mov r27,r26
ram:000adfce  sar 0x1,r26
ram:000adfd0  mov r13,r25
ram:000adfd2  zxb r25
ram:000adfd4  add r18,r26
ram:000adfd6  br 0x000adfe0
ram:000adfd8  LAB_ram_000adfd8: jarl 0x00008ac0,lp
ram:000adfdc  jarl 0x00067a92,lp
ram:000adfe0  LAB_ram_000adfe0: mov 0x2000060,r17
ram:000adfe6  ld.h 0x0[r17],r17
ram:000adfea  shr 0x8,r17
ram:000adfec  bc 0x000adfd8
ram:000adfee  ld.w 0x20[sp],r13
ram:000adff2  ld.w 0x0[r13],r13
ram:000adff6  shl 0x1,r26
ram:000adff8  andi 0x1,r27,r10
ram:000adffc  add r13,r26
ram:000adffe  ld.hu 0x0[r26],r14
ram:000ae002  cmp 0x1,r10
ram:000ae004  bc 0x000ae00a
ram:000ae006  be 0x000ae014
ram:000ae008  br 0x000ae01c
ram:000ae00a  LAB_ram_000ae00a: andi 0xff00,r14,r14
ram:000ae00e  or r25,r14
ram:000ae010  zxh r14
ram:000ae012  br 0x000ae01c
ram:000ae014  LAB_ram_000ae014: zxb r14
ram:000ae016  shl 0x8,r25
ram:000ae018  or r25,r14
ram:000ae01a  zxh r14
ram:000ae01c  LAB_ram_000ae01c: st.h r14,0x0[r26]
ram:000ae020  LAB_ram_000ae020: ld.bu 0x1[r29],r26
ram:000ae024  add 0x1,r27
ram:000ae026  add 0x1,r29
ram:000ae028  cmp r0,r26
ram:000ae02a  be 0x000ae08a
ram:000ae02c  add r28,r26
ram:000ae02e  ld.bu 0x0[r26],r13
ram:000ae032  ld.w 0x18[sp],r18
ram:000ae036  mov r27,r26
ram:000ae038  sar 0x1,r26
ram:000ae03a  mov r13,r25
ram:000ae03c  zxb r25
ram:000ae03e  add r18,r26
ram:000ae040  br 0x000ae04a
ram:000ae042  LAB_ram_000ae042: jarl 0x00008ac0,lp
ram:000ae046  jarl 0x00067a92,lp
ram:000ae04a  LAB_ram_000ae04a: mov 0x2000060,r17
ram:000ae050  ld.h 0x0[r17],r17
ram:000ae054  shr 0x8,r17
ram:000ae056  bc 0x000ae042
ram:000ae058  ld.w 0x20[sp],r13
ram:000ae05c  ld.w 0x0[r13],r13
ram:000ae060  shl 0x1,r26
ram:000ae062  andi 0x1,r27,r10
ram:000ae066  add r13,r26
ram:000ae068  ld.hu 0x0[r26],r14
ram:000ae06c  cmp 0x1,r10
ram:000ae06e  bc 0x000ae074
ram:000ae070  be 0x000ae07e
ram:000ae072  br 0x000ae086
ram:000ae074  LAB_ram_000ae074: andi 0xff00,r14,r14
ram:000ae078  or r25,r14
ram:000ae07a  zxh r14
ram:000ae07c  br 0x000ae086
ram:000ae07e  LAB_ram_000ae07e: zxb r14
ram:000ae080  shl 0x8,r25
ram:000ae082  or r25,r14
ram:000ae084  zxh r14
ram:000ae086  LAB_ram_000ae086: st.h r14,0x0[r26]
ram:000ae08a  LAB_ram_000ae08a: add 0x1,r27
ram:000ae08c  add 0x1,r29
ram:000ae08e  add -0x1,r24
ram:000ae090  bne 0x000adfba
ram:000ae092  LAB_ram_000ae092: ld.w 0x2c[sp],r19
ram:000ae096  andi 0x1,r19,r24
ram:000ae09a  be 0x000ae182
ram:000ae09c  ld.w 0x24[sp],r19
ram:000ae0a0  st.w r20,0x20[sp]
ram:000ae0a4  st.w r19,0x2c[sp]
ram:000ae0a8  LAB_ram_000ae0a8: ld.bu 0x0[r29],r26
ram:000ae0ac  cmp r0,r26
ram:000ae0ae  be 0x000ae10e
ram:000ae0b0  add r28,r26
ram:000ae0b2  ld.bu 0x0[r26],r13
ram:000ae0b6  ld.w 0x20[sp],r18
ram:000ae0ba  mov r27,r26
ram:000ae0bc  sar 0x1,r26
ram:000ae0be  mov r13,r25
ram:000ae0c0  zxb r25
ram:000ae0c2  add r18,r26
ram:000ae0c4  br 0x000ae0ce
ram:000ae0c6  LAB_ram_000ae0c6: jarl 0x00008ac0,lp
ram:000ae0ca  jarl 0x00067a92,lp
ram:000ae0ce  LAB_ram_000ae0ce: mov 0x2000060,r17
ram:000ae0d4  ld.h 0x0[r17],r17
ram:000ae0d8  shr 0x8,r17
ram:000ae0da  bc 0x000ae0c6
ram:000ae0dc  ld.w 0x2c[sp],r13
ram:000ae0e0  ld.w 0x0[r13],r13
ram:000ae0e4  shl 0x1,r26
ram:000ae0e6  andi 0x1,r27,r10
ram:000ae0ea  add r13,r26
ram:000ae0ec  ld.hu 0x0[r26],r14
ram:000ae0f0  cmp 0x1,r10
ram:000ae0f2  bc 0x000ae0f8
ram:000ae0f4  be 0x000ae102
ram:000ae0f6  br 0x000ae10a
ram:000ae0f8  LAB_ram_000ae0f8: andi 0xff00,r14,r14
ram:000ae0fc  or r25,r14
ram:000ae0fe  zxh r14
ram:000ae100  br 0x000ae10a
ram:000ae102  LAB_ram_000ae102: zxb r14
ram:000ae104  shl 0x8,r25
ram:000ae106  or r25,r14
ram:000ae108  zxh r14
ram:000ae10a  LAB_ram_000ae10a: st.h r14,0x0[r26]
ram:000ae10e  LAB_ram_000ae10e: add 0x1,r27
ram:000ae110  add 0x1,r29
ram:000ae112  add -0x1,r24
ram:000ae114  bne 0x000ae0a8
ram:000ae116  br 0x000ae182
ram:000ae118  LAB_ram_000ae118: ld.bu 0x0[r29],r26
ram:000ae11c  cmp r0,r26
ram:000ae11e  be 0x000ae172
ram:000ae120  mov r27,r28
ram:000ae122  sar 0x1,r28
ram:000ae124  add r24,r28
ram:000ae126  br 0x000ae130
ram:000ae128  LAB_ram_000ae128: jarl 0x00008ac0,lp
ram:000ae12c  jarl 0x00067a92,lp
ram:000ae130  LAB_ram_000ae130: mov 0x2000060,r11
ram:000ae136  ld.h 0x0[r11],r11
ram:000ae13a  shr 0x8,r11
ram:000ae13c  bc 0x000ae128
ram:000ae13e  ld.w 0x2c[sp],r15
ram:000ae142  mov r28,r17
ram:000ae144  ld.w 0x0[r15],r15
ram:000ae148  shl 0x1,r17
ram:000ae14a  andi 0x1,r27,r10
ram:000ae14e  add r15,r17
ram:000ae150  ld.hu 0x0[r17],r16
ram:000ae154  cmp 0x1,r10
ram:000ae156  bc 0x000ae15c
ram:000ae158  be 0x000ae166
ram:000ae15a  br 0x000ae16e
ram:000ae15c  LAB_ram_000ae15c: andi 0xff00,r16,r16
ram:000ae160  or r26,r16
ram:000ae162  zxh r16
ram:000ae164  br 0x000ae16e
ram:000ae166  LAB_ram_000ae166: zxb r16
ram:000ae168  shl 0x8,r26
ram:000ae16a  or r26,r16
ram:000ae16c  zxh r16
ram:000ae16e  LAB_ram_000ae16e: st.h r16,0x0[r17]
ram:000ae172  LAB_ram_000ae172: add -0x1,r25
ram:000ae174  add 0x1,r27
ram:000ae176  add 0x1,r29
ram:000ae178  LAB_ram_000ae178: cmp r0,r25
ram:000ae17a  bgt 0x000ae118
ram:000ae17c  br 0x000ae182
ram:000ae17e  LAB_ram_000ae17e: st.h r16,0x0[r17]
ram:000ae182  LAB_ram_000ae182: ld.w 0x74[sp],r19
ram:000ae186  ld.w 0x70[sp],r18
ram:000ae18a  add r18,r19
ram:000ae18c  st.w r19,0x74[sp]
ram:000ae190  ld.w 0x14[sp],r19
ram:000ae194  addi 0x200,r20,r20
ram:000ae198  add 0x1,r19
ram:000ae19a  st.w r19,0x14[sp]
ram:000ae19e  LAB_ram_000ae19e: ld.w 0x14[sp],r19
ram:000ae1a2  ld.w 0x3c[sp],r18
ram:000ae1a6  cmp r18,r19
ram:000ae1a8  bge 0x000ae1ae
ram:000ae1aa  jr 0x000ad7be
ram:000ae1ae  LAB_ram_000ae1ae: br 0x000ae1c2
ram:000ae1b0  LAB_ram_000ae1b0: st.h r29,0x0[r14]
ram:000ae1b4  mov 0x2000060,r16
ram:000ae1ba  movea 0x80,r0,r15
ram:000ae1be  st.h r15,0x0[r16]
ram:000ae1c2  LAB_ram_000ae1c2: ld.w 0x64[sp],r20
ram:000ae1c6  ld.w 0x60[sp],r21
ram:000ae1ca  ld.w 0x5c[sp],r22
ram:000ae1ce  ld.w 0x58[sp],r23
ram:000ae1d2  ld.w 0x54[sp],r24
ram:000ae1d6  ld.w 0x50[sp],r25
ram:000ae1da  ld.w 0x4c[sp],r26
ram:000ae1de  ld.w 0x48[sp],r27
ram:000ae1e2  ld.w 0x44[sp],r28
ram:000ae1e6  ld.w 0x40[sp],r29
ram:000ae1ea  ld.w 0x68[sp],lp
ram:000ae1ee  addi 0x6c,sp,sp
ram:000ae1f2  jmp [lp]
*/
