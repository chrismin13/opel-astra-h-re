// lcd_draw_line_1bpp @ ram:000ab0c6  (1298 bytes)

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
      if ((param_4 & 1) == 0) goto LAB_ram_000ab572;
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
LAB_ram_000ab572:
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
ram:000ab0c6  addi -0x3c,sp,sp
ram:000ab0ca  st.w lp,0x38[sp]
ram:000ab0ce  ld.w 0x3c[sp],lp
ram:000ab0d2  st.w r20,0x34[sp]
ram:000ab0d6  mov 0xffff00ff,r20
ram:000ab0dc  st.w r26,0x1c[sp]
ram:000ab0e0  mov 0x2000060,r26
ram:000ab0e6  st.w r22,0x2c[sp]
ram:000ab0ea  mov 0x1082bd4,r22
ram:000ab0f0  st.w r21,0x30[sp]
ram:000ab0f4  st.w r23,0x28[sp]
ram:000ab0f8  st.w r24,0x24[sp]
ram:000ab0fc  st.w r27,0x18[sp]
ram:000ab100  st.w r28,0x14[sp]
ram:000ab104  st.w r29,0x10[sp]
ram:000ab108  st.w r25,0x20[sp]
ram:000ab10c  mov r8,r25
ram:000ab10e  ld.bu 0x0[r25],r29
ram:000ab112  mov 0x8,r28
ram:000ab114  sub r9,r28
ram:000ab116  zxb r28
ram:000ab118  shl r9,r29
ram:000ab11c  st.w r7,0xc[sp]
ram:000ab120  movhi 0x10d,r0,r10
ram:000ab124  ld.b 0x46c0[r10],r10
ram:000ab128  zxb r29
ram:000ab12a  mov r6,r27
ram:000ab12c  add r9,r27
ram:000ab12e  andi 0x1,r10,r13
ram:000ab132  bne 0x000ab138
ram:000ab134  jr 0x000ab34a
ram:000ab138  LAB_ram_000ab138: st.w lp,0x8[sp]
ram:000ab13c  mov lp,r21
ram:000ab13e  shr 0x1,r21
ram:000ab140  bne 0x000ab146
ram:000ab142  jr 0x000ab28e
ram:000ab146  LAB_ram_000ab146: ld.w 0xc[sp],r19
ram:000ab14a  shl 0x9,r19
ram:000ab14c  st.w r19,0x4[sp]
ram:000ab150  LAB_ram_000ab150: cmp r0,r28
ram:000ab152  bne 0x000ab15c
ram:000ab154  ld.bu 0x1[r25],r29
ram:000ab158  add 0x1,r25
ram:000ab15a  mov 0x8,r28
ram:000ab15c  LAB_ram_000ab15c: andi 0x80,r29,r13
ram:000ab160  be 0x000ab1e2
ram:000ab162  ld.w 0x4[sp],r18
ram:000ab166  mov r27,r23
ram:000ab168  sar 0x1,r23
ram:000ab16a  ld.w 0x0[r22],r14
ram:000ab16e  add r18,r23
ram:000ab170  shl 0x1,r23
ram:000ab172  add r23,r14
ram:000ab174  ld.hu 0x0[r14],r10
ram:000ab178  andi 0x1,r27,r19
ram:000ab17c  st.w r19,0x0[sp]
ram:000ab180  be 0x000ab186
ram:000ab182  sar 0x8,r10
ram:000ab184  br 0x000ab18a
ram:000ab186  LAB_ram_000ab186: andi 0xff,r10,r10
ram:000ab18a  LAB_ram_000ab18a: zxb r10
ram:000ab18c  mov r10,r24
ram:000ab18e  zxb r24
ram:000ab190  br 0x000ab19a
ram:000ab192  LAB_ram_000ab192: jarl 0x00008ac0,lp
ram:000ab196  jarl 0x00067a92,lp
ram:000ab19a  LAB_ram_000ab19a: ld.h 0x0[r26],r13
ram:000ab19e  shr 0x8,r13
ram:000ab1a0  bc 0x000ab192
ram:000ab1a2  ld.w 0x0[r22],r9
ram:000ab1a6  ld.w 0x0[sp],r19
ram:000ab1aa  add r23,r9
ram:000ab1ac  ld.hu 0x0[r9],r14
ram:000ab1b0  cmp 0x1,r19
ram:000ab1b2  bc 0x000ab1b8
ram:000ab1b4  be 0x000ab1cc
ram:000ab1b6  br 0x000ab1de
ram:000ab1b8  LAB_ram_000ab1b8: movea -0x100,r0,r17
ram:000ab1bc  and r14,r17
ram:000ab1be  movea 0xff,r0,r14
ram:000ab1c2  sub r24,r14
ram:000ab1c4  zxb r14
ram:000ab1c6  or r17,r14
ram:000ab1c8  zxh r14
ram:000ab1ca  br 0x000ab1de
ram:000ab1cc  LAB_ram_000ab1cc: mov r14,r11
ram:000ab1ce  zxb r11
ram:000ab1d0  movea 0xff,r0,r14
ram:000ab1d4  sub r24,r14
ram:000ab1d6  zxb r14
ram:000ab1d8  shl 0x8,r14
ram:000ab1da  or r11,r14
ram:000ab1dc  zxh r14
ram:000ab1de  LAB_ram_000ab1de: st.h r14,0x0[r9]
ram:000ab1e2  LAB_ram_000ab1e2: add -0x1,r28
ram:000ab1e4  zxb r28
ram:000ab1e6  shl 0x1,r29
ram:000ab1e8  zxb r29
ram:000ab1ea  add 0x1,r27
ram:000ab1ec  cmp r0,r28
ram:000ab1ee  bne 0x000ab1f8
ram:000ab1f0  ld.bu 0x1[r25],r29
ram:000ab1f4  add 0x1,r25
ram:000ab1f6  mov 0x8,r28
ram:000ab1f8  LAB_ram_000ab1f8: andi 0x80,r29,r10
ram:000ab1fc  be 0x000ab27c
ram:000ab1fe  ld.w 0x4[sp],r18
ram:000ab202  mov r27,r23
ram:000ab204  sar 0x1,r23
ram:000ab206  ld.w 0x0[r22],r11
ram:000ab20a  add r18,r23
ram:000ab20c  shl 0x1,r23
ram:000ab20e  add r23,r11
ram:000ab210  ld.hu 0x0[r11],r10
ram:000ab214  andi 0x1,r27,r19
ram:000ab218  st.w r19,0x0[sp]
ram:000ab21c  be 0x000ab222
ram:000ab21e  sar 0x8,r10
ram:000ab220  br 0x000ab226
ram:000ab222  LAB_ram_000ab222: andi 0xff,r10,r10
ram:000ab226  LAB_ram_000ab226: zxb r10
ram:000ab228  mov r10,r24
ram:000ab22a  zxb r24
ram:000ab22c  br 0x000ab236
ram:000ab22e  LAB_ram_000ab22e: jarl 0x00008ac0,lp
ram:000ab232  jarl 0x00067a92,lp
ram:000ab236  LAB_ram_000ab236: ld.h 0x0[r26],r10
ram:000ab23a  shr 0x8,r10
ram:000ab23c  bc 0x000ab22e
ram:000ab23e  ld.w 0x0[r22],r9
ram:000ab242  ld.w 0x0[sp],r19
ram:000ab246  add r23,r9
ram:000ab248  ld.hu 0x0[r9],r14
ram:000ab24c  cmp 0x1,r19
ram:000ab24e  bc 0x000ab254
ram:000ab250  be 0x000ab266
ram:000ab252  br 0x000ab278
ram:000ab254  LAB_ram_000ab254: andi 0xff00,r14,r10
ram:000ab258  movea 0xff,r0,r14
ram:000ab25c  sub r24,r14
ram:000ab25e  zxb r14
ram:000ab260  or r10,r14
ram:000ab262  zxh r14
ram:000ab264  br 0x000ab278
ram:000ab266  LAB_ram_000ab266: mov r14,r11
ram:000ab268  zxb r11
ram:000ab26a  movea 0xff,r0,r14
ram:000ab26e  sub r24,r14
ram:000ab270  zxb r14
ram:000ab272  shl 0x8,r14
ram:000ab274  or r11,r14
ram:000ab276  zxh r14
ram:000ab278  LAB_ram_000ab278: st.h r14,0x0[r9]
ram:000ab27c  LAB_ram_000ab27c: add -0x1,r28
ram:000ab27e  zxb r28
ram:000ab280  shl 0x1,r29
ram:000ab282  zxb r29
ram:000ab284  add 0x1,r27
ram:000ab286  add -0x1,r21
ram:000ab288  be 0x000ab28e
ram:000ab28a  jr 0x000ab150
ram:000ab28e  LAB_ram_000ab28e: ld.w 0x8[sp],r19
ram:000ab292  andi 0x1,r19,r21
ram:000ab296  bne 0x000ab29c
ram:000ab298  jr 0x000ab5a6
ram:000ab29c  LAB_ram_000ab29c: ld.w 0xc[sp],r19
ram:000ab2a0  shl 0x9,r19
ram:000ab2a2  st.w r19,0xc[sp]
ram:000ab2a6  LAB_ram_000ab2a6: cmp r0,r28
ram:000ab2a8  bne 0x000ab2b2
ram:000ab2aa  ld.bu 0x1[r25],r29
ram:000ab2ae  add 0x1,r25
ram:000ab2b0  mov 0x8,r28
ram:000ab2b2  LAB_ram_000ab2b2: andi 0x80,r29,r13
ram:000ab2b6  be 0x000ab338
ram:000ab2b8  ld.w 0xc[sp],r18
ram:000ab2bc  mov r27,r23
ram:000ab2be  sar 0x1,r23
ram:000ab2c0  ld.w 0x0[r22],r14
ram:000ab2c4  add r18,r23
ram:000ab2c6  shl 0x1,r23
ram:000ab2c8  add r23,r14
ram:000ab2ca  ld.hu 0x0[r14],r10
ram:000ab2ce  andi 0x1,r27,r19
ram:000ab2d2  st.w r19,0x8[sp]
ram:000ab2d6  be 0x000ab2dc
ram:000ab2d8  sar 0x8,r10
ram:000ab2da  br 0x000ab2e0
ram:000ab2dc  LAB_ram_000ab2dc: andi 0xff,r10,r10
ram:000ab2e0  LAB_ram_000ab2e0: zxb r10
ram:000ab2e2  mov r10,r24
ram:000ab2e4  zxb r24
ram:000ab2e6  br 0x000ab2f0
ram:000ab2e8  LAB_ram_000ab2e8: jarl 0x00008ac0,lp
ram:000ab2ec  jarl 0x00067a92,lp
ram:000ab2f0  LAB_ram_000ab2f0: ld.h 0x0[r26],r13
ram:000ab2f4  shr 0x8,r13
ram:000ab2f6  bc 0x000ab2e8
ram:000ab2f8  ld.w 0x0[r22],r9
ram:000ab2fc  ld.w 0x8[sp],r19
ram:000ab300  add r23,r9
ram:000ab302  ld.hu 0x0[r9],r14
ram:000ab306  cmp 0x1,r19
ram:000ab308  bc 0x000ab30e
ram:000ab30a  be 0x000ab322
ram:000ab30c  br 0x000ab334
ram:000ab30e  LAB_ram_000ab30e: movea -0x100,r0,r17
ram:000ab312  and r14,r17
ram:000ab314  movea 0xff,r0,r14
ram:000ab318  sub r24,r14
ram:000ab31a  zxb r14
ram:000ab31c  or r17,r14
ram:000ab31e  zxh r14
ram:000ab320  br 0x000ab334
ram:000ab322  LAB_ram_000ab322: mov r14,r11
ram:000ab324  zxb r11
ram:000ab326  movea 0xff,r0,r14
ram:000ab32a  sub r24,r14
ram:000ab32c  zxb r14
ram:000ab32e  shl 0x8,r14
ram:000ab330  or r11,r14
ram:000ab332  zxh r14
ram:000ab334  LAB_ram_000ab334: st.h r14,0x0[r9]
ram:000ab338  LAB_ram_000ab338: add -0x1,r28
ram:000ab33a  zxb r28
ram:000ab33c  shl 0x1,r29
ram:000ab33e  zxb r29
ram:000ab340  add 0x1,r27
ram:000ab342  add -0x1,r21
ram:000ab344  bne 0x000ab2a6
ram:000ab346  jr 0x000ab5a6
ram:000ab34a  LAB_ram_000ab34a: shr 0x2,r10
ram:000ab34c  bc 0x000ab352
ram:000ab34e  jr 0x000ab4d6
ram:000ab352  LAB_ram_000ab352: st.w lp,0x8[sp]
ram:000ab356  mov lp,r21
ram:000ab358  shr 0x1,r21
ram:000ab35a  be 0x000ab44c
ram:000ab35c  LAB_ram_000ab35c: cmp r0,r28
ram:000ab35e  bne 0x000ab368
ram:000ab360  ld.bu 0x1[r25],r29
ram:000ab364  add 0x1,r25
ram:000ab366  mov 0x8,r28
ram:000ab368  LAB_ram_000ab368: andi 0x80,r29,r13
ram:000ab36c  be 0x000ab3c8
ram:000ab36e  ld.w 0x40[sp],r15
ram:000ab372  ld.w 0xc[sp],r13
ram:000ab376  mov r27,r24
ram:000ab378  sar 0x1,r24
ram:000ab37a  ld.bu 0x1[r15],r15
ram:000ab37e  shl 0x9,r13
ram:000ab380  add r13,r24
ram:000ab382  mov r15,r23
ram:000ab384  zxb r23
ram:000ab386  br 0x000ab390
ram:000ab388  LAB_ram_000ab388: jarl 0x00008ac0,lp
ram:000ab38c  jarl 0x00067a92,lp
ram:000ab390  LAB_ram_000ab390: ld.h 0x0[r26],r17
ram:000ab394  shr 0x8,r17
ram:000ab396  bc 0x000ab388
ram:000ab398  ld.w 0x0[r22],r13
ram:000ab39c  shl 0x1,r24
ram:000ab39e  andi 0x1,r27,r10
ram:000ab3a2  add r13,r24
ram:000ab3a4  ld.hu 0x0[r24],r13
ram:000ab3a8  cmp 0x1,r10
ram:000ab3aa  bc 0x000ab3b0
ram:000ab3ac  be 0x000ab3bc
ram:000ab3ae  br 0x000ab3c4
ram:000ab3b0  LAB_ram_000ab3b0: movea -0x100,r0,r10
ram:000ab3b4  and r10,r13
ram:000ab3b6  or r23,r13
ram:000ab3b8  zxh r13
ram:000ab3ba  br 0x000ab3c4
ram:000ab3bc  LAB_ram_000ab3bc: zxb r13
ram:000ab3be  shl 0x8,r23
ram:000ab3c0  or r23,r13
ram:000ab3c2  zxh r13
ram:000ab3c4  LAB_ram_000ab3c4: st.h r13,0x0[r24]
ram:000ab3c8  LAB_ram_000ab3c8: add -0x1,r28
ram:000ab3ca  zxb r28
ram:000ab3cc  shl 0x1,r29
ram:000ab3ce  zxb r29
ram:000ab3d0  add 0x1,r27
ram:000ab3d2  cmp r0,r28
ram:000ab3d4  bne 0x000ab3de
ram:000ab3d6  ld.bu 0x1[r25],r29
ram:000ab3da  add 0x1,r25
ram:000ab3dc  mov 0x8,r28
ram:000ab3de  LAB_ram_000ab3de: andi 0x80,r29,r13
ram:000ab3e2  be 0x000ab43e
ram:000ab3e4  ld.w 0x40[sp],r15
ram:000ab3e8  ld.w 0xc[sp],r13
ram:000ab3ec  mov r27,r24
ram:000ab3ee  sar 0x1,r24
ram:000ab3f0  ld.bu 0x1[r15],r15
ram:000ab3f4  shl 0x9,r13
ram:000ab3f6  add r13,r24
ram:000ab3f8  mov r15,r23
ram:000ab3fa  zxb r23
ram:000ab3fc  br 0x000ab406
ram:000ab3fe  LAB_ram_000ab3fe: jarl 0x00008ac0,lp
ram:000ab402  jarl 0x00067a92,lp
ram:000ab406  LAB_ram_000ab406: ld.h 0x0[r26],r17
ram:000ab40a  shr 0x8,r17
ram:000ab40c  bc 0x000ab3fe
ram:000ab40e  ld.w 0x0[r22],r13
ram:000ab412  shl 0x1,r24
ram:000ab414  andi 0x1,r27,r10
ram:000ab418  add r13,r24
ram:000ab41a  ld.hu 0x0[r24],r13
ram:000ab41e  cmp 0x1,r10
ram:000ab420  bc 0x000ab426
ram:000ab422  be 0x000ab432
ram:000ab424  br 0x000ab43a
ram:000ab426  LAB_ram_000ab426: movea -0x100,r0,r10
ram:000ab42a  and r10,r13
ram:000ab42c  or r23,r13
ram:000ab42e  zxh r13
ram:000ab430  br 0x000ab43a
ram:000ab432  LAB_ram_000ab432: zxb r13
ram:000ab434  shl 0x8,r23
ram:000ab436  or r23,r13
ram:000ab438  zxh r13
ram:000ab43a  LAB_ram_000ab43a: st.h r13,0x0[r24]
ram:000ab43e  LAB_ram_000ab43e: add -0x1,r28
ram:000ab440  zxb r28
ram:000ab442  shl 0x1,r29
ram:000ab444  zxb r29
ram:000ab446  add 0x1,r27
ram:000ab448  add -0x1,r21
ram:000ab44a  bne 0x000ab35c
ram:000ab44c  LAB_ram_000ab44c: ld.w 0x8[sp],r19
ram:000ab450  andi 0x1,r19,r21
ram:000ab454  bne 0x000ab45a
ram:000ab456  jr 0x000ab5a6
ram:000ab45a  LAB_ram_000ab45a: cmp r0,r28
ram:000ab45c  bne 0x000ab466
ram:000ab45e  ld.bu 0x1[r25],r29
ram:000ab462  add 0x1,r25
ram:000ab464  mov 0x8,r28
ram:000ab466  LAB_ram_000ab466: andi 0x80,r29,r13
ram:000ab46a  be 0x000ab4c6
ram:000ab46c  ld.w 0x40[sp],r15
ram:000ab470  ld.w 0xc[sp],r13
ram:000ab474  mov r27,r24
ram:000ab476  sar 0x1,r24
ram:000ab478  ld.bu 0x1[r15],r15
ram:000ab47c  shl 0x9,r13
ram:000ab47e  add r13,r24
ram:000ab480  mov r15,r23
ram:000ab482  zxb r23
ram:000ab484  br 0x000ab48e
ram:000ab486  LAB_ram_000ab486: jarl 0x00008ac0,lp
ram:000ab48a  jarl 0x00067a92,lp
ram:000ab48e  LAB_ram_000ab48e: ld.h 0x0[r26],r17
ram:000ab492  shr 0x8,r17
ram:000ab494  bc 0x000ab486
ram:000ab496  ld.w 0x0[r22],r13
ram:000ab49a  shl 0x1,r24
ram:000ab49c  andi 0x1,r27,r10
ram:000ab4a0  add r13,r24
ram:000ab4a2  ld.hu 0x0[r24],r13
ram:000ab4a6  cmp 0x1,r10
ram:000ab4a8  bc 0x000ab4ae
ram:000ab4aa  be 0x000ab4ba
ram:000ab4ac  br 0x000ab4c2
ram:000ab4ae  LAB_ram_000ab4ae: movea -0x100,r0,r10
ram:000ab4b2  and r10,r13
ram:000ab4b4  or r23,r13
ram:000ab4b6  zxh r13
ram:000ab4b8  br 0x000ab4c2
ram:000ab4ba  LAB_ram_000ab4ba: zxb r13
ram:000ab4bc  shl 0x8,r23
ram:000ab4be  or r23,r13
ram:000ab4c0  zxh r13
ram:000ab4c2  LAB_ram_000ab4c2: st.h r13,0x0[r24]
ram:000ab4c6  LAB_ram_000ab4c6: add -0x1,r28
ram:000ab4c8  zxb r28
ram:000ab4ca  shl 0x1,r29
ram:000ab4cc  zxb r29
ram:000ab4ce  add 0x1,r27
ram:000ab4d0  add -0x1,r21
ram:000ab4d2  bne 0x000ab45a
ram:000ab4d4  br 0x000ab5a6
ram:000ab4d6  LAB_ram_000ab4d6: ld.w 0xc[sp],r19
ram:000ab4da  mov r27,r13
ram:000ab4dc  sar 0x1,r13
ram:000ab4de  shl 0x9,r19
ram:000ab4e0  st.w r19,0xc[sp]
ram:000ab4e4  add r19,r13
ram:000ab4e6  shr 0x1,r27
ram:000ab4e8  bnc 0x000ab572
ram:000ab4ea  ld.w 0x0[r22],r16
ram:000ab4ee  mov r13,r11
ram:000ab4f0  shl 0x1,r11
ram:000ab4f2  ld.w 0x40[sp],r18
ram:000ab4f6  add r16,r11
ram:000ab4f8  ld.hu 0x0[r11],r12
ram:000ab4fc  mov r29,r15
ram:000ab4fe  sar 0x7,r15
ram:000ab500  add r18,r15
ram:000ab502  ld.bu 0x0[r15],r10
ram:000ab506  zxb r12
ram:000ab508  add -0x1,lp
ram:000ab50a  shl 0x8,r10
ram:000ab50c  or r12,r10
ram:000ab50e  mov r10,r12
ram:000ab510  shl 0x1,r29
ram:000ab512  br 0x000ab566
ram:000ab514  LAB_ram_000ab514: cmp r0,r28
ram:000ab516  bne 0x000ab520
ram:000ab518  ld.bu 0x1[r25],r29
ram:000ab51c  add 0x1,r25
ram:000ab51e  mov 0x8,r28
ram:000ab520  LAB_ram_000ab520: mov r29,r17
ram:000ab522  shr 0x7,r17
ram:000ab524  zxb r17
ram:000ab526  add -0x1,r28
ram:000ab528  zxb r28
ram:000ab52a  shl 0x1,r29
ram:000ab52c  zxb r29
ram:000ab52e  cmp r0,r28
ram:000ab530  bne 0x000ab53a
ram:000ab532  ld.bu 0x1[r25],r29
ram:000ab536  add 0x1,r25
ram:000ab538  mov 0x8,r28
ram:000ab53a  LAB_ram_000ab53a: ld.w 0x40[sp],r18
ram:000ab53e  mov r29,r15
ram:000ab540  shl 0x1,r29
ram:000ab542  shr 0x7,r15
ram:000ab544  add r18,r17
ram:000ab546  ld.bu 0x0[r17],r16
ram:000ab54a  ld.w 0x0[r22],r17
ram:000ab54e  zxb r15
ram:000ab550  add r18,r15
ram:000ab552  ld.bu 0x0[r15],r14
ram:000ab556  mov r13,r11
ram:000ab558  shl 0x1,r11
ram:000ab55a  add r17,r11
ram:000ab55c  shl 0x8,r14
ram:000ab55e  or r16,r14
ram:000ab560  andi 0xffff,r14,r12
ram:000ab564  add -0x2,lp
ram:000ab566  LAB_ram_000ab566: st.h r12,0x0[r11]
ram:000ab56a  add -0x1,r28
ram:000ab56c  zxb r28
ram:000ab56e  zxb r29
ram:000ab570  add 0x1,r13
ram:000ab572  LAB_ram_000ab572: cmp 0x2,lp
ram:000ab574  bge 0x000ab514
ram:000ab576  cmp r0,lp
ram:000ab578  ble 0x000ab5a6
ram:000ab57a  ld.w 0x0[r22],r15
ram:000ab57e  mov r13,r10
ram:000ab580  shl 0x1,r10
ram:000ab582  add r15,r10
ram:000ab584  ld.hu 0x0[r10],r11
ram:000ab588  cmp r0,r28
ram:000ab58a  bne 0x000ab590
ram:000ab58c  ld.bu 0x1[r25],r29
ram:000ab590  LAB_ram_000ab590: ld.w 0x40[sp],r18
ram:000ab594  sar 0x7,r29
ram:000ab596  add r18,r29
ram:000ab598  ld.bu 0x0[r29],r15
ram:000ab59c  andi 0xff00,r11,r17
ram:000ab5a0  or r17,r15
ram:000ab5a2  st.h r15,0x0[r10]
ram:000ab5a6  LAB_ram_000ab5a6: ld.w 0x34[sp],r20
ram:000ab5aa  ld.w 0x30[sp],r21
ram:000ab5ae  ld.w 0x2c[sp],r22
ram:000ab5b2  ld.w 0x28[sp],r23
ram:000ab5b6  ld.w 0x24[sp],r24
ram:000ab5ba  ld.w 0x20[sp],r25
ram:000ab5be  ld.w 0x1c[sp],r26
ram:000ab5c2  ld.w 0x18[sp],r27
ram:000ab5c6  ld.w 0x14[sp],r28
ram:000ab5ca  ld.w 0x10[sp],r29
ram:000ab5ce  ld.w 0x38[sp],lp
ram:000ab5d2  addi 0x3c,sp,sp
ram:000ab5d6  jmp [lp]
*/
