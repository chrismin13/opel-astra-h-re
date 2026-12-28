// lcd_draw_line_2bpp @ ram:000ab5d8  (1368 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Not called (inlined) */

void lcd_draw_line_2bpp(int param_1,int param_2,byte *param_3,int param_4,uint param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_3c;
  
  uVar6 = (uint)*param_3;
  uVar8 = param_1 + param_4;
  if ((g_lcd_draw_mode & 3) == 0) {
    if (param_6 == 0) {
      do {
        uVar7 = (int)(0xc0 >> ((3 - param_4) * -2 + 6U & 0x1f) & uVar6) >>
                ((3 - param_4) * 2 & 0x1fU);
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          os_schedule();
          CDisplayManager_StaticLog_copy();
        }
        puVar5 = (ushort *)((((int)uVar8 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
        uVar4 = *puVar5;
        if ((uVar8 & 1) == 0) {
          uVar4 = uVar4 & 0xff00 | (ushort)uVar7 & 0xff;
        }
        else if ((uVar8 & 1) == 1) {
          uVar4 = uVar4 & 0xff | (ushort)((uVar7 & 0xff) << 8);
        }
        *puVar5 = uVar4;
        param_4 = param_4 + 1;
        if (param_4 == 4) {
          param_4 = 0;
          uVar6 = (uint)param_3[1];
          param_3 = param_3 + 1;
        }
        bVar9 = param_5 != 1;
        param_5 = param_5 - 1;
        uVar8 = uVar8 + 1;
      } while (bVar9);
    }
    else {
      local_3c = param_5 >> 1;
      if (local_3c != 0) {
        do {
          bVar1 = *(byte *)(((int)(0xc0 >> ((3 - param_4) * -2 + 6U & 0x1f) & uVar6) >>
                            ((3 - param_4) * 2 & 0x1fU)) + param_6);
          uVar7 = uVar8 + 1;
          while ((_DAT_ram_02000060 & 0x80) != 0) {
            os_schedule();
            CDisplayManager_StaticLog_copy();
          }
          puVar5 = (ushort *)((((int)uVar8 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
          uVar4 = *puVar5;
          if ((uVar8 & 1) == 0) {
            uVar4 = uVar4 & 0xff00 | (ushort)bVar1;
          }
          else if ((uVar8 & 1) == 1) {
            uVar4 = uVar4 & 0xff | (ushort)bVar1 << 8;
          }
          *puVar5 = uVar4;
          param_4 = param_4 + 1;
          if (param_4 == 4) {
            param_4 = 0;
            uVar6 = (uint)param_3[1];
            param_3 = param_3 + 1;
          }
          bVar1 = *(byte *)(((int)(0xc0 >> ((3 - param_4) * -2 + 6U & 0x1f) & uVar6) >>
                            ((3 - param_4) * 2 & 0x1fU)) + param_6);
          uVar8 = uVar8 + 2;
          while ((_DAT_ram_02000060 & 0x80) != 0) {
            os_schedule();
            CDisplayManager_StaticLog_copy();
          }
          uVar2 = uVar7 & 1;
          puVar5 = (ushort *)((((int)uVar7 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
          uVar4 = *puVar5;
          if (uVar2 == 0) {
            uVar4 = uVar4 & 0xff00 | (ushort)bVar1;
          }
          else if (uVar2 == 1) {
            uVar4 = uVar4 & 0xff | (ushort)bVar1 << 8;
          }
          *puVar5 = uVar4;
          param_4 = param_4 + 1;
          if (param_4 == 4) {
            param_4 = 0;
            uVar6 = (uint)param_3[1];
            param_3 = param_3 + 1;
          }
          bVar9 = local_3c != 1;
          local_3c = local_3c - 1;
        } while (bVar9);
      }
      local_3c = param_5 & 1;
      if (local_3c != 0) {
        do {
          bVar1 = *(byte *)(((int)(0xc0 >> ((3 - param_4) * -2 + 6U & 0x1f) & uVar6) >>
                            ((3 - param_4) * 2 & 0x1fU)) + param_6);
          while ((_DAT_ram_02000060 & 0x80) != 0) {
            os_schedule();
            CDisplayManager_StaticLog_copy();
          }
          puVar5 = (ushort *)((((int)uVar8 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
          uVar4 = *puVar5;
          if ((uVar8 & 1) == 0) {
            uVar4 = uVar4 & 0xff00 | (ushort)bVar1;
          }
          else if ((uVar8 & 1) == 1) {
            uVar4 = uVar4 & 0xff | (ushort)bVar1 << 8;
          }
          *puVar5 = uVar4;
          param_4 = param_4 + 1;
          if (param_4 == 4) {
            param_4 = 0;
            uVar6 = (uint)param_3[1];
            param_3 = param_3 + 1;
          }
          bVar9 = local_3c != 1;
          local_3c = local_3c - 1;
          uVar8 = uVar8 + 1;
        } while (bVar9);
      }
    }
  }
  else if ((g_lcd_draw_mode & 3) == 2) {
    if (param_6 == 0) {
      do {
        uVar7 = (int)(0xc0 >> ((3 - param_4) * -2 + 6U & 0x1f) & uVar6) >>
                ((3 - param_4) * 2 & 0x1fU);
        if (uVar7 != 0) {
          while ((_DAT_ram_02000060 & 0x80) != 0) {
            os_schedule();
            CDisplayManager_StaticLog_copy();
          }
          puVar5 = (ushort *)((((int)uVar8 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
          uVar4 = *puVar5;
          if ((uVar8 & 1) == 0) {
            uVar4 = uVar4 & 0xff00 | (ushort)uVar7 & 0xff;
          }
          else if ((uVar8 & 1) == 1) {
            uVar4 = uVar4 & 0xff | (ushort)((uVar7 & 0xff) << 8);
          }
          *puVar5 = uVar4;
        }
        uVar8 = uVar8 + 1;
        param_4 = param_4 + 1;
        if (param_4 == 4) {
          param_4 = 0;
          uVar6 = (uint)param_3[1];
          param_3 = param_3 + 1;
        }
        bVar9 = param_5 != 1;
        param_5 = param_5 - 1;
      } while (bVar9);
    }
    else {
      uVar7 = param_5 >> 1;
      if (uVar7 != 0) {
        do {
          iVar3 = (int)(0xc0 >> ((3 - param_4) * -2 + 6U & 0x1f) & uVar6) >>
                  ((3 - param_4) * 2 & 0x1fU);
          if (iVar3 != 0) {
            bVar1 = *(byte *)(iVar3 + param_6);
            while ((_DAT_ram_02000060 & 0x80) != 0) {
              os_schedule();
              CDisplayManager_StaticLog_copy();
            }
            puVar5 = (ushort *)((((int)uVar8 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
            uVar4 = *puVar5;
            if ((uVar8 & 1) == 0) {
              uVar4 = uVar4 & 0xff00 | (ushort)bVar1;
            }
            else if ((uVar8 & 1) == 1) {
              uVar4 = uVar4 & 0xff | (ushort)bVar1 << 8;
            }
            *puVar5 = uVar4;
          }
          param_4 = param_4 + 1;
          if (param_4 == 4) {
            param_4 = 0;
            uVar6 = (uint)param_3[1];
            param_3 = param_3 + 1;
          }
          iVar3 = (int)(0xc0 >> ((3 - param_4) * -2 + 6U & 0x1f) & uVar6) >>
                  ((3 - param_4) * 2 & 0x1fU);
          if (iVar3 != 0) {
            bVar1 = *(byte *)(iVar3 + param_6);
            while ((_DAT_ram_02000060 & 0x80) != 0) {
              os_schedule();
              CDisplayManager_StaticLog_copy();
            }
            puVar5 = (ushort *)((((int)(uVar8 + 1) >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer)
            ;
            uVar4 = *puVar5;
            uVar2 = uVar8 + 1 & 1;
            if (uVar2 == 0) {
              uVar4 = uVar4 & 0xff00 | (ushort)bVar1;
            }
            else if (uVar2 == 1) {
              uVar4 = uVar4 & 0xff | (ushort)bVar1 << 8;
            }
            *puVar5 = uVar4;
          }
          uVar8 = uVar8 + 2;
          param_4 = param_4 + 1;
          if (param_4 == 4) {
            param_4 = 0;
            uVar6 = (uint)param_3[1];
            param_3 = param_3 + 1;
          }
          bVar9 = uVar7 != 1;
          uVar7 = uVar7 - 1;
        } while (bVar9);
      }
      param_5 = param_5 & 1;
      if (param_5 != 0) {
        do {
          iVar3 = (int)(0xc0 >> ((3 - param_4) * -2 + 6U & 0x1f) & uVar6) >>
                  ((3 - param_4) * 2 & 0x1fU);
          if (iVar3 != 0) {
            bVar1 = *(byte *)(iVar3 + param_6);
            while ((_DAT_ram_02000060 & 0x80) != 0) {
              os_schedule();
              CDisplayManager_StaticLog_copy();
            }
            puVar5 = (ushort *)((((int)uVar8 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
            uVar4 = *puVar5;
            if ((uVar8 & 1) == 0) {
              uVar4 = uVar4 & 0xff00 | (ushort)bVar1;
            }
            else if ((uVar8 & 1) == 1) {
              uVar4 = uVar4 & 0xff | (ushort)bVar1 << 8;
            }
            *puVar5 = uVar4;
          }
          uVar8 = uVar8 + 1;
          param_4 = param_4 + 1;
          if (param_4 == 4) {
            param_4 = 0;
            uVar6 = (uint)param_3[1];
            param_3 = param_3 + 1;
          }
          bVar9 = param_5 != 1;
          param_5 = param_5 - 1;
        } while (bVar9);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000ab5d8  addi -0x3c,sp,sp
ram:000ab5dc  st.w lp,0x38[sp]
ram:000ab5e0  st.w r23,0x28[sp]
ram:000ab5e4  ld.w 0x3c[sp],r23
ram:000ab5e8  st.w r21,0x30[sp]
ram:000ab5ec  mov 0xffff00ff,r21
ram:000ab5f2  st.w r27,0x18[sp]
ram:000ab5f6  mov 0x2000060,r27
ram:000ab5fc  st.w r20,0x34[sp]
ram:000ab600  mov 0x1082bd4,r20
ram:000ab606  st.w r26,0x1c[sp]
ram:000ab60a  mov r8,r26
ram:000ab60c  st.w r22,0x2c[sp]
ram:000ab610  st.w r24,0x24[sp]
ram:000ab614  st.w r25,0x20[sp]
ram:000ab618  st.w r28,0x14[sp]
ram:000ab61c  st.w r29,0x10[sp]
ram:000ab620  ld.bu 0x0[r26],r24
ram:000ab624  st.w r7,0xc[sp]
ram:000ab628  movhi 0x10d,r0,r17
ram:000ab62c  ld.b 0x46c0[r17],r17
ram:000ab630  mov r9,r29
ram:000ab632  mov r6,r28
ram:000ab634  add r9,r28
ram:000ab636  andi 0x3,r17,r16
ram:000ab63a  be 0x000ab648
ram:000ab63c  cmp 0x2,r16
ram:000ab63e  bne 0x000ab644
ram:000ab640  jr 0x000ab8b8
ram:000ab644  LAB_ram_000ab644: jr 0x000abafe
ram:000ab648  LAB_ram_000ab648: ld.w 0x40[sp],r19
ram:000ab64c  cmp r0,r19
ram:000ab64e  bne 0x000ab654
ram:000ab650  jr 0x000ab82a
ram:000ab654  LAB_ram_000ab654: st.w r23,0x8[sp]
ram:000ab658  mov r23,r19
ram:000ab65a  shr 0x1,r19
ram:000ab65c  st.w r19,0x0[sp]
ram:000ab660  bne 0x000ab666
ram:000ab662  jr 0x000ab784
ram:000ab666  LAB_ram_000ab666: mov 0x3,r10
ram:000ab668  sub r29,r10
ram:000ab66a  shl 0x1,r10
ram:000ab66c  mov 0x6,r17
ram:000ab66e  sub r10,r17
ram:000ab670  movea 0xc0,r0,r15
ram:000ab674  sar r17,r15
ram:000ab678  ld.w 0x40[sp],r18
ram:000ab67c  and r24,r15
ram:000ab67e  zxb r15
ram:000ab680  ld.w 0xc[sp],r19
ram:000ab684  sar r10,r15
ram:000ab688  add r18,r15
ram:000ab68a  ld.bu 0x0[r15],r23
ram:000ab68e  shl 0x9,r19
ram:000ab690  st.w r19,0x4[sp]
ram:000ab694  mov r28,r22
ram:000ab696  add 0x1,r28
ram:000ab698  mov r22,r25
ram:000ab69a  sar 0x1,r25
ram:000ab69c  add r19,r25
ram:000ab69e  br 0x000ab6a8
ram:000ab6a0  LAB_ram_000ab6a0: jarl 0x00008ac0,lp
ram:000ab6a4  jarl 0x00067a92,lp
ram:000ab6a8  LAB_ram_000ab6a8: ld.h 0x0[r27],r13
ram:000ab6ac  shr 0x8,r13
ram:000ab6ae  bc 0x000ab6a0
ram:000ab6b0  ld.w 0x0[r20],r17
ram:000ab6b4  shl 0x1,r25
ram:000ab6b6  andi 0x1,r22,r10
ram:000ab6ba  add r17,r25
ram:000ab6bc  ld.hu 0x0[r25],r14
ram:000ab6c0  cmp 0x1,r10
ram:000ab6c2  bc 0x000ab6c8
ram:000ab6c4  be 0x000ab6d6
ram:000ab6c6  br 0x000ab6de
ram:000ab6c8  LAB_ram_000ab6c8: mov r14,r16
ram:000ab6ca  movea -0x100,r0,r14
ram:000ab6ce  and r16,r14
ram:000ab6d0  or r23,r14
ram:000ab6d2  zxh r14
ram:000ab6d4  br 0x000ab6de
ram:000ab6d6  LAB_ram_000ab6d6: zxb r14
ram:000ab6d8  shl 0x8,r23
ram:000ab6da  or r23,r14
ram:000ab6dc  zxh r14
ram:000ab6de  LAB_ram_000ab6de: st.h r14,0x0[r25]
ram:000ab6e2  add 0x1,r29
ram:000ab6e4  cmp 0x4,r29
ram:000ab6e6  bne 0x000ab6f0
ram:000ab6e8  mov 0x0,r29
ram:000ab6ea  ld.bu 0x1[r26],r24
ram:000ab6ee  add 0x1,r26
ram:000ab6f0  LAB_ram_000ab6f0: mov 0x3,r10
ram:000ab6f2  sub r29,r10
ram:000ab6f4  shl 0x1,r10
ram:000ab6f6  mov 0x6,r15
ram:000ab6f8  sub r10,r15
ram:000ab6fa  movea 0xc0,r0,r13
ram:000ab6fe  sar r15,r13
ram:000ab702  ld.w 0x40[sp],r18
ram:000ab706  and r24,r13
ram:000ab708  zxb r13
ram:000ab70a  sar r10,r13
ram:000ab70e  add r18,r13
ram:000ab710  ld.bu 0x0[r13],r23
ram:000ab714  mov r28,r22
ram:000ab716  ld.w 0x4[sp],r18
ram:000ab71a  add 0x1,r28
ram:000ab71c  mov r22,r25
ram:000ab71e  sar 0x1,r25
ram:000ab720  add r18,r25
ram:000ab722  br 0x000ab72c
ram:000ab724  LAB_ram_000ab724: jarl 0x00008ac0,lp
ram:000ab728  jarl 0x00067a92,lp
ram:000ab72c  LAB_ram_000ab72c: ld.h 0x0[r27],r13
ram:000ab730  shr 0x8,r13
ram:000ab732  bc 0x000ab724
ram:000ab734  ld.w 0x0[r20],r17
ram:000ab738  shl 0x1,r25
ram:000ab73a  andi 0x1,r22,r10
ram:000ab73e  add r17,r25
ram:000ab740  ld.hu 0x0[r25],r14
ram:000ab744  cmp 0x1,r10
ram:000ab746  bc 0x000ab74c
ram:000ab748  be 0x000ab75a
ram:000ab74a  br 0x000ab762
ram:000ab74c  LAB_ram_000ab74c: mov r14,r16
ram:000ab74e  movea -0x100,r0,r14
ram:000ab752  and r16,r14
ram:000ab754  or r23,r14
ram:000ab756  zxh r14
ram:000ab758  br 0x000ab762
ram:000ab75a  LAB_ram_000ab75a: zxb r14
ram:000ab75c  shl 0x8,r23
ram:000ab75e  or r23,r14
ram:000ab760  zxh r14
ram:000ab762  LAB_ram_000ab762: st.h r14,0x0[r25]
ram:000ab766  add 0x1,r29
ram:000ab768  cmp 0x4,r29
ram:000ab76a  bne 0x000ab774
ram:000ab76c  mov 0x0,r29
ram:000ab76e  ld.bu 0x1[r26],r24
ram:000ab772  add 0x1,r26
ram:000ab774  LAB_ram_000ab774: ld.w 0x0[sp],r19
ram:000ab778  add -0x1,r19
ram:000ab77a  st.w r19,0x0[sp]
ram:000ab77e  be 0x000ab784
ram:000ab780  jr 0x000ab666
ram:000ab784  LAB_ram_000ab784: ld.w 0x8[sp],r19
ram:000ab788  andi 0x1,r19,r19
ram:000ab78c  st.w r19,0x0[sp]
ram:000ab790  bne 0x000ab796
ram:000ab792  jr 0x000abafe
ram:000ab796  LAB_ram_000ab796: mov 0x3,r10
ram:000ab798  sub r29,r10
ram:000ab79a  shl 0x1,r10
ram:000ab79c  mov 0x6,r15
ram:000ab79e  sub r10,r15
ram:000ab7a0  movea 0xc0,r0,r13
ram:000ab7a4  sar r15,r13
ram:000ab7a8  ld.w 0x40[sp],r18
ram:000ab7ac  and r24,r13
ram:000ab7ae  zxb r13
ram:000ab7b0  ld.w 0xc[sp],r14
ram:000ab7b4  sar r10,r13
ram:000ab7b8  add r18,r13
ram:000ab7ba  ld.bu 0x0[r13],r23
ram:000ab7be  shl 0x9,r14
ram:000ab7c0  mov r28,r22
ram:000ab7c2  add 0x1,r28
ram:000ab7c4  mov r22,r25
ram:000ab7c6  sar 0x1,r25
ram:000ab7c8  add r14,r25
ram:000ab7ca  br 0x000ab7d4
ram:000ab7cc  LAB_ram_000ab7cc: jarl 0x00008ac0,lp
ram:000ab7d0  jarl 0x00067a92,lp
ram:000ab7d4  LAB_ram_000ab7d4: ld.h 0x0[r27],r10
ram:000ab7d8  shr 0x8,r10
ram:000ab7da  bc 0x000ab7cc
ram:000ab7dc  ld.w 0x0[r20],r14
ram:000ab7e0  shl 0x1,r25
ram:000ab7e2  andi 0x1,r22,r10
ram:000ab7e6  add r14,r25
ram:000ab7e8  ld.hu 0x0[r25],r14
ram:000ab7ec  cmp 0x1,r10
ram:000ab7ee  bc 0x000ab7f4
ram:000ab7f0  be 0x000ab800
ram:000ab7f2  br 0x000ab808
ram:000ab7f4  LAB_ram_000ab7f4: movea -0x100,r0,r11
ram:000ab7f8  and r11,r14
ram:000ab7fa  or r23,r14
ram:000ab7fc  zxh r14
ram:000ab7fe  br 0x000ab808
ram:000ab800  LAB_ram_000ab800: zxb r14
ram:000ab802  shl 0x8,r23
ram:000ab804  or r23,r14
ram:000ab806  zxh r14
ram:000ab808  LAB_ram_000ab808: st.h r14,0x0[r25]
ram:000ab80c  add 0x1,r29
ram:000ab80e  cmp 0x4,r29
ram:000ab810  bne 0x000ab81a
ram:000ab812  mov 0x0,r29
ram:000ab814  ld.bu 0x1[r26],r24
ram:000ab818  add 0x1,r26
ram:000ab81a  LAB_ram_000ab81a: ld.w 0x0[sp],r19
ram:000ab81e  add -0x1,r19
ram:000ab820  st.w r19,0x0[sp]
ram:000ab824  bne 0x000ab796
ram:000ab826  jr 0x000abafe
ram:000ab82a  LAB_ram_000ab82a: mov 0x3,r10
ram:000ab82c  sub r29,r10
ram:000ab82e  shl 0x1,r10
ram:000ab830  mov 0x6,r12
ram:000ab832  sub r10,r12
ram:000ab834  movea 0xc0,r0,r25
ram:000ab838  sar r12,r25
ram:000ab83c  and r24,r25
ram:000ab83e  ld.w 0xc[sp],r12
ram:000ab842  zxb r25
ram:000ab844  st.w r28,0x8[sp]
ram:000ab848  ld.w 0x8[sp],r22
ram:000ab84c  sar r10,r25
ram:000ab850  add 0x1,r28
ram:000ab852  shl 0x9,r12
ram:000ab854  sar 0x1,r22
ram:000ab856  add r12,r22
ram:000ab858  br 0x000ab862
ram:000ab85a  LAB_ram_000ab85a: jarl 0x00008ac0,lp
ram:000ab85e  jarl 0x00067a92,lp
ram:000ab862  LAB_ram_000ab862: ld.h 0x0[r27],r16
ram:000ab866  shr 0x8,r16
ram:000ab868  bc 0x000ab85a
ram:000ab86a  ld.w 0x0[r20],r12
ram:000ab86e  mov r22,r13
ram:000ab870  shl 0x1,r13
ram:000ab872  ld.w 0x8[sp],r19
ram:000ab876  add r12,r13
ram:000ab878  ld.hu 0x0[r13],r11
ram:000ab87c  andi 0x1,r19,r10
ram:000ab880  cmp 0x1,r10
ram:000ab882  bc 0x000ab888
ram:000ab884  be 0x000ab894
ram:000ab886  br 0x000ab89e
ram:000ab888  LAB_ram_000ab888: andi 0xff00,r11,r11
ram:000ab88c  zxb r25
ram:000ab88e  or r25,r11
ram:000ab890  zxh r11
ram:000ab892  br 0x000ab89e
ram:000ab894  LAB_ram_000ab894: zxb r11
ram:000ab896  zxb r25
ram:000ab898  shl 0x8,r25
ram:000ab89a  or r25,r11
ram:000ab89c  zxh r11
ram:000ab89e  LAB_ram_000ab89e: st.h r11,0x0[r13]
ram:000ab8a2  add 0x1,r29
ram:000ab8a4  cmp 0x4,r29
ram:000ab8a6  bne 0x000ab8b0
ram:000ab8a8  mov 0x0,r29
ram:000ab8aa  ld.bu 0x1[r26],r24
ram:000ab8ae  add 0x1,r26
ram:000ab8b0  LAB_ram_000ab8b0: add -0x1,r23
ram:000ab8b2  bne 0x000ab82a
ram:000ab8b4  jr 0x000abafe
ram:000ab8b8  LAB_ram_000ab8b8: ld.w 0x40[sp],r19
ram:000ab8bc  cmp r0,r19
ram:000ab8be  bne 0x000ab8c4
ram:000ab8c0  jr 0x000aba7c
ram:000ab8c4  LAB_ram_000ab8c4: st.w r23,0x8[sp]
ram:000ab8c8  mov r23,r22
ram:000ab8ca  shr 0x1,r22
ram:000ab8cc  bne 0x000ab8d2
ram:000ab8ce  jr 0x000ab9e4
ram:000ab8d2  LAB_ram_000ab8d2: mov 0x3,r12
ram:000ab8d4  sub r29,r12
ram:000ab8d6  shl 0x1,r12
ram:000ab8d8  mov 0x6,r14
ram:000ab8da  sub r12,r14
ram:000ab8dc  movea 0xc0,r0,r10
ram:000ab8e0  sar r14,r10
ram:000ab8e4  and r24,r10
ram:000ab8e6  zxb r10
ram:000ab8e8  sar r12,r10
ram:000ab8ec  be 0x000ab946
ram:000ab8ee  ld.w 0x40[sp],r18
ram:000ab8f2  ld.w 0xc[sp],r13
ram:000ab8f6  mov r28,r25
ram:000ab8f8  sar 0x1,r25
ram:000ab8fa  add r18,r10
ram:000ab8fc  ld.bu 0x0[r10],r23
ram:000ab900  shl 0x9,r13
ram:000ab902  add r13,r25
ram:000ab904  br 0x000ab90e
ram:000ab906  LAB_ram_000ab906: jarl 0x00008ac0,lp
ram:000ab90a  jarl 0x00067a92,lp
ram:000ab90e  LAB_ram_000ab90e: ld.h 0x0[r27],r17
ram:000ab912  shr 0x8,r17
ram:000ab914  bc 0x000ab906
ram:000ab916  ld.w 0x0[r20],r13
ram:000ab91a  shl 0x1,r25
ram:000ab91c  andi 0x1,r28,r10
ram:000ab920  add r13,r25
ram:000ab922  ld.hu 0x0[r25],r15
ram:000ab926  cmp 0x1,r10
ram:000ab928  bc 0x000ab92e
ram:000ab92a  be 0x000ab93a
ram:000ab92c  br 0x000ab942
ram:000ab92e  LAB_ram_000ab92e: movea -0x100,r0,r10
ram:000ab932  and r10,r15
ram:000ab934  or r23,r15
ram:000ab936  zxh r15
ram:000ab938  br 0x000ab942
ram:000ab93a  LAB_ram_000ab93a: zxb r15
ram:000ab93c  shl 0x8,r23
ram:000ab93e  or r23,r15
ram:000ab940  zxh r15
ram:000ab942  LAB_ram_000ab942: st.h r15,0x0[r25]
ram:000ab946  LAB_ram_000ab946: add 0x1,r28
ram:000ab948  add 0x1,r29
ram:000ab94a  cmp 0x4,r29
ram:000ab94c  bne 0x000ab956
ram:000ab94e  mov 0x0,r29
ram:000ab950  ld.bu 0x1[r26],r24
ram:000ab954  add 0x1,r26
ram:000ab956  LAB_ram_000ab956: mov 0x3,r12
ram:000ab958  sub r29,r12
ram:000ab95a  shl 0x1,r12
ram:000ab95c  mov 0x6,r11
ram:000ab95e  sub r12,r11
ram:000ab960  movea 0xc0,r0,r10
ram:000ab964  sar r11,r10
ram:000ab968  and r24,r10
ram:000ab96a  zxb r10
ram:000ab96c  sar r12,r10
ram:000ab970  be 0x000ab9cc
ram:000ab972  ld.w 0x40[sp],r18
ram:000ab976  mov r28,r25
ram:000ab978  add r18,r10
ram:000ab97a  ld.bu 0x0[r10],r23
ram:000ab97e  ld.w 0xc[sp],r10
ram:000ab982  sar 0x1,r25
ram:000ab984  shl 0x9,r10
ram:000ab986  add r10,r25
ram:000ab988  br 0x000ab992
ram:000ab98a  LAB_ram_000ab98a: jarl 0x00008ac0,lp
ram:000ab98e  jarl 0x00067a92,lp
ram:000ab992  LAB_ram_000ab992: ld.h 0x0[r27],r14
ram:000ab996  shr 0x8,r14
ram:000ab998  bc 0x000ab98a
ram:000ab99a  ld.w 0x0[r20],r10
ram:000ab99e  shl 0x1,r25
ram:000ab9a0  add r10,r25
ram:000ab9a2  ld.hu 0x0[r25],r15
ram:000ab9a6  andi 0x1,r28,r10
ram:000ab9aa  cmp 0x1,r10
ram:000ab9ac  bc 0x000ab9b2
ram:000ab9ae  be 0x000ab9c0
ram:000ab9b0  br 0x000ab9c8
ram:000ab9b2  LAB_ram_000ab9b2: mov r15,r17
ram:000ab9b4  movea -0x100,r0,r15
ram:000ab9b8  and r17,r15
ram:000ab9ba  or r23,r15
ram:000ab9bc  zxh r15
ram:000ab9be  br 0x000ab9c8
ram:000ab9c0  LAB_ram_000ab9c0: zxb r15
ram:000ab9c2  shl 0x8,r23
ram:000ab9c4  or r23,r15
ram:000ab9c6  zxh r15
ram:000ab9c8  LAB_ram_000ab9c8: st.h r15,0x0[r25]
ram:000ab9cc  LAB_ram_000ab9cc: add 0x1,r28
ram:000ab9ce  add 0x1,r29
ram:000ab9d0  cmp 0x4,r29
ram:000ab9d2  bne 0x000ab9dc
ram:000ab9d4  mov 0x0,r29
ram:000ab9d6  ld.bu 0x1[r26],r24
ram:000ab9da  add 0x1,r26
ram:000ab9dc  LAB_ram_000ab9dc: add -0x1,r22
ram:000ab9de  be 0x000ab9e4
ram:000ab9e0  jr 0x000ab8d2
ram:000ab9e4  LAB_ram_000ab9e4: ld.w 0x8[sp],r19
ram:000ab9e8  andi 0x1,r19,r22
ram:000ab9ec  bne 0x000ab9f2
ram:000ab9ee  jr 0x000abafe
ram:000ab9f2  LAB_ram_000ab9f2: mov 0x3,r12
ram:000ab9f4  sub r29,r12
ram:000ab9f6  shl 0x1,r12
ram:000ab9f8  mov 0x6,r16
ram:000ab9fa  sub r12,r16
ram:000ab9fc  movea 0xc0,r0,r10
ram:000aba00  sar r16,r10
ram:000aba04  and r24,r10
ram:000aba06  zxb r10
ram:000aba08  sar r12,r10
ram:000aba0c  be 0x000aba66
ram:000aba0e  ld.w 0x40[sp],r18
ram:000aba12  ld.w 0xc[sp],r15
ram:000aba16  mov r28,r25
ram:000aba18  sar 0x1,r25
ram:000aba1a  add r18,r10
ram:000aba1c  ld.bu 0x0[r10],r23
ram:000aba20  shl 0x9,r15
ram:000aba22  add r15,r25
ram:000aba24  br 0x000aba2e
ram:000aba26  LAB_ram_000aba26: jarl 0x00008ac0,lp
ram:000aba2a  jarl 0x00067a92,lp
ram:000aba2e  LAB_ram_000aba2e: ld.h 0x0[r27],r11
ram:000aba32  shr 0x8,r11
ram:000aba34  bc 0x000aba26
ram:000aba36  ld.w 0x0[r20],r15
ram:000aba3a  shl 0x1,r25
ram:000aba3c  andi 0x1,r28,r10
ram:000aba40  add r15,r25
ram:000aba42  ld.hu 0x0[r25],r15
ram:000aba46  cmp 0x1,r10
ram:000aba48  bc 0x000aba4e
ram:000aba4a  be 0x000aba5a
ram:000aba4c  br 0x000aba62
ram:000aba4e  LAB_ram_000aba4e: movea -0x100,r0,r12
ram:000aba52  and r12,r15
ram:000aba54  or r23,r15
ram:000aba56  zxh r15
ram:000aba58  br 0x000aba62
ram:000aba5a  LAB_ram_000aba5a: zxb r15
ram:000aba5c  shl 0x8,r23
ram:000aba5e  or r23,r15
ram:000aba60  zxh r15
ram:000aba62  LAB_ram_000aba62: st.h r15,0x0[r25]
ram:000aba66  LAB_ram_000aba66: add 0x1,r28
ram:000aba68  add 0x1,r29
ram:000aba6a  cmp 0x4,r29
ram:000aba6c  bne 0x000aba76
ram:000aba6e  mov 0x0,r29
ram:000aba70  ld.bu 0x1[r26],r24
ram:000aba74  add 0x1,r26
ram:000aba76  LAB_ram_000aba76: add -0x1,r22
ram:000aba78  bne 0x000ab9f2
ram:000aba7a  br 0x000abafe
ram:000aba7c  LAB_ram_000aba7c: mov 0x3,r10
ram:000aba7e  sub r29,r10
ram:000aba80  shl 0x1,r10
ram:000aba82  mov 0x6,r13
ram:000aba84  sub r10,r13
ram:000aba86  movea 0xc0,r0,r25
ram:000aba8a  sar r13,r25
ram:000aba8e  and r24,r25
ram:000aba90  zxb r25
ram:000aba92  sar r10,r25
ram:000aba96  be 0x000abaea
ram:000aba98  ld.w 0xc[sp],r13
ram:000aba9c  mov r28,r22
ram:000aba9e  sar 0x1,r22
ram:000abaa0  shl 0x9,r13
ram:000abaa2  add r13,r22
ram:000abaa4  br 0x000abaae
ram:000abaa6  LAB_ram_000abaa6: jarl 0x00008ac0,lp
ram:000abaaa  jarl 0x00067a92,lp
ram:000abaae  LAB_ram_000abaae: ld.h 0x0[r27],r17
ram:000abab2  shr 0x8,r17
ram:000abab4  bc 0x000abaa6
ram:000abab6  ld.w 0x0[r20],r13
ram:000ababa  mov r22,r14
ram:000ababc  shl 0x1,r14
ram:000ababe  andi 0x1,r28,r10
ram:000abac2  add r13,r14
ram:000abac4  ld.hu 0x0[r14],r12
ram:000abac8  cmp 0x1,r10
ram:000abaca  bc 0x000abad0
ram:000abacc  be 0x000abadc
ram:000abace  br 0x000abae6
ram:000abad0  LAB_ram_000abad0: andi 0xff00,r12,r12
ram:000abad4  zxb r25
ram:000abad6  or r25,r12
ram:000abad8  zxh r12
ram:000abada  br 0x000abae6
ram:000abadc  LAB_ram_000abadc: zxb r12
ram:000abade  zxb r25
ram:000abae0  shl 0x8,r25
ram:000abae2  or r25,r12
ram:000abae4  zxh r12
ram:000abae6  LAB_ram_000abae6: st.h r12,0x0[r14]
ram:000abaea  LAB_ram_000abaea: add 0x1,r28
ram:000abaec  add 0x1,r29
ram:000abaee  cmp 0x4,r29
ram:000abaf0  bne 0x000abafa
ram:000abaf2  mov 0x0,r29
ram:000abaf4  ld.bu 0x1[r26],r24
ram:000abaf8  add 0x1,r26
ram:000abafa  LAB_ram_000abafa: add -0x1,r23
ram:000abafc  bne 0x000aba7c
ram:000abafe  LAB_ram_000abafe: ld.w 0x34[sp],r20
ram:000abb02  ld.w 0x30[sp],r21
ram:000abb06  ld.w 0x2c[sp],r22
ram:000abb0a  ld.w 0x28[sp],r23
ram:000abb0e  ld.w 0x24[sp],r24
ram:000abb12  ld.w 0x20[sp],r25
ram:000abb16  ld.w 0x1c[sp],r26
ram:000abb1a  ld.w 0x18[sp],r27
ram:000abb1e  ld.w 0x14[sp],r28
ram:000abb22  ld.w 0x10[sp],r29
ram:000abb26  ld.w 0x38[sp],lp
ram:000abb2a  addi 0x3c,sp,sp
ram:000abb2e  jmp [lp]
*/
