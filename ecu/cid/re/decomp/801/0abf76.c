// lcd_draw_line_1bpp @ ram:000abf76  (1298 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* One line of a 1 bit picture by the CPU; not called (inlined) */

ushort * lcd_draw_line_1bpp(int param_1,int param_2,byte *param_3,uint param_4,uint param_5,
                           int param_6)

{
  byte bVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  uVar11 = 8 - param_4 & 0xff;
  puVar3 = (ushort *)(int)g_lcd_draw_mode;
  uVar12 = (uint)*param_3 << (param_4 & 0x1f) & 0xff;
  param_4 = param_1 + param_4;
  if (((uint)puVar3 & 1) == 0) {
    uVar8 = (uint)puVar3 & 2;
    puVar3 = (ushort *)((uint)puVar3 >> 2);
    if (uVar8 == 0) {
      iVar6 = ((int)param_4 >> 1) + param_2 * 0x200;
      if ((param_4 & 1) == 0) goto LAB_ram_000ac422;
      puVar4 = (undefined2 *)(iVar6 * 2 + g_lcd_draw_buffer);
      param_5 = param_5 - 1;
      puVar3 = (ushort *)(uint)CONCAT11(*(undefined1 *)(((int)uVar12 >> 7) + param_6),(char)*puVar4)
      ;
      puVar7 = puVar3;
      while( true ) {
        *puVar4 = (short)puVar7;
        uVar11 = uVar11 - 1 & 0xff;
        uVar12 = (uVar12 & 0x7f) << 1;
        iVar6 = iVar6 + 1;
LAB_ram_000ac422:
        if ((int)param_5 < 2) break;
        if (uVar11 == 0) {
          uVar12 = (uint)param_3[1];
          param_3 = param_3 + 1;
          uVar11 = 8;
        }
        uVar8 = uVar12 >> 7;
        uVar11 = uVar11 - 1 & 0xff;
        uVar12 = (uVar12 & 0x7f) << 1;
        if (uVar11 == 0) {
          uVar12 = (uint)param_3[1];
          param_3 = param_3 + 1;
          uVar11 = 8;
        }
        puVar4 = (undefined2 *)(iVar6 * 2 + g_lcd_draw_buffer);
        puVar7 = (ushort *)
                 (uint)CONCAT11(*(undefined1 *)((uVar12 >> 7) + param_6),
                                *(undefined1 *)(uVar8 + param_6));
        param_5 = param_5 - 2;
      }
      if (0 < (int)param_5) {
        puVar3 = (ushort *)(iVar6 * 2 + g_lcd_draw_buffer);
        if (uVar11 == 0) {
          uVar12 = (uint)param_3[1];
        }
        *puVar3 = (ushort)*(byte *)(((int)uVar12 >> 7) + param_6) | *puVar3 & 0xff00;
      }
    }
    else {
      uVar8 = param_5 >> 1;
      if (uVar8 != 0) {
        do {
          if (uVar11 == 0) {
            uVar12 = (uint)param_3[1];
            param_3 = param_3 + 1;
            uVar11 = 8;
          }
          if ((uVar12 & 0x80) != 0) {
            bVar1 = *(byte *)(param_6 + 1);
            while ((_DAT_ram_02000060 & 0x80) != 0) {
              os_schedule();
              CDisplayManager_StaticLog_copy();
            }
            puVar3 = (ushort *)(param_4 & 1);
            puVar7 = (ushort *)((((int)param_4 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
            uVar5 = *puVar7;
            if (puVar3 == (ushort *)0x0) {
              puVar3 = (ushort *)0xffffff00;
              uVar5 = uVar5 & 0xff00 | (ushort)bVar1;
            }
            else if (puVar3 == (ushort *)0x1) {
              uVar5 = uVar5 & 0xff | (ushort)bVar1 << 8;
            }
            *puVar7 = uVar5;
          }
          uVar11 = uVar11 - 1 & 0xff;
          uVar12 = (uVar12 & 0x7f) << 1;
          if (uVar11 == 0) {
            uVar12 = (uint)param_3[1];
            param_3 = param_3 + 1;
            uVar11 = 8;
          }
          if ((uVar12 & 0x80) != 0) {
            bVar1 = *(byte *)(param_6 + 1);
            while ((_DAT_ram_02000060 & 0x80) != 0) {
              os_schedule();
              CDisplayManager_StaticLog_copy();
            }
            puVar3 = (ushort *)(param_4 + 1 & 1);
            puVar7 = (ushort *)
                     ((((int)(param_4 + 1) >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
            uVar5 = *puVar7;
            if (puVar3 == (ushort *)0x0) {
              puVar3 = (ushort *)0xffffff00;
              uVar5 = uVar5 & 0xff00 | (ushort)bVar1;
            }
            else if (puVar3 == (ushort *)0x1) {
              uVar5 = uVar5 & 0xff | (ushort)bVar1 << 8;
            }
            *puVar7 = uVar5;
          }
          uVar11 = uVar11 - 1 & 0xff;
          uVar12 = (uVar12 & 0x7f) << 1;
          param_4 = param_4 + 2;
          bVar13 = uVar8 != 1;
          uVar8 = uVar8 - 1;
        } while (bVar13);
      }
      param_5 = param_5 & 1;
      if (param_5 != 0) {
        do {
          if (uVar11 == 0) {
            uVar12 = (uint)param_3[1];
            param_3 = param_3 + 1;
            uVar11 = 8;
          }
          if ((uVar12 & 0x80) != 0) {
            bVar1 = *(byte *)(param_6 + 1);
            while ((_DAT_ram_02000060 & 0x80) != 0) {
              os_schedule();
              CDisplayManager_StaticLog_copy();
            }
            puVar3 = (ushort *)(param_4 & 1);
            puVar7 = (ushort *)((((int)param_4 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
            uVar5 = *puVar7;
            if (puVar3 == (ushort *)0x0) {
              puVar3 = (ushort *)0xffffff00;
              uVar5 = uVar5 & 0xff00 | (ushort)bVar1;
            }
            else if (puVar3 == (ushort *)0x1) {
              uVar5 = uVar5 & 0xff | (ushort)bVar1 << 8;
            }
            *puVar7 = uVar5;
          }
          uVar11 = uVar11 - 1 & 0xff;
          uVar12 = (uVar12 & 0x7f) << 1;
          param_4 = param_4 + 1;
          bVar13 = param_5 != 1;
          param_5 = param_5 - 1;
        } while (bVar13);
      }
    }
  }
  else {
    uVar8 = param_5 >> 1;
    if (uVar8 != 0) {
      do {
        if (uVar11 == 0) {
          uVar12 = (uint)param_3[1];
          param_3 = param_3 + 1;
          uVar11 = 8;
        }
        if ((uVar12 & 0x80) != 0) {
          iVar6 = (((int)param_4 >> 1) + param_2 * 0x200) * 2;
          uVar10 = (uint)*(ushort *)(g_lcd_draw_buffer + iVar6);
          uVar9 = param_4 & 1;
          if (uVar9 == 0) {
            uVar10 = uVar10 & 0xff;
          }
          else {
            uVar10 = (int)uVar10 >> 8;
          }
          while ((_DAT_ram_02000060 & 0x80) != 0) {
            os_schedule();
            CDisplayManager_StaticLog_copy();
          }
          puVar3 = (ushort *)(g_lcd_draw_buffer + iVar6);
          uVar5 = *puVar3;
          if (uVar9 == 0) {
            uVar5 = (ushort)(byte)(-(char)uVar10 - 1) | uVar5 & 0xff00;
          }
          else if (uVar9 == 1) {
            uVar5 = (ushort)((0xff - uVar10 & 0xff) << 8) | uVar5 & 0xff;
          }
          *puVar3 = uVar5;
        }
        uVar11 = uVar11 - 1 & 0xff;
        uVar12 = (uVar12 & 0x7f) << 1;
        if (uVar11 == 0) {
          uVar12 = (uint)param_3[1];
          param_3 = param_3 + 1;
          uVar11 = 8;
        }
        puVar3 = (ushort *)0x0;
        if ((uVar12 & 0x80) != 0) {
          iVar6 = (((int)(param_4 + 1) >> 1) + param_2 * 0x200) * 2;
          uVar10 = (uint)*(ushort *)(g_lcd_draw_buffer + iVar6);
          uVar9 = param_4 + 1 & 1;
          if (uVar9 == 0) {
            uVar10 = uVar10 & 0xff;
          }
          else {
            uVar10 = (int)uVar10 >> 8;
          }
          while (puVar3 = (ushort *)((uint)(int)(short)_DAT_ram_02000060 >> 8),
                ((int)(short)_DAT_ram_02000060 & 0x80U) != 0) {
            os_schedule();
            CDisplayManager_StaticLog_copy();
          }
          puVar7 = (ushort *)(g_lcd_draw_buffer + iVar6);
          uVar5 = *puVar7;
          if (uVar9 == 0) {
            puVar3 = (ushort *)(uVar5 & 0xff00);
            uVar5 = 0xffU - (short)uVar10 & 0xff | (ushort)puVar3;
          }
          else if (uVar9 == 1) {
            uVar5 = (ushort)((0xff - uVar10 & 0xff) << 8) | uVar5 & 0xff;
          }
          *puVar7 = uVar5;
        }
        uVar11 = uVar11 - 1 & 0xff;
        uVar12 = (uVar12 & 0x7f) << 1;
        param_4 = param_4 + 2;
        bVar13 = uVar8 != 1;
        uVar8 = uVar8 - 1;
      } while (bVar13);
    }
    param_5 = param_5 & 1;
    if (param_5 != 0) {
      do {
        if (uVar11 == 0) {
          uVar12 = (uint)param_3[1];
          param_3 = param_3 + 1;
          uVar11 = 8;
        }
        if ((uVar12 & 0x80) != 0) {
          iVar6 = (((int)param_4 >> 1) + param_2 * 0x200) * 2;
          uVar8 = (uint)*(ushort *)(g_lcd_draw_buffer + iVar6);
          uVar10 = param_4 & 1;
          if (uVar10 == 0) {
            puVar3 = (ushort *)(uVar8 & 0xff);
            puVar7 = puVar3;
          }
          else {
            puVar3 = (ushort *)((int)uVar8 >> 8);
            puVar7 = puVar3;
          }
          while ((_DAT_ram_02000060 & 0x80) != 0) {
            os_schedule();
            puVar3 = (ushort *)CDisplayManager_StaticLog_copy();
          }
          puVar2 = (ushort *)(g_lcd_draw_buffer + iVar6);
          uVar5 = *puVar2;
          if (uVar10 == 0) {
            uVar5 = (ushort)(byte)(-(char)puVar7 - 1) | uVar5 & 0xff00;
          }
          else if (uVar10 == 1) {
            uVar5 = (ushort)((0xffU - (int)puVar7 & 0xff) << 8) | uVar5 & 0xff;
          }
          *puVar2 = uVar5;
        }
        uVar11 = uVar11 - 1 & 0xff;
        uVar12 = (uVar12 & 0x7f) << 1;
        param_4 = param_4 + 1;
        bVar13 = param_5 != 1;
        param_5 = param_5 - 1;
      } while (bVar13);
    }
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000abf76  addi -0x3c,sp,sp
ram:000abf7a  st.w lp,0x38[sp]
ram:000abf7e  ld.w 0x3c[sp],lp
ram:000abf82  st.w r20,0x34[sp]
ram:000abf86  mov 0xffff00ff,r20
ram:000abf8c  st.w r26,0x1c[sp]
ram:000abf90  mov 0x2000060,r26
ram:000abf96  st.w r22,0x2c[sp]
ram:000abf9a  mov 0x1082bd4,r22
ram:000abfa0  st.w r21,0x30[sp]
ram:000abfa4  st.w r23,0x28[sp]
ram:000abfa8  st.w r24,0x24[sp]
ram:000abfac  st.w r27,0x18[sp]
ram:000abfb0  st.w r28,0x14[sp]
ram:000abfb4  st.w r29,0x10[sp]
ram:000abfb8  st.w r25,0x20[sp]
ram:000abfbc  mov r8,r25
ram:000abfbe  ld.bu 0x0[r25],r29
ram:000abfc2  mov 0x8,r28
ram:000abfc4  sub r9,r28
ram:000abfc6  zxb r28
ram:000abfc8  shl r9,r29
ram:000abfcc  st.w r7,0xc[sp]
ram:000abfd0  movhi 0x10d,r0,r10
ram:000abfd4  ld.b 0x4fe8[r10],r10
ram:000abfd8  zxb r29
ram:000abfda  mov r6,r27
ram:000abfdc  add r9,r27
ram:000abfde  andi 0x1,r10,r13
ram:000abfe2  bne 0x000abfe8
ram:000abfe4  jr 0x000ac1fa
ram:000abfe8  LAB_ram_000abfe8: st.w lp,0x8[sp]
ram:000abfec  mov lp,r21
ram:000abfee  shr 0x1,r21
ram:000abff0  bne 0x000abff6
ram:000abff2  jr 0x000ac13e
ram:000abff6  LAB_ram_000abff6: ld.w 0xc[sp],r19
ram:000abffa  shl 0x9,r19
ram:000abffc  st.w r19,0x4[sp]
ram:000ac000  LAB_ram_000ac000: cmp r0,r28
ram:000ac002  bne 0x000ac00c
ram:000ac004  ld.bu 0x1[r25],r29
ram:000ac008  add 0x1,r25
ram:000ac00a  mov 0x8,r28
ram:000ac00c  LAB_ram_000ac00c: andi 0x80,r29,r13
ram:000ac010  be 0x000ac092
ram:000ac012  ld.w 0x4[sp],r18
ram:000ac016  mov r27,r23
ram:000ac018  sar 0x1,r23
ram:000ac01a  ld.w 0x0[r22],r14
ram:000ac01e  add r18,r23
ram:000ac020  shl 0x1,r23
ram:000ac022  add r23,r14
ram:000ac024  ld.hu 0x0[r14],r10
ram:000ac028  andi 0x1,r27,r19
ram:000ac02c  st.w r19,0x0[sp]
ram:000ac030  be 0x000ac036
ram:000ac032  sar 0x8,r10
ram:000ac034  br 0x000ac03a
ram:000ac036  LAB_ram_000ac036: andi 0xff,r10,r10
ram:000ac03a  LAB_ram_000ac03a: zxb r10
ram:000ac03c  mov r10,r24
ram:000ac03e  zxb r24
ram:000ac040  br 0x000ac04a
ram:000ac042  LAB_ram_000ac042: jarl 0x00008ac0,lp
ram:000ac046  jarl 0x00067bb4,lp
ram:000ac04a  LAB_ram_000ac04a: ld.h 0x0[r26],r13
ram:000ac04e  shr 0x8,r13
ram:000ac050  bc 0x000ac042
ram:000ac052  ld.w 0x0[r22],r9
ram:000ac056  ld.w 0x0[sp],r19
ram:000ac05a  add r23,r9
ram:000ac05c  ld.hu 0x0[r9],r14
ram:000ac060  cmp 0x1,r19
ram:000ac062  bc 0x000ac068
ram:000ac064  be 0x000ac07c
ram:000ac066  br 0x000ac08e
ram:000ac068  LAB_ram_000ac068: movea -0x100,r0,r17
ram:000ac06c  and r14,r17
ram:000ac06e  movea 0xff,r0,r14
ram:000ac072  sub r24,r14
ram:000ac074  zxb r14
ram:000ac076  or r17,r14
ram:000ac078  zxh r14
ram:000ac07a  br 0x000ac08e
ram:000ac07c  LAB_ram_000ac07c: mov r14,r11
ram:000ac07e  zxb r11
ram:000ac080  movea 0xff,r0,r14
ram:000ac084  sub r24,r14
ram:000ac086  zxb r14
ram:000ac088  shl 0x8,r14
ram:000ac08a  or r11,r14
ram:000ac08c  zxh r14
ram:000ac08e  LAB_ram_000ac08e: st.h r14,0x0[r9]
ram:000ac092  LAB_ram_000ac092: add -0x1,r28
ram:000ac094  zxb r28
ram:000ac096  shl 0x1,r29
ram:000ac098  zxb r29
ram:000ac09a  add 0x1,r27
ram:000ac09c  cmp r0,r28
ram:000ac09e  bne 0x000ac0a8
ram:000ac0a0  ld.bu 0x1[r25],r29
ram:000ac0a4  add 0x1,r25
ram:000ac0a6  mov 0x8,r28
ram:000ac0a8  LAB_ram_000ac0a8: andi 0x80,r29,r10
ram:000ac0ac  be 0x000ac12c
ram:000ac0ae  ld.w 0x4[sp],r18
ram:000ac0b2  mov r27,r23
ram:000ac0b4  sar 0x1,r23
ram:000ac0b6  ld.w 0x0[r22],r11
ram:000ac0ba  add r18,r23
ram:000ac0bc  shl 0x1,r23
ram:000ac0be  add r23,r11
ram:000ac0c0  ld.hu 0x0[r11],r10
ram:000ac0c4  andi 0x1,r27,r19
ram:000ac0c8  st.w r19,0x0[sp]
ram:000ac0cc  be 0x000ac0d2
ram:000ac0ce  sar 0x8,r10
ram:000ac0d0  br 0x000ac0d6
ram:000ac0d2  LAB_ram_000ac0d2: andi 0xff,r10,r10
ram:000ac0d6  LAB_ram_000ac0d6: zxb r10
ram:000ac0d8  mov r10,r24
ram:000ac0da  zxb r24
ram:000ac0dc  br 0x000ac0e6
ram:000ac0de  LAB_ram_000ac0de: jarl 0x00008ac0,lp
ram:000ac0e2  jarl 0x00067bb4,lp
ram:000ac0e6  LAB_ram_000ac0e6: ld.h 0x0[r26],r10
ram:000ac0ea  shr 0x8,r10
ram:000ac0ec  bc 0x000ac0de
ram:000ac0ee  ld.w 0x0[r22],r9
ram:000ac0f2  ld.w 0x0[sp],r19
ram:000ac0f6  add r23,r9
ram:000ac0f8  ld.hu 0x0[r9],r14
ram:000ac0fc  cmp 0x1,r19
ram:000ac0fe  bc 0x000ac104
ram:000ac100  be 0x000ac116
ram:000ac102  br 0x000ac128
ram:000ac104  LAB_ram_000ac104: andi 0xff00,r14,r10
ram:000ac108  movea 0xff,r0,r14
ram:000ac10c  sub r24,r14
ram:000ac10e  zxb r14
ram:000ac110  or r10,r14
ram:000ac112  zxh r14
ram:000ac114  br 0x000ac128
ram:000ac116  LAB_ram_000ac116: mov r14,r11
ram:000ac118  zxb r11
ram:000ac11a  movea 0xff,r0,r14
ram:000ac11e  sub r24,r14
ram:000ac120  zxb r14
ram:000ac122  shl 0x8,r14
ram:000ac124  or r11,r14
ram:000ac126  zxh r14
ram:000ac128  LAB_ram_000ac128: st.h r14,0x0[r9]
ram:000ac12c  LAB_ram_000ac12c: add -0x1,r28
ram:000ac12e  zxb r28
ram:000ac130  shl 0x1,r29
ram:000ac132  zxb r29
ram:000ac134  add 0x1,r27
ram:000ac136  add -0x1,r21
ram:000ac138  be 0x000ac13e
ram:000ac13a  jr 0x000ac000
ram:000ac13e  LAB_ram_000ac13e: ld.w 0x8[sp],r19
ram:000ac142  andi 0x1,r19,r21
ram:000ac146  bne 0x000ac14c
ram:000ac148  jr 0x000ac456
ram:000ac14c  LAB_ram_000ac14c: ld.w 0xc[sp],r19
ram:000ac150  shl 0x9,r19
ram:000ac152  st.w r19,0xc[sp]
ram:000ac156  LAB_ram_000ac156: cmp r0,r28
ram:000ac158  bne 0x000ac162
ram:000ac15a  ld.bu 0x1[r25],r29
ram:000ac15e  add 0x1,r25
ram:000ac160  mov 0x8,r28
ram:000ac162  LAB_ram_000ac162: andi 0x80,r29,r13
ram:000ac166  be 0x000ac1e8
ram:000ac168  ld.w 0xc[sp],r18
ram:000ac16c  mov r27,r23
ram:000ac16e  sar 0x1,r23
ram:000ac170  ld.w 0x0[r22],r14
ram:000ac174  add r18,r23
ram:000ac176  shl 0x1,r23
ram:000ac178  add r23,r14
ram:000ac17a  ld.hu 0x0[r14],r10
ram:000ac17e  andi 0x1,r27,r19
ram:000ac182  st.w r19,0x8[sp]
ram:000ac186  be 0x000ac18c
ram:000ac188  sar 0x8,r10
ram:000ac18a  br 0x000ac190
ram:000ac18c  LAB_ram_000ac18c: andi 0xff,r10,r10
ram:000ac190  LAB_ram_000ac190: zxb r10
ram:000ac192  mov r10,r24
ram:000ac194  zxb r24
ram:000ac196  br 0x000ac1a0
ram:000ac198  LAB_ram_000ac198: jarl 0x00008ac0,lp
ram:000ac19c  jarl 0x00067bb4,lp
ram:000ac1a0  LAB_ram_000ac1a0: ld.h 0x0[r26],r13
ram:000ac1a4  shr 0x8,r13
ram:000ac1a6  bc 0x000ac198
ram:000ac1a8  ld.w 0x0[r22],r9
ram:000ac1ac  ld.w 0x8[sp],r19
ram:000ac1b0  add r23,r9
ram:000ac1b2  ld.hu 0x0[r9],r14
ram:000ac1b6  cmp 0x1,r19
ram:000ac1b8  bc 0x000ac1be
ram:000ac1ba  be 0x000ac1d2
ram:000ac1bc  br 0x000ac1e4
ram:000ac1be  LAB_ram_000ac1be: movea -0x100,r0,r17
ram:000ac1c2  and r14,r17
ram:000ac1c4  movea 0xff,r0,r14
ram:000ac1c8  sub r24,r14
ram:000ac1ca  zxb r14
ram:000ac1cc  or r17,r14
ram:000ac1ce  zxh r14
ram:000ac1d0  br 0x000ac1e4
ram:000ac1d2  LAB_ram_000ac1d2: mov r14,r11
ram:000ac1d4  zxb r11
ram:000ac1d6  movea 0xff,r0,r14
ram:000ac1da  sub r24,r14
ram:000ac1dc  zxb r14
ram:000ac1de  shl 0x8,r14
ram:000ac1e0  or r11,r14
ram:000ac1e2  zxh r14
ram:000ac1e4  LAB_ram_000ac1e4: st.h r14,0x0[r9]
ram:000ac1e8  LAB_ram_000ac1e8: add -0x1,r28
ram:000ac1ea  zxb r28
ram:000ac1ec  shl 0x1,r29
ram:000ac1ee  zxb r29
ram:000ac1f0  add 0x1,r27
ram:000ac1f2  add -0x1,r21
ram:000ac1f4  bne 0x000ac156
ram:000ac1f6  jr 0x000ac456
ram:000ac1fa  LAB_ram_000ac1fa: shr 0x2,r10
ram:000ac1fc  bc 0x000ac202
ram:000ac1fe  jr 0x000ac386
ram:000ac202  LAB_ram_000ac202: st.w lp,0x8[sp]
ram:000ac206  mov lp,r21
ram:000ac208  shr 0x1,r21
ram:000ac20a  be 0x000ac2fc
ram:000ac20c  LAB_ram_000ac20c: cmp r0,r28
ram:000ac20e  bne 0x000ac218
ram:000ac210  ld.bu 0x1[r25],r29
ram:000ac214  add 0x1,r25
ram:000ac216  mov 0x8,r28
ram:000ac218  LAB_ram_000ac218: andi 0x80,r29,r13
ram:000ac21c  be 0x000ac278
ram:000ac21e  ld.w 0x40[sp],r15
ram:000ac222  ld.w 0xc[sp],r13
ram:000ac226  mov r27,r24
ram:000ac228  sar 0x1,r24
ram:000ac22a  ld.bu 0x1[r15],r15
ram:000ac22e  shl 0x9,r13
ram:000ac230  add r13,r24
ram:000ac232  mov r15,r23
ram:000ac234  zxb r23
ram:000ac236  br 0x000ac240
ram:000ac238  LAB_ram_000ac238: jarl 0x00008ac0,lp
ram:000ac23c  jarl 0x00067bb4,lp
ram:000ac240  LAB_ram_000ac240: ld.h 0x0[r26],r17
ram:000ac244  shr 0x8,r17
ram:000ac246  bc 0x000ac238
ram:000ac248  ld.w 0x0[r22],r13
ram:000ac24c  shl 0x1,r24
ram:000ac24e  andi 0x1,r27,r10
ram:000ac252  add r13,r24
ram:000ac254  ld.hu 0x0[r24],r13
ram:000ac258  cmp 0x1,r10
ram:000ac25a  bc 0x000ac260
ram:000ac25c  be 0x000ac26c
ram:000ac25e  br 0x000ac274
ram:000ac260  LAB_ram_000ac260: movea -0x100,r0,r10
ram:000ac264  and r10,r13
ram:000ac266  or r23,r13
ram:000ac268  zxh r13
ram:000ac26a  br 0x000ac274
ram:000ac26c  LAB_ram_000ac26c: zxb r13
ram:000ac26e  shl 0x8,r23
ram:000ac270  or r23,r13
ram:000ac272  zxh r13
ram:000ac274  LAB_ram_000ac274: st.h r13,0x0[r24]
ram:000ac278  LAB_ram_000ac278: add -0x1,r28
ram:000ac27a  zxb r28
ram:000ac27c  shl 0x1,r29
ram:000ac27e  zxb r29
ram:000ac280  add 0x1,r27
ram:000ac282  cmp r0,r28
ram:000ac284  bne 0x000ac28e
ram:000ac286  ld.bu 0x1[r25],r29
ram:000ac28a  add 0x1,r25
ram:000ac28c  mov 0x8,r28
ram:000ac28e  LAB_ram_000ac28e: andi 0x80,r29,r13
ram:000ac292  be 0x000ac2ee
ram:000ac294  ld.w 0x40[sp],r15
ram:000ac298  ld.w 0xc[sp],r13
ram:000ac29c  mov r27,r24
ram:000ac29e  sar 0x1,r24
ram:000ac2a0  ld.bu 0x1[r15],r15
ram:000ac2a4  shl 0x9,r13
ram:000ac2a6  add r13,r24
ram:000ac2a8  mov r15,r23
ram:000ac2aa  zxb r23
ram:000ac2ac  br 0x000ac2b6
ram:000ac2ae  LAB_ram_000ac2ae: jarl 0x00008ac0,lp
ram:000ac2b2  jarl 0x00067bb4,lp
ram:000ac2b6  LAB_ram_000ac2b6: ld.h 0x0[r26],r17
ram:000ac2ba  shr 0x8,r17
ram:000ac2bc  bc 0x000ac2ae
ram:000ac2be  ld.w 0x0[r22],r13
ram:000ac2c2  shl 0x1,r24
ram:000ac2c4  andi 0x1,r27,r10
ram:000ac2c8  add r13,r24
ram:000ac2ca  ld.hu 0x0[r24],r13
ram:000ac2ce  cmp 0x1,r10
ram:000ac2d0  bc 0x000ac2d6
ram:000ac2d2  be 0x000ac2e2
ram:000ac2d4  br 0x000ac2ea
ram:000ac2d6  LAB_ram_000ac2d6: movea -0x100,r0,r10
ram:000ac2da  and r10,r13
ram:000ac2dc  or r23,r13
ram:000ac2de  zxh r13
ram:000ac2e0  br 0x000ac2ea
ram:000ac2e2  LAB_ram_000ac2e2: zxb r13
ram:000ac2e4  shl 0x8,r23
ram:000ac2e6  or r23,r13
ram:000ac2e8  zxh r13
ram:000ac2ea  LAB_ram_000ac2ea: st.h r13,0x0[r24]
ram:000ac2ee  LAB_ram_000ac2ee: add -0x1,r28
ram:000ac2f0  zxb r28
ram:000ac2f2  shl 0x1,r29
ram:000ac2f4  zxb r29
ram:000ac2f6  add 0x1,r27
ram:000ac2f8  add -0x1,r21
ram:000ac2fa  bne 0x000ac20c
ram:000ac2fc  LAB_ram_000ac2fc: ld.w 0x8[sp],r19
ram:000ac300  andi 0x1,r19,r21
ram:000ac304  bne 0x000ac30a
ram:000ac306  jr 0x000ac456
ram:000ac30a  LAB_ram_000ac30a: cmp r0,r28
ram:000ac30c  bne 0x000ac316
ram:000ac30e  ld.bu 0x1[r25],r29
ram:000ac312  add 0x1,r25
ram:000ac314  mov 0x8,r28
ram:000ac316  LAB_ram_000ac316: andi 0x80,r29,r13
ram:000ac31a  be 0x000ac376
ram:000ac31c  ld.w 0x40[sp],r15
ram:000ac320  ld.w 0xc[sp],r13
ram:000ac324  mov r27,r24
ram:000ac326  sar 0x1,r24
ram:000ac328  ld.bu 0x1[r15],r15
ram:000ac32c  shl 0x9,r13
ram:000ac32e  add r13,r24
ram:000ac330  mov r15,r23
ram:000ac332  zxb r23
ram:000ac334  br 0x000ac33e
ram:000ac336  LAB_ram_000ac336: jarl 0x00008ac0,lp
ram:000ac33a  jarl 0x00067bb4,lp
ram:000ac33e  LAB_ram_000ac33e: ld.h 0x0[r26],r17
ram:000ac342  shr 0x8,r17
ram:000ac344  bc 0x000ac336
ram:000ac346  ld.w 0x0[r22],r13
ram:000ac34a  shl 0x1,r24
ram:000ac34c  andi 0x1,r27,r10
ram:000ac350  add r13,r24
ram:000ac352  ld.hu 0x0[r24],r13
ram:000ac356  cmp 0x1,r10
ram:000ac358  bc 0x000ac35e
ram:000ac35a  be 0x000ac36a
ram:000ac35c  br 0x000ac372
ram:000ac35e  LAB_ram_000ac35e: movea -0x100,r0,r10
ram:000ac362  and r10,r13
ram:000ac364  or r23,r13
ram:000ac366  zxh r13
ram:000ac368  br 0x000ac372
ram:000ac36a  LAB_ram_000ac36a: zxb r13
ram:000ac36c  shl 0x8,r23
ram:000ac36e  or r23,r13
ram:000ac370  zxh r13
ram:000ac372  LAB_ram_000ac372: st.h r13,0x0[r24]
ram:000ac376  LAB_ram_000ac376: add -0x1,r28
ram:000ac378  zxb r28
ram:000ac37a  shl 0x1,r29
ram:000ac37c  zxb r29
ram:000ac37e  add 0x1,r27
ram:000ac380  add -0x1,r21
ram:000ac382  bne 0x000ac30a
ram:000ac384  br 0x000ac456
ram:000ac386  LAB_ram_000ac386: ld.w 0xc[sp],r19
ram:000ac38a  mov r27,r13
ram:000ac38c  sar 0x1,r13
ram:000ac38e  shl 0x9,r19
ram:000ac390  st.w r19,0xc[sp]
ram:000ac394  add r19,r13
ram:000ac396  shr 0x1,r27
ram:000ac398  bnc 0x000ac422
ram:000ac39a  ld.w 0x0[r22],r16
ram:000ac39e  mov r13,r11
ram:000ac3a0  shl 0x1,r11
ram:000ac3a2  ld.w 0x40[sp],r18
ram:000ac3a6  add r16,r11
ram:000ac3a8  ld.hu 0x0[r11],r12
ram:000ac3ac  mov r29,r15
ram:000ac3ae  sar 0x7,r15
ram:000ac3b0  add r18,r15
ram:000ac3b2  ld.bu 0x0[r15],r10
ram:000ac3b6  zxb r12
ram:000ac3b8  add -0x1,lp
ram:000ac3ba  shl 0x8,r10
ram:000ac3bc  or r12,r10
ram:000ac3be  mov r10,r12
ram:000ac3c0  shl 0x1,r29
ram:000ac3c2  br 0x000ac416
ram:000ac3c4  LAB_ram_000ac3c4: cmp r0,r28
ram:000ac3c6  bne 0x000ac3d0
ram:000ac3c8  ld.bu 0x1[r25],r29
ram:000ac3cc  add 0x1,r25
ram:000ac3ce  mov 0x8,r28
ram:000ac3d0  LAB_ram_000ac3d0: mov r29,r17
ram:000ac3d2  shr 0x7,r17
ram:000ac3d4  zxb r17
ram:000ac3d6  add -0x1,r28
ram:000ac3d8  zxb r28
ram:000ac3da  shl 0x1,r29
ram:000ac3dc  zxb r29
ram:000ac3de  cmp r0,r28
ram:000ac3e0  bne 0x000ac3ea
ram:000ac3e2  ld.bu 0x1[r25],r29
ram:000ac3e6  add 0x1,r25
ram:000ac3e8  mov 0x8,r28
ram:000ac3ea  LAB_ram_000ac3ea: ld.w 0x40[sp],r18
ram:000ac3ee  mov r29,r15
ram:000ac3f0  shl 0x1,r29
ram:000ac3f2  shr 0x7,r15
ram:000ac3f4  add r18,r17
ram:000ac3f6  ld.bu 0x0[r17],r16
ram:000ac3fa  ld.w 0x0[r22],r17
ram:000ac3fe  zxb r15
ram:000ac400  add r18,r15
ram:000ac402  ld.bu 0x0[r15],r14
ram:000ac406  mov r13,r11
ram:000ac408  shl 0x1,r11
ram:000ac40a  add r17,r11
ram:000ac40c  shl 0x8,r14
ram:000ac40e  or r16,r14
ram:000ac410  andi 0xffff,r14,r12
ram:000ac414  add -0x2,lp
ram:000ac416  LAB_ram_000ac416: st.h r12,0x0[r11]
ram:000ac41a  add -0x1,r28
ram:000ac41c  zxb r28
ram:000ac41e  zxb r29
ram:000ac420  add 0x1,r13
ram:000ac422  LAB_ram_000ac422: cmp 0x2,lp
ram:000ac424  bge 0x000ac3c4
ram:000ac426  cmp r0,lp
ram:000ac428  ble 0x000ac456
ram:000ac42a  ld.w 0x0[r22],r15
ram:000ac42e  mov r13,r10
ram:000ac430  shl 0x1,r10
ram:000ac432  add r15,r10
ram:000ac434  ld.hu 0x0[r10],r11
ram:000ac438  cmp r0,r28
ram:000ac43a  bne 0x000ac440
ram:000ac43c  ld.bu 0x1[r25],r29
ram:000ac440  LAB_ram_000ac440: ld.w 0x40[sp],r18
ram:000ac444  sar 0x7,r29
ram:000ac446  add r18,r29
ram:000ac448  ld.bu 0x0[r29],r15
ram:000ac44c  andi 0xff00,r11,r17
ram:000ac450  or r17,r15
ram:000ac452  st.h r15,0x0[r10]
ram:000ac456  LAB_ram_000ac456: ld.w 0x34[sp],r20
ram:000ac45a  ld.w 0x30[sp],r21
ram:000ac45e  ld.w 0x2c[sp],r22
ram:000ac462  ld.w 0x28[sp],r23
ram:000ac466  ld.w 0x24[sp],r24
ram:000ac46a  ld.w 0x20[sp],r25
ram:000ac46e  ld.w 0x1c[sp],r26
ram:000ac472  ld.w 0x18[sp],r27
ram:000ac476  ld.w 0x14[sp],r28
ram:000ac47a  ld.w 0x10[sp],r29
ram:000ac47e  ld.w 0x38[sp],lp
ram:000ac482  addi 0x3c,sp,sp
ram:000ac486  jmp [lp]
*/
