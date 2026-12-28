// lcd_draw_line_2bpp @ ram:000ac488  (1368 bytes)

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
ram:000ac488  addi -0x3c,sp,sp
ram:000ac48c  st.w lp,0x38[sp]
ram:000ac490  st.w r23,0x28[sp]
ram:000ac494  ld.w 0x3c[sp],r23
ram:000ac498  st.w r21,0x30[sp]
ram:000ac49c  mov 0xffff00ff,r21
ram:000ac4a2  st.w r27,0x18[sp]
ram:000ac4a6  mov 0x2000060,r27
ram:000ac4ac  st.w r20,0x34[sp]
ram:000ac4b0  mov 0x1082bd4,r20
ram:000ac4b6  st.w r26,0x1c[sp]
ram:000ac4ba  mov r8,r26
ram:000ac4bc  st.w r22,0x2c[sp]
ram:000ac4c0  st.w r24,0x24[sp]
ram:000ac4c4  st.w r25,0x20[sp]
ram:000ac4c8  st.w r28,0x14[sp]
ram:000ac4cc  st.w r29,0x10[sp]
ram:000ac4d0  ld.bu 0x0[r26],r24
ram:000ac4d4  st.w r7,0xc[sp]
ram:000ac4d8  movhi 0x10d,r0,r17
ram:000ac4dc  ld.b 0x4fe8[r17],r17
ram:000ac4e0  mov r9,r29
ram:000ac4e2  mov r6,r28
ram:000ac4e4  add r9,r28
ram:000ac4e6  andi 0x3,r17,r16
ram:000ac4ea  be 0x000ac4f8
ram:000ac4ec  cmp 0x2,r16
ram:000ac4ee  bne 0x000ac4f4
ram:000ac4f0  jr 0x000ac768
ram:000ac4f4  LAB_ram_000ac4f4: jr 0x000ac9ae
ram:000ac4f8  LAB_ram_000ac4f8: ld.w 0x40[sp],r19
ram:000ac4fc  cmp r0,r19
ram:000ac4fe  bne 0x000ac504
ram:000ac500  jr 0x000ac6da
ram:000ac504  LAB_ram_000ac504: st.w r23,0x8[sp]
ram:000ac508  mov r23,r19
ram:000ac50a  shr 0x1,r19
ram:000ac50c  st.w r19,0x0[sp]
ram:000ac510  bne 0x000ac516
ram:000ac512  jr 0x000ac634
ram:000ac516  LAB_ram_000ac516: mov 0x3,r10
ram:000ac518  sub r29,r10
ram:000ac51a  shl 0x1,r10
ram:000ac51c  mov 0x6,r17
ram:000ac51e  sub r10,r17
ram:000ac520  movea 0xc0,r0,r15
ram:000ac524  sar r17,r15
ram:000ac528  ld.w 0x40[sp],r18
ram:000ac52c  and r24,r15
ram:000ac52e  zxb r15
ram:000ac530  ld.w 0xc[sp],r19
ram:000ac534  sar r10,r15
ram:000ac538  add r18,r15
ram:000ac53a  ld.bu 0x0[r15],r23
ram:000ac53e  shl 0x9,r19
ram:000ac540  st.w r19,0x4[sp]
ram:000ac544  mov r28,r22
ram:000ac546  add 0x1,r28
ram:000ac548  mov r22,r25
ram:000ac54a  sar 0x1,r25
ram:000ac54c  add r19,r25
ram:000ac54e  br 0x000ac558
ram:000ac550  LAB_ram_000ac550: jarl 0x00008ac0,lp
ram:000ac554  jarl 0x00067bb4,lp
ram:000ac558  LAB_ram_000ac558: ld.h 0x0[r27],r13
ram:000ac55c  shr 0x8,r13
ram:000ac55e  bc 0x000ac550
ram:000ac560  ld.w 0x0[r20],r17
ram:000ac564  shl 0x1,r25
ram:000ac566  andi 0x1,r22,r10
ram:000ac56a  add r17,r25
ram:000ac56c  ld.hu 0x0[r25],r14
ram:000ac570  cmp 0x1,r10
ram:000ac572  bc 0x000ac578
ram:000ac574  be 0x000ac586
ram:000ac576  br 0x000ac58e
ram:000ac578  LAB_ram_000ac578: mov r14,r16
ram:000ac57a  movea -0x100,r0,r14
ram:000ac57e  and r16,r14
ram:000ac580  or r23,r14
ram:000ac582  zxh r14
ram:000ac584  br 0x000ac58e
ram:000ac586  LAB_ram_000ac586: zxb r14
ram:000ac588  shl 0x8,r23
ram:000ac58a  or r23,r14
ram:000ac58c  zxh r14
ram:000ac58e  LAB_ram_000ac58e: st.h r14,0x0[r25]
ram:000ac592  add 0x1,r29
ram:000ac594  cmp 0x4,r29
ram:000ac596  bne 0x000ac5a0
ram:000ac598  mov 0x0,r29
ram:000ac59a  ld.bu 0x1[r26],r24
ram:000ac59e  add 0x1,r26
ram:000ac5a0  LAB_ram_000ac5a0: mov 0x3,r10
ram:000ac5a2  sub r29,r10
ram:000ac5a4  shl 0x1,r10
ram:000ac5a6  mov 0x6,r15
ram:000ac5a8  sub r10,r15
ram:000ac5aa  movea 0xc0,r0,r13
ram:000ac5ae  sar r15,r13
ram:000ac5b2  ld.w 0x40[sp],r18
ram:000ac5b6  and r24,r13
ram:000ac5b8  zxb r13
ram:000ac5ba  sar r10,r13
ram:000ac5be  add r18,r13
ram:000ac5c0  ld.bu 0x0[r13],r23
ram:000ac5c4  mov r28,r22
ram:000ac5c6  ld.w 0x4[sp],r18
ram:000ac5ca  add 0x1,r28
ram:000ac5cc  mov r22,r25
ram:000ac5ce  sar 0x1,r25
ram:000ac5d0  add r18,r25
ram:000ac5d2  br 0x000ac5dc
ram:000ac5d4  LAB_ram_000ac5d4: jarl 0x00008ac0,lp
ram:000ac5d8  jarl 0x00067bb4,lp
ram:000ac5dc  LAB_ram_000ac5dc: ld.h 0x0[r27],r13
ram:000ac5e0  shr 0x8,r13
ram:000ac5e2  bc 0x000ac5d4
ram:000ac5e4  ld.w 0x0[r20],r17
ram:000ac5e8  shl 0x1,r25
ram:000ac5ea  andi 0x1,r22,r10
ram:000ac5ee  add r17,r25
ram:000ac5f0  ld.hu 0x0[r25],r14
ram:000ac5f4  cmp 0x1,r10
ram:000ac5f6  bc 0x000ac5fc
ram:000ac5f8  be 0x000ac60a
ram:000ac5fa  br 0x000ac612
ram:000ac5fc  LAB_ram_000ac5fc: mov r14,r16
ram:000ac5fe  movea -0x100,r0,r14
ram:000ac602  and r16,r14
ram:000ac604  or r23,r14
ram:000ac606  zxh r14
ram:000ac608  br 0x000ac612
ram:000ac60a  LAB_ram_000ac60a: zxb r14
ram:000ac60c  shl 0x8,r23
ram:000ac60e  or r23,r14
ram:000ac610  zxh r14
ram:000ac612  LAB_ram_000ac612: st.h r14,0x0[r25]
ram:000ac616  add 0x1,r29
ram:000ac618  cmp 0x4,r29
ram:000ac61a  bne 0x000ac624
ram:000ac61c  mov 0x0,r29
ram:000ac61e  ld.bu 0x1[r26],r24
ram:000ac622  add 0x1,r26
ram:000ac624  LAB_ram_000ac624: ld.w 0x0[sp],r19
ram:000ac628  add -0x1,r19
ram:000ac62a  st.w r19,0x0[sp]
ram:000ac62e  be 0x000ac634
ram:000ac630  jr 0x000ac516
ram:000ac634  LAB_ram_000ac634: ld.w 0x8[sp],r19
ram:000ac638  andi 0x1,r19,r19
ram:000ac63c  st.w r19,0x0[sp]
ram:000ac640  bne 0x000ac646
ram:000ac642  jr 0x000ac9ae
ram:000ac646  LAB_ram_000ac646: mov 0x3,r10
ram:000ac648  sub r29,r10
ram:000ac64a  shl 0x1,r10
ram:000ac64c  mov 0x6,r15
ram:000ac64e  sub r10,r15
ram:000ac650  movea 0xc0,r0,r13
ram:000ac654  sar r15,r13
ram:000ac658  ld.w 0x40[sp],r18
ram:000ac65c  and r24,r13
ram:000ac65e  zxb r13
ram:000ac660  ld.w 0xc[sp],r14
ram:000ac664  sar r10,r13
ram:000ac668  add r18,r13
ram:000ac66a  ld.bu 0x0[r13],r23
ram:000ac66e  shl 0x9,r14
ram:000ac670  mov r28,r22
ram:000ac672  add 0x1,r28
ram:000ac674  mov r22,r25
ram:000ac676  sar 0x1,r25
ram:000ac678  add r14,r25
ram:000ac67a  br 0x000ac684
ram:000ac67c  LAB_ram_000ac67c: jarl 0x00008ac0,lp
ram:000ac680  jarl 0x00067bb4,lp
ram:000ac684  LAB_ram_000ac684: ld.h 0x0[r27],r10
ram:000ac688  shr 0x8,r10
ram:000ac68a  bc 0x000ac67c
ram:000ac68c  ld.w 0x0[r20],r14
ram:000ac690  shl 0x1,r25
ram:000ac692  andi 0x1,r22,r10
ram:000ac696  add r14,r25
ram:000ac698  ld.hu 0x0[r25],r14
ram:000ac69c  cmp 0x1,r10
ram:000ac69e  bc 0x000ac6a4
ram:000ac6a0  be 0x000ac6b0
ram:000ac6a2  br 0x000ac6b8
ram:000ac6a4  LAB_ram_000ac6a4: movea -0x100,r0,r11
ram:000ac6a8  and r11,r14
ram:000ac6aa  or r23,r14
ram:000ac6ac  zxh r14
ram:000ac6ae  br 0x000ac6b8
ram:000ac6b0  LAB_ram_000ac6b0: zxb r14
ram:000ac6b2  shl 0x8,r23
ram:000ac6b4  or r23,r14
ram:000ac6b6  zxh r14
ram:000ac6b8  LAB_ram_000ac6b8: st.h r14,0x0[r25]
ram:000ac6bc  add 0x1,r29
ram:000ac6be  cmp 0x4,r29
ram:000ac6c0  bne 0x000ac6ca
ram:000ac6c2  mov 0x0,r29
ram:000ac6c4  ld.bu 0x1[r26],r24
ram:000ac6c8  add 0x1,r26
ram:000ac6ca  LAB_ram_000ac6ca: ld.w 0x0[sp],r19
ram:000ac6ce  add -0x1,r19
ram:000ac6d0  st.w r19,0x0[sp]
ram:000ac6d4  bne 0x000ac646
ram:000ac6d6  jr 0x000ac9ae
ram:000ac6da  LAB_ram_000ac6da: mov 0x3,r10
ram:000ac6dc  sub r29,r10
ram:000ac6de  shl 0x1,r10
ram:000ac6e0  mov 0x6,r12
ram:000ac6e2  sub r10,r12
ram:000ac6e4  movea 0xc0,r0,r25
ram:000ac6e8  sar r12,r25
ram:000ac6ec  and r24,r25
ram:000ac6ee  ld.w 0xc[sp],r12
ram:000ac6f2  zxb r25
ram:000ac6f4  st.w r28,0x8[sp]
ram:000ac6f8  ld.w 0x8[sp],r22
ram:000ac6fc  sar r10,r25
ram:000ac700  add 0x1,r28
ram:000ac702  shl 0x9,r12
ram:000ac704  sar 0x1,r22
ram:000ac706  add r12,r22
ram:000ac708  br 0x000ac712
ram:000ac70a  LAB_ram_000ac70a: jarl 0x00008ac0,lp
ram:000ac70e  jarl 0x00067bb4,lp
ram:000ac712  LAB_ram_000ac712: ld.h 0x0[r27],r16
ram:000ac716  shr 0x8,r16
ram:000ac718  bc 0x000ac70a
ram:000ac71a  ld.w 0x0[r20],r12
ram:000ac71e  mov r22,r13
ram:000ac720  shl 0x1,r13
ram:000ac722  ld.w 0x8[sp],r19
ram:000ac726  add r12,r13
ram:000ac728  ld.hu 0x0[r13],r11
ram:000ac72c  andi 0x1,r19,r10
ram:000ac730  cmp 0x1,r10
ram:000ac732  bc 0x000ac738
ram:000ac734  be 0x000ac744
ram:000ac736  br 0x000ac74e
ram:000ac738  LAB_ram_000ac738: andi 0xff00,r11,r11
ram:000ac73c  zxb r25
ram:000ac73e  or r25,r11
ram:000ac740  zxh r11
ram:000ac742  br 0x000ac74e
ram:000ac744  LAB_ram_000ac744: zxb r11
ram:000ac746  zxb r25
ram:000ac748  shl 0x8,r25
ram:000ac74a  or r25,r11
ram:000ac74c  zxh r11
ram:000ac74e  LAB_ram_000ac74e: st.h r11,0x0[r13]
ram:000ac752  add 0x1,r29
ram:000ac754  cmp 0x4,r29
ram:000ac756  bne 0x000ac760
ram:000ac758  mov 0x0,r29
ram:000ac75a  ld.bu 0x1[r26],r24
ram:000ac75e  add 0x1,r26
ram:000ac760  LAB_ram_000ac760: add -0x1,r23
ram:000ac762  bne 0x000ac6da
ram:000ac764  jr 0x000ac9ae
ram:000ac768  LAB_ram_000ac768: ld.w 0x40[sp],r19
ram:000ac76c  cmp r0,r19
ram:000ac76e  bne 0x000ac774
ram:000ac770  jr 0x000ac92c
ram:000ac774  LAB_ram_000ac774: st.w r23,0x8[sp]
ram:000ac778  mov r23,r22
ram:000ac77a  shr 0x1,r22
ram:000ac77c  bne 0x000ac782
ram:000ac77e  jr 0x000ac894
ram:000ac782  LAB_ram_000ac782: mov 0x3,r12
ram:000ac784  sub r29,r12
ram:000ac786  shl 0x1,r12
ram:000ac788  mov 0x6,r14
ram:000ac78a  sub r12,r14
ram:000ac78c  movea 0xc0,r0,r10
ram:000ac790  sar r14,r10
ram:000ac794  and r24,r10
ram:000ac796  zxb r10
ram:000ac798  sar r12,r10
ram:000ac79c  be 0x000ac7f6
ram:000ac79e  ld.w 0x40[sp],r18
ram:000ac7a2  ld.w 0xc[sp],r13
ram:000ac7a6  mov r28,r25
ram:000ac7a8  sar 0x1,r25
ram:000ac7aa  add r18,r10
ram:000ac7ac  ld.bu 0x0[r10],r23
ram:000ac7b0  shl 0x9,r13
ram:000ac7b2  add r13,r25
ram:000ac7b4  br 0x000ac7be
ram:000ac7b6  LAB_ram_000ac7b6: jarl 0x00008ac0,lp
ram:000ac7ba  jarl 0x00067bb4,lp
ram:000ac7be  LAB_ram_000ac7be: ld.h 0x0[r27],r17
ram:000ac7c2  shr 0x8,r17
ram:000ac7c4  bc 0x000ac7b6
ram:000ac7c6  ld.w 0x0[r20],r13
ram:000ac7ca  shl 0x1,r25
ram:000ac7cc  andi 0x1,r28,r10
ram:000ac7d0  add r13,r25
ram:000ac7d2  ld.hu 0x0[r25],r15
ram:000ac7d6  cmp 0x1,r10
ram:000ac7d8  bc 0x000ac7de
ram:000ac7da  be 0x000ac7ea
ram:000ac7dc  br 0x000ac7f2
ram:000ac7de  LAB_ram_000ac7de: movea -0x100,r0,r10
ram:000ac7e2  and r10,r15
ram:000ac7e4  or r23,r15
ram:000ac7e6  zxh r15
ram:000ac7e8  br 0x000ac7f2
ram:000ac7ea  LAB_ram_000ac7ea: zxb r15
ram:000ac7ec  shl 0x8,r23
ram:000ac7ee  or r23,r15
ram:000ac7f0  zxh r15
ram:000ac7f2  LAB_ram_000ac7f2: st.h r15,0x0[r25]
ram:000ac7f6  LAB_ram_000ac7f6: add 0x1,r28
ram:000ac7f8  add 0x1,r29
ram:000ac7fa  cmp 0x4,r29
ram:000ac7fc  bne 0x000ac806
ram:000ac7fe  mov 0x0,r29
ram:000ac800  ld.bu 0x1[r26],r24
ram:000ac804  add 0x1,r26
ram:000ac806  LAB_ram_000ac806: mov 0x3,r12
ram:000ac808  sub r29,r12
ram:000ac80a  shl 0x1,r12
ram:000ac80c  mov 0x6,r11
ram:000ac80e  sub r12,r11
ram:000ac810  movea 0xc0,r0,r10
ram:000ac814  sar r11,r10
ram:000ac818  and r24,r10
ram:000ac81a  zxb r10
ram:000ac81c  sar r12,r10
ram:000ac820  be 0x000ac87c
ram:000ac822  ld.w 0x40[sp],r18
ram:000ac826  mov r28,r25
ram:000ac828  add r18,r10
ram:000ac82a  ld.bu 0x0[r10],r23
ram:000ac82e  ld.w 0xc[sp],r10
ram:000ac832  sar 0x1,r25
ram:000ac834  shl 0x9,r10
ram:000ac836  add r10,r25
ram:000ac838  br 0x000ac842
ram:000ac83a  LAB_ram_000ac83a: jarl 0x00008ac0,lp
ram:000ac83e  jarl 0x00067bb4,lp
ram:000ac842  LAB_ram_000ac842: ld.h 0x0[r27],r14
ram:000ac846  shr 0x8,r14
ram:000ac848  bc 0x000ac83a
ram:000ac84a  ld.w 0x0[r20],r10
ram:000ac84e  shl 0x1,r25
ram:000ac850  add r10,r25
ram:000ac852  ld.hu 0x0[r25],r15
ram:000ac856  andi 0x1,r28,r10
ram:000ac85a  cmp 0x1,r10
ram:000ac85c  bc 0x000ac862
ram:000ac85e  be 0x000ac870
ram:000ac860  br 0x000ac878
ram:000ac862  LAB_ram_000ac862: mov r15,r17
ram:000ac864  movea -0x100,r0,r15
ram:000ac868  and r17,r15
ram:000ac86a  or r23,r15
ram:000ac86c  zxh r15
ram:000ac86e  br 0x000ac878
ram:000ac870  LAB_ram_000ac870: zxb r15
ram:000ac872  shl 0x8,r23
ram:000ac874  or r23,r15
ram:000ac876  zxh r15
ram:000ac878  LAB_ram_000ac878: st.h r15,0x0[r25]
ram:000ac87c  LAB_ram_000ac87c: add 0x1,r28
ram:000ac87e  add 0x1,r29
ram:000ac880  cmp 0x4,r29
ram:000ac882  bne 0x000ac88c
ram:000ac884  mov 0x0,r29
ram:000ac886  ld.bu 0x1[r26],r24
ram:000ac88a  add 0x1,r26
ram:000ac88c  LAB_ram_000ac88c: add -0x1,r22
ram:000ac88e  be 0x000ac894
ram:000ac890  jr 0x000ac782
ram:000ac894  LAB_ram_000ac894: ld.w 0x8[sp],r19
ram:000ac898  andi 0x1,r19,r22
ram:000ac89c  bne 0x000ac8a2
ram:000ac89e  jr 0x000ac9ae
ram:000ac8a2  LAB_ram_000ac8a2: mov 0x3,r12
ram:000ac8a4  sub r29,r12
ram:000ac8a6  shl 0x1,r12
ram:000ac8a8  mov 0x6,r16
ram:000ac8aa  sub r12,r16
ram:000ac8ac  movea 0xc0,r0,r10
ram:000ac8b0  sar r16,r10
ram:000ac8b4  and r24,r10
ram:000ac8b6  zxb r10
ram:000ac8b8  sar r12,r10
ram:000ac8bc  be 0x000ac916
ram:000ac8be  ld.w 0x40[sp],r18
ram:000ac8c2  ld.w 0xc[sp],r15
ram:000ac8c6  mov r28,r25
ram:000ac8c8  sar 0x1,r25
ram:000ac8ca  add r18,r10
ram:000ac8cc  ld.bu 0x0[r10],r23
ram:000ac8d0  shl 0x9,r15
ram:000ac8d2  add r15,r25
ram:000ac8d4  br 0x000ac8de
ram:000ac8d6  LAB_ram_000ac8d6: jarl 0x00008ac0,lp
ram:000ac8da  jarl 0x00067bb4,lp
ram:000ac8de  LAB_ram_000ac8de: ld.h 0x0[r27],r11
ram:000ac8e2  shr 0x8,r11
ram:000ac8e4  bc 0x000ac8d6
ram:000ac8e6  ld.w 0x0[r20],r15
ram:000ac8ea  shl 0x1,r25
ram:000ac8ec  andi 0x1,r28,r10
ram:000ac8f0  add r15,r25
ram:000ac8f2  ld.hu 0x0[r25],r15
ram:000ac8f6  cmp 0x1,r10
ram:000ac8f8  bc 0x000ac8fe
ram:000ac8fa  be 0x000ac90a
ram:000ac8fc  br 0x000ac912
ram:000ac8fe  LAB_ram_000ac8fe: movea -0x100,r0,r12
ram:000ac902  and r12,r15
ram:000ac904  or r23,r15
ram:000ac906  zxh r15
ram:000ac908  br 0x000ac912
ram:000ac90a  LAB_ram_000ac90a: zxb r15
ram:000ac90c  shl 0x8,r23
ram:000ac90e  or r23,r15
ram:000ac910  zxh r15
ram:000ac912  LAB_ram_000ac912: st.h r15,0x0[r25]
ram:000ac916  LAB_ram_000ac916: add 0x1,r28
ram:000ac918  add 0x1,r29
ram:000ac91a  cmp 0x4,r29
ram:000ac91c  bne 0x000ac926
ram:000ac91e  mov 0x0,r29
ram:000ac920  ld.bu 0x1[r26],r24
ram:000ac924  add 0x1,r26
ram:000ac926  LAB_ram_000ac926: add -0x1,r22
ram:000ac928  bne 0x000ac8a2
ram:000ac92a  br 0x000ac9ae
ram:000ac92c  LAB_ram_000ac92c: mov 0x3,r10
ram:000ac92e  sub r29,r10
ram:000ac930  shl 0x1,r10
ram:000ac932  mov 0x6,r13
ram:000ac934  sub r10,r13
ram:000ac936  movea 0xc0,r0,r25
ram:000ac93a  sar r13,r25
ram:000ac93e  and r24,r25
ram:000ac940  zxb r25
ram:000ac942  sar r10,r25
ram:000ac946  be 0x000ac99a
ram:000ac948  ld.w 0xc[sp],r13
ram:000ac94c  mov r28,r22
ram:000ac94e  sar 0x1,r22
ram:000ac950  shl 0x9,r13
ram:000ac952  add r13,r22
ram:000ac954  br 0x000ac95e
ram:000ac956  LAB_ram_000ac956: jarl 0x00008ac0,lp
ram:000ac95a  jarl 0x00067bb4,lp
ram:000ac95e  LAB_ram_000ac95e: ld.h 0x0[r27],r17
ram:000ac962  shr 0x8,r17
ram:000ac964  bc 0x000ac956
ram:000ac966  ld.w 0x0[r20],r13
ram:000ac96a  mov r22,r14
ram:000ac96c  shl 0x1,r14
ram:000ac96e  andi 0x1,r28,r10
ram:000ac972  add r13,r14
ram:000ac974  ld.hu 0x0[r14],r12
ram:000ac978  cmp 0x1,r10
ram:000ac97a  bc 0x000ac980
ram:000ac97c  be 0x000ac98c
ram:000ac97e  br 0x000ac996
ram:000ac980  LAB_ram_000ac980: andi 0xff00,r12,r12
ram:000ac984  zxb r25
ram:000ac986  or r25,r12
ram:000ac988  zxh r12
ram:000ac98a  br 0x000ac996
ram:000ac98c  LAB_ram_000ac98c: zxb r12
ram:000ac98e  zxb r25
ram:000ac990  shl 0x8,r25
ram:000ac992  or r25,r12
ram:000ac994  zxh r12
ram:000ac996  LAB_ram_000ac996: st.h r12,0x0[r14]
ram:000ac99a  LAB_ram_000ac99a: add 0x1,r28
ram:000ac99c  add 0x1,r29
ram:000ac99e  cmp 0x4,r29
ram:000ac9a0  bne 0x000ac9aa
ram:000ac9a2  mov 0x0,r29
ram:000ac9a4  ld.bu 0x1[r26],r24
ram:000ac9a8  add 0x1,r26
ram:000ac9aa  LAB_ram_000ac9aa: add -0x1,r23
ram:000ac9ac  bne 0x000ac92c
ram:000ac9ae  LAB_ram_000ac9ae: ld.w 0x34[sp],r20
ram:000ac9b2  ld.w 0x30[sp],r21
ram:000ac9b6  ld.w 0x2c[sp],r22
ram:000ac9ba  ld.w 0x28[sp],r23
ram:000ac9be  ld.w 0x24[sp],r24
ram:000ac9c2  ld.w 0x20[sp],r25
ram:000ac9c6  ld.w 0x1c[sp],r26
ram:000ac9ca  ld.w 0x18[sp],r27
ram:000ac9ce  ld.w 0x14[sp],r28
ram:000ac9d2  ld.w 0x10[sp],r29
ram:000ac9d6  ld.w 0x38[sp],lp
ram:000ac9da  addi 0x3c,sp,sp
ram:000ac9de  jmp [lp]
*/
