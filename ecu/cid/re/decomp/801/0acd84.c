// lcd_draw_line_8bpp @ ram:000acd84  (2324 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Not called (inlined) */

void lcd_draw_line_8bpp(uint param_1,int param_2,byte *param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  if ((g_lcd_draw_mode & 2) == 0) {
    uVar10 = param_1 & 1;
    if (param_5 == 0) {
      if (uVar10 != 0) {
        bVar3 = *param_3;
        param_3 = param_3 + 1;
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          os_schedule();
          CDisplayManager_StaticLog_copy();
        }
        puVar8 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
        uVar7 = *puVar8;
        if (uVar10 == 0) {
          uVar7 = uVar7 & 0xff00 | (ushort)bVar3;
        }
        else if (uVar10 == 1) {
          uVar7 = uVar7 & 0xff | (ushort)bVar3 << 8;
        }
        *puVar8 = uVar7;
        param_1 = param_1 + 1;
        param_4 = param_4 - 1;
      }
      iVar4 = g_lcd_draw_buffer;
      iVar6 = ((int)param_1 >> 1) + param_2 * 0x200;
      param_1 = param_1 + (param_4 & 0xfffffffe);
      iVar9 = ((int)-(8 - param_4) >> 3) + 1;
      uVar10 = iVar9 * (uint)(0 < iVar9);
      uVar5 = uVar10 >> 1;
      if (uVar5 != 0) {
        param_4 = param_4 + uVar5 * -0x10;
        do {
          *(undefined2 *)(iVar6 * 2 + iVar4) = *(undefined2 *)param_3;
          *(undefined2 *)((iVar6 + 1) * 2 + iVar4) = *(undefined2 *)(param_3 + 2);
          *(undefined2 *)((iVar6 + 2) * 2 + iVar4) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)((iVar6 + 3) * 2 + iVar4) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)((iVar6 + 4) * 2 + iVar4) = *(undefined2 *)(param_3 + 8);
          *(undefined2 *)((iVar6 + 5) * 2 + iVar4) = *(undefined2 *)(param_3 + 10);
          *(undefined2 *)((iVar6 + 6) * 2 + iVar4) = *(undefined2 *)(param_3 + 0xc);
          pbVar2 = param_3 + 0xe;
          param_3 = param_3 + 0x10;
          *(undefined2 *)((iVar6 + 7) * 2 + iVar4) = *(undefined2 *)pbVar2;
          iVar6 = iVar6 + 8;
          bVar11 = uVar5 != 1;
          uVar5 = uVar5 - 1;
        } while (bVar11);
      }
      iVar4 = g_lcd_draw_buffer;
      uVar10 = uVar10 & 1;
      if (uVar10 != 0) {
        param_4 = param_4 + uVar10 * -8;
        do {
          *(undefined2 *)(iVar6 * 2 + iVar4) = *(undefined2 *)param_3;
          *(undefined2 *)((iVar6 + 1) * 2 + iVar4) = *(undefined2 *)(param_3 + 2);
          *(undefined2 *)((iVar6 + 2) * 2 + iVar4) = *(undefined2 *)(param_3 + 4);
          pbVar2 = param_3 + 6;
          param_3 = param_3 + 8;
          *(undefined2 *)((iVar6 + 3) * 2 + iVar4) = *(undefined2 *)pbVar2;
          iVar6 = iVar6 + 4;
          bVar11 = uVar10 != 1;
          uVar10 = uVar10 - 1;
        } while (bVar11);
      }
      iVar4 = g_lcd_draw_buffer;
      iVar9 = ((int)-(2 - param_4) >> 1) + 1;
      uVar10 = iVar9 * (uint)(0 < iVar9);
      uVar5 = uVar10 >> 3;
      if (uVar5 != 0) {
        param_4 = param_4 + uVar5 * -0x10;
        do {
          *(undefined2 *)(iVar6 * 2 + iVar4) = *(undefined2 *)param_3;
          *(undefined2 *)((iVar6 + 1) * 2 + iVar4) = *(undefined2 *)(param_3 + 2);
          *(undefined2 *)((iVar6 + 2) * 2 + iVar4) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)((iVar6 + 3) * 2 + iVar4) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)((iVar6 + 4) * 2 + iVar4) = *(undefined2 *)(param_3 + 8);
          *(undefined2 *)((iVar6 + 5) * 2 + iVar4) = *(undefined2 *)(param_3 + 10);
          *(undefined2 *)((iVar6 + 6) * 2 + iVar4) = *(undefined2 *)(param_3 + 0xc);
          *(undefined2 *)((iVar6 + 7) * 2 + iVar4) = *(undefined2 *)(param_3 + 0xe);
          param_3 = param_3 + 0x10;
          iVar6 = iVar6 + 8;
          bVar11 = uVar5 != 1;
          uVar5 = uVar5 - 1;
        } while (bVar11);
      }
      iVar4 = g_lcd_draw_buffer;
      uVar10 = uVar10 & 7;
      if (uVar10 != 0) {
        param_4 = param_4 + uVar10 * -2;
        do {
          *(undefined2 *)(iVar6 * 2 + iVar4) = *(undefined2 *)param_3;
          param_3 = param_3 + 2;
          iVar6 = iVar6 + 1;
          bVar11 = uVar10 != 1;
          uVar10 = uVar10 - 1;
        } while (bVar11);
      }
      if ((int)param_4 < 1) {
        return;
      }
      bVar3 = *param_3;
      while ((_DAT_ram_02000060 & 0x80) != 0) {
        os_schedule();
        CDisplayManager_StaticLog_copy();
      }
      uVar10 = param_1 & 1;
      puVar8 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
      uVar7 = *puVar8;
      if (uVar10 == 0) {
        uVar7 = uVar7 & 0xff00 | (ushort)bVar3;
      }
      else if (uVar10 == 1) {
        uVar7 = uVar7 & 0xff | (ushort)bVar3 << 8;
      }
    }
    else {
      if (uVar10 != 0) {
        bVar3 = *param_3;
        param_3 = param_3 + 1;
        bVar3 = *(byte *)((uint)bVar3 + param_5);
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          os_schedule();
          CDisplayManager_StaticLog_copy();
        }
        puVar8 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
        uVar7 = *puVar8;
        if (uVar10 == 0) {
          uVar7 = uVar7 & 0xff00 | (ushort)bVar3;
        }
        else if (uVar10 == 1) {
          uVar7 = uVar7 & 0xff | (ushort)bVar3 << 8;
        }
        *puVar8 = uVar7;
        param_1 = param_1 + 1;
        param_4 = param_4 - 1;
      }
      iVar4 = g_lcd_draw_buffer;
      iVar6 = ((int)param_1 >> 1) + param_2 * 0x200;
      param_1 = param_1 + (param_4 & 0xfffffffe);
      iVar9 = ((int)-(9 - param_4) >> 3) + 1;
      uVar10 = iVar9 * (uint)(0 < iVar9);
      uVar5 = uVar10 >> 1;
      if (uVar5 != 0) {
        param_4 = param_4 + uVar5 * -0x10;
        do {
          *(ushort *)(iVar6 * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[1] + param_5),
                        *(undefined1 *)((uint)*param_3 + param_5));
          *(ushort *)((iVar6 + 1) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[3] + param_5),
                        *(undefined1 *)((uint)param_3[2] + param_5));
          *(ushort *)((iVar6 + 2) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[5] + param_5),
                        *(undefined1 *)((uint)param_3[4] + param_5));
          *(ushort *)((iVar6 + 3) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[7] + param_5),
                        *(undefined1 *)((uint)param_3[6] + param_5));
          *(ushort *)((iVar6 + 4) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[9] + param_5),
                        *(undefined1 *)((uint)param_3[8] + param_5));
          *(ushort *)((iVar6 + 5) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[0xb] + param_5),
                        *(undefined1 *)((uint)param_3[10] + param_5));
          iVar9 = iVar6 + 7;
          *(ushort *)((iVar6 + 6) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[0xd] + param_5),
                        *(undefined1 *)((uint)param_3[0xc] + param_5));
          pbVar2 = param_3 + 0xf;
          pbVar1 = param_3 + 0xe;
          iVar6 = iVar6 + 8;
          param_3 = param_3 + 0x10;
          *(ushort *)(iVar9 * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)*pbVar2 + param_5),
                        *(undefined1 *)((uint)*pbVar1 + param_5));
          bVar11 = uVar5 != 1;
          uVar5 = uVar5 - 1;
        } while (bVar11);
      }
      iVar4 = g_lcd_draw_buffer;
      uVar10 = uVar10 & 1;
      if (uVar10 != 0) {
        param_4 = param_4 + uVar10 * -8;
        do {
          *(ushort *)(iVar6 * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[1] + param_5),
                        *(undefined1 *)((uint)*param_3 + param_5));
          *(ushort *)((iVar6 + 1) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[3] + param_5),
                        *(undefined1 *)((uint)param_3[2] + param_5));
          iVar9 = iVar6 + 3;
          *(ushort *)((iVar6 + 2) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[5] + param_5),
                        *(undefined1 *)((uint)param_3[4] + param_5));
          pbVar2 = param_3 + 6;
          pbVar1 = param_3 + 7;
          param_3 = param_3 + 8;
          iVar6 = iVar6 + 4;
          *(ushort *)(iVar9 * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)*pbVar1 + param_5),
                        *(undefined1 *)((uint)*pbVar2 + param_5));
          bVar11 = uVar10 != 1;
          uVar10 = uVar10 - 1;
        } while (bVar11);
      }
      iVar4 = g_lcd_draw_buffer;
      iVar9 = ((int)-(2 - param_4) >> 1) + 1;
      uVar10 = iVar9 * (uint)(0 < iVar9);
      uVar5 = uVar10 >> 3;
      if (uVar5 != 0) {
        param_4 = param_4 + uVar5 * -0x10;
        do {
          *(ushort *)(iVar6 * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[1] + param_5),
                        *(undefined1 *)((uint)*param_3 + param_5));
          *(ushort *)((iVar6 + 1) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[3] + param_5),
                        *(undefined1 *)((uint)param_3[2] + param_5));
          *(ushort *)((iVar6 + 2) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[5] + param_5),
                        *(undefined1 *)((uint)param_3[4] + param_5));
          *(ushort *)((iVar6 + 3) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[7] + param_5),
                        *(undefined1 *)((uint)param_3[6] + param_5));
          *(ushort *)((iVar6 + 4) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[9] + param_5),
                        *(undefined1 *)((uint)param_3[8] + param_5));
          *(ushort *)((iVar6 + 5) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[0xb] + param_5),
                        *(undefined1 *)((uint)param_3[10] + param_5));
          *(ushort *)((iVar6 + 6) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)param_3[0xd] + param_5),
                        *(undefined1 *)((uint)param_3[0xc] + param_5));
          pbVar2 = param_3 + 0xf;
          pbVar1 = param_3 + 0xe;
          param_3 = param_3 + 0x10;
          *(ushort *)((iVar6 + 7) * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)*pbVar2 + param_5),
                        *(undefined1 *)((uint)*pbVar1 + param_5));
          iVar6 = iVar6 + 8;
          bVar11 = uVar5 != 1;
          uVar5 = uVar5 - 1;
        } while (bVar11);
      }
      iVar4 = g_lcd_draw_buffer;
      uVar10 = uVar10 & 7;
      if (uVar10 != 0) {
        param_4 = param_4 + uVar10 * -2;
        do {
          pbVar2 = param_3 + 1;
          bVar3 = *param_3;
          param_3 = param_3 + 2;
          *(ushort *)(iVar6 * 2 + iVar4) =
               CONCAT11(*(undefined1 *)((uint)*pbVar2 + param_5),
                        *(undefined1 *)((uint)bVar3 + param_5));
          iVar6 = iVar6 + 1;
          bVar11 = uVar10 != 1;
          uVar10 = uVar10 - 1;
        } while (bVar11);
      }
      if ((int)param_4 < 1) {
        return;
      }
      bVar3 = *(byte *)((uint)*param_3 + param_5);
      while ((_DAT_ram_02000060 & 0x80) != 0) {
        os_schedule();
        CDisplayManager_StaticLog_copy();
      }
      uVar10 = param_1 & 1;
      puVar8 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
      uVar7 = *puVar8;
      if (uVar10 == 0) {
        uVar7 = uVar7 & 0xff00 | (ushort)bVar3;
      }
      else if (uVar10 == 1) {
        uVar7 = uVar7 & 0xff | (ushort)bVar3 << 8;
      }
    }
    *puVar8 = uVar7;
  }
  else if (param_5 == 0) {
    for (; 0 < (int)param_4; param_4 = param_4 - 1) {
      bVar3 = *param_3;
      if (bVar3 != 0) {
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          os_schedule();
          CDisplayManager_StaticLog_copy();
        }
        puVar8 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
        uVar7 = *puVar8;
        if ((param_1 & 1) == 0) {
          uVar7 = uVar7 & 0xff00 | (ushort)bVar3;
        }
        else if ((param_1 & 1) == 1) {
          uVar7 = uVar7 & 0xff | (ushort)bVar3 << 8;
        }
        *puVar8 = uVar7;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    }
  }
  else {
    for (; 0 < (int)param_4; param_4 = param_4 - 1) {
      if (*param_3 != 0) {
        bVar3 = *(byte *)((uint)*param_3 + param_5);
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          os_schedule();
          CDisplayManager_StaticLog_copy();
        }
        puVar8 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
        uVar7 = *puVar8;
        if ((param_1 & 1) == 0) {
          uVar7 = uVar7 & 0xff00 | (ushort)bVar3;
        }
        else if ((param_1 & 1) == 1) {
          uVar7 = uVar7 & 0xff | (ushort)bVar3 << 8;
        }
        *puVar8 = uVar7;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000acd84  addi -0x30,sp,sp
ram:000acd88  st.w lp,0x2c[sp]
ram:000acd8c  st.w r26,0x10[sp]
ram:000acd90  mov r6,r26
ram:000acd92  st.w r21,0x24[sp]
ram:000acd96  mov r7,r21
ram:000acd98  st.w r29,0x4[sp]
ram:000acd9c  mov r8,r29
ram:000acd9e  st.w r27,0xc[sp]
ram:000acda2  mov r9,r27
ram:000acda4  st.w r28,0x8[sp]
ram:000acda8  ld.w 0x30[sp],r28
ram:000acdac  st.w r20,0x28[sp]
ram:000acdb0  st.w r22,0x20[sp]
ram:000acdb4  st.w r23,0x1c[sp]
ram:000acdb8  st.w r24,0x18[sp]
ram:000acdbc  st.w r25,0x14[sp]
ram:000acdc0  movhi 0x10d,r0,r17
ram:000acdc4  ld.b 0x4fe8[r17],r17
ram:000acdc8  mov 0xffff00ff,r20
ram:000acdce  mov 0x2000060,r25
ram:000acdd4  mov 0x1082bd4,r22
ram:000acdda  shr 0x2,r17
ram:000acddc  bnc 0x000acde2
ram:000acdde  jr 0x000ad58e
ram:000acde2  LAB_ram_000acde2: andi 0x1,r26,r23
ram:000acde6  cmp r0,r28
ram:000acde8  bne 0x000acdee
ram:000acdea  jr 0x000ad252
ram:000acdee  LAB_ram_000acdee: st.w r23,0x0[sp]
ram:000acdf2  cmp r0,r23
ram:000acdf4  be 0x000ace58
ram:000acdf6  ld.bu 0x0[r29],r24
ram:000acdfa  add 0x1,r29
ram:000acdfc  mov r21,r10
ram:000acdfe  shl 0x9,r10
ram:000ace00  add r28,r24
ram:000ace02  ld.bu 0x0[r24],r12
ram:000ace06  mov r26,r24
ram:000ace08  sar 0x1,r24
ram:000ace0a  add r10,r24
ram:000ace0c  mov r12,r23
ram:000ace0e  zxb r23
ram:000ace10  br 0x000ace1a
ram:000ace12  LAB_ram_000ace12: jarl 0x00008ac0,lp
ram:000ace16  jarl 0x00067bb4,lp
ram:000ace1a  LAB_ram_000ace1a: ld.h 0x0[r25],r14
ram:000ace1e  shr 0x8,r14
ram:000ace20  bc 0x000ace12
ram:000ace22  ld.w 0x0[r22],r10
ram:000ace26  mov r24,r11
ram:000ace28  shl 0x1,r11
ram:000ace2a  ld.w 0x0[sp],r19
ram:000ace2e  add r10,r11
ram:000ace30  ld.hu 0x0[r11],r10
ram:000ace34  cmp 0x1,r19
ram:000ace36  bc 0x000ace3c
ram:000ace38  be 0x000ace48
ram:000ace3a  br 0x000ace50
ram:000ace3c  LAB_ram_000ace3c: movea -0x100,r0,r15
ram:000ace40  and r15,r10
ram:000ace42  or r23,r10
ram:000ace44  zxh r10
ram:000ace46  br 0x000ace50
ram:000ace48  LAB_ram_000ace48: zxb r10
ram:000ace4a  shl 0x8,r23
ram:000ace4c  or r23,r10
ram:000ace4e  zxh r10
ram:000ace50  LAB_ram_000ace50: st.h r10,0x0[r11]
ram:000ace54  add 0x1,r26
ram:000ace56  add -0x1,r27
ram:000ace58  LAB_ram_000ace58: mov r21,r10
ram:000ace5a  shl 0x9,r10
ram:000ace5c  mov r26,r9
ram:000ace5e  sar 0x1,r9
ram:000ace60  add r10,r9
ram:000ace62  mov -0x2,r15
ram:000ace64  and r27,r15
ram:000ace66  add r15,r26
ram:000ace68  mov 0x9,r13
ram:000ace6a  sub r27,r13
ram:000ace6c  subr r0,r13
ram:000ace6e  sar 0x3,r13
ram:000ace70  addi 0x1,r13,r17
ram:000ace74  cmp r0,r17
ram:000ace76  cmovle r0,r17,r6
ram:000ace7a  mov r6,r7
ram:000ace7c  shr 0x1,r7
ram:000ace7e  bne 0x000ace84
ram:000ace80  jr 0x000acfba
ram:000ace84  LAB_ram_000ace84: ld.w 0x0[r22],r8
ram:000ace88  mov r7,r15
ram:000ace8a  shl 0x4,r15
ram:000ace8c  sub r15,r27
ram:000ace8e  LAB_ram_000ace8e: ld.bu 0x0[r29],r10
ram:000ace92  mov r9,r12
ram:000ace94  ld.bu 0x1[r29],r15
ram:000ace98  shl 0x1,r12
ram:000ace9a  add r28,r10
ram:000ace9c  ld.bu 0x0[r10],r17
ram:000acea0  add r28,r15
ram:000acea2  ld.bu 0x0[r15],r14
ram:000acea6  add r8,r12
ram:000acea8  addi 0x1,r9,r16
ram:000aceac  shl 0x8,r14
ram:000aceae  or r17,r14
ram:000aceb0  st.h r14,0x0[r12]
ram:000aceb4  ld.bu 0x2[r29],r14
ram:000aceb8  ld.bu 0x3[r29],r11
ram:000acebc  addi 0x2,r9,r12
ram:000acec0  shl 0x1,r16
ram:000acec2  add r28,r11
ram:000acec4  ld.bu 0x0[r11],r10
ram:000acec8  add r28,r14
ram:000aceca  ld.bu 0x0[r14],r13
ram:000acece  shl 0x8,r10
ram:000aced0  add r8,r16
ram:000aced2  or r13,r10
ram:000aced4  st.h r10,0x0[r16]
ram:000aced8  ld.bu 0x4[r29],r10
ram:000acedc  ld.bu 0x5[r29],r15
ram:000acee0  shl 0x1,r12
ram:000acee2  add r28,r10
ram:000acee4  add r28,r15
ram:000acee6  ld.bu 0x0[r15],r14
ram:000aceea  ld.bu 0x0[r10],r17
ram:000aceee  add r8,r12
ram:000acef0  addi 0x3,r9,r16
ram:000acef4  shl 0x8,r14
ram:000acef6  or r17,r14
ram:000acef8  st.h r14,0x0[r12]
ram:000acefc  ld.bu 0x6[r29],r14
ram:000acf00  ld.bu 0x7[r29],r11
ram:000acf04  shl 0x1,r16
ram:000acf06  add r8,r16
ram:000acf08  add r28,r14
ram:000acf0a  add r28,r11
ram:000acf0c  ld.bu 0x0[r11],r10
ram:000acf10  ld.bu 0x0[r14],r13
ram:000acf14  add 0x4,r9
ram:000acf16  addi 0x1,r9,r17
ram:000acf1a  shl 0x8,r10
ram:000acf1c  or r13,r10
ram:000acf1e  st.h r10,0x0[r16]
ram:000acf22  ld.bu 0x8[r29],r11
ram:000acf26  ld.bu 0x9[r29],r16
ram:000acf2a  mov r9,r13
ram:000acf2c  add r28,r11
ram:000acf2e  ld.bu 0x0[r11],r10
ram:000acf32  add r28,r16
ram:000acf34  ld.bu 0x0[r16],r15
ram:000acf38  shl 0x1,r13
ram:000acf3a  add r8,r13
ram:000acf3c  shl 0x8,r15
ram:000acf3e  or r10,r15
ram:000acf40  st.h r15,0x0[r13]
ram:000acf44  ld.bu 0xa[r29],r15
ram:000acf48  ld.bu 0xb[r29],r12
ram:000acf4c  shl 0x1,r17
ram:000acf4e  add r28,r15
ram:000acf50  add r28,r12
ram:000acf52  ld.bu 0x0[r12],r11
ram:000acf56  ld.bu 0x0[r15],r14
ram:000acf5a  add r8,r17
ram:000acf5c  addi 0x2,r9,r13
ram:000acf60  shl 0x8,r11
ram:000acf62  or r14,r11
ram:000acf64  st.h r11,0x0[r17]
ram:000acf68  ld.bu 0xc[r29],r11
ram:000acf6c  ld.bu 0xd[r29],r16
ram:000acf70  addi 0x3,r9,r17
ram:000acf74  shl 0x1,r13
ram:000acf76  add r28,r11
ram:000acf78  add r28,r16
ram:000acf7a  ld.bu 0x0[r16],r15
ram:000acf7e  ld.bu 0x0[r11],r10
ram:000acf82  shl 0x1,r17
ram:000acf84  add r8,r13
ram:000acf86  shl 0x8,r15
ram:000acf88  or r10,r15
ram:000acf8a  st.h r15,0x0[r13]
ram:000acf8e  ld.bu 0xf[r29],r12
ram:000acf92  ld.bu 0xe[r29],r15
ram:000acf96  add r8,r17
ram:000acf98  add r28,r12
ram:000acf9a  ld.bu 0x0[r12],r11
ram:000acf9e  add r28,r15
ram:000acfa0  ld.bu 0x0[r15],r14
ram:000acfa4  add 0x4,r9
ram:000acfa6  shl 0x8,r11
ram:000acfa8  addi 0x10,r29,r29
ram:000acfac  or r14,r11
ram:000acfae  st.h r11,0x0[r17]
ram:000acfb2  add -0x1,r7
ram:000acfb4  be 0x000acfba
ram:000acfb6  jr 0x000ace8e
ram:000acfba  LAB_ram_000acfba: andi 0x1,r6,r7
ram:000acfbe  be 0x000ad060
ram:000acfc0  ld.w 0x0[r22],r8
ram:000acfc4  mov r7,r15
ram:000acfc6  shl 0x3,r15
ram:000acfc8  sub r15,r27
ram:000acfca  LAB_ram_000acfca: ld.bu 0x0[r29],r10
ram:000acfce  mov r9,r12
ram:000acfd0  ld.bu 0x1[r29],r15
ram:000acfd4  shl 0x1,r12
ram:000acfd6  add r28,r10
ram:000acfd8  ld.bu 0x0[r10],r17
ram:000acfdc  add r28,r15
ram:000acfde  ld.bu 0x0[r15],r14
ram:000acfe2  add r8,r12
ram:000acfe4  addi 0x1,r9,r16
ram:000acfe8  shl 0x8,r14
ram:000acfea  or r17,r14
ram:000acfec  st.h r14,0x0[r12]
ram:000acff0  ld.bu 0x2[r29],r14
ram:000acff4  ld.bu 0x3[r29],r11
ram:000acff8  addi 0x2,r9,r12
ram:000acffc  shl 0x1,r16
ram:000acffe  add r28,r11
ram:000ad000  ld.bu 0x0[r11],r10
ram:000ad004  add r28,r14
ram:000ad006  ld.bu 0x0[r14],r13
ram:000ad00a  shl 0x8,r10
ram:000ad00c  add r8,r16
ram:000ad00e  or r13,r10
ram:000ad010  st.h r10,0x0[r16]
ram:000ad014  ld.bu 0x4[r29],r10
ram:000ad018  ld.bu 0x5[r29],r15
ram:000ad01c  shl 0x1,r12
ram:000ad01e  add r28,r10
ram:000ad020  add r28,r15
ram:000ad022  ld.bu 0x0[r15],r14
ram:000ad026  ld.bu 0x0[r10],r17
ram:000ad02a  add r8,r12
ram:000ad02c  addi 0x3,r9,r16
ram:000ad030  shl 0x8,r14
ram:000ad032  or r17,r14
ram:000ad034  st.h r14,0x0[r12]
ram:000ad038  ld.bu 0x6[r29],r14
ram:000ad03c  ld.bu 0x7[r29],r11
ram:000ad040  shl 0x1,r16
ram:000ad042  add r8,r16
ram:000ad044  add r28,r14
ram:000ad046  add r28,r11
ram:000ad048  ld.bu 0x0[r11],r10
ram:000ad04c  ld.bu 0x0[r14],r13
ram:000ad050  add 0x8,r29
ram:000ad052  add 0x4,r9
ram:000ad054  shl 0x8,r10
ram:000ad056  or r13,r10
ram:000ad058  st.h r10,0x0[r16]
ram:000ad05c  add -0x1,r7
ram:000ad05e  bne 0x000acfca
ram:000ad060  LAB_ram_000ad060: mov 0x2,r14
ram:000ad062  sub r27,r14
ram:000ad064  subr r0,r14
ram:000ad066  sar 0x1,r14
ram:000ad068  addi 0x1,r14,r10
ram:000ad06c  cmp r0,r10
ram:000ad06e  cmovle r0,r10,r6
ram:000ad072  mov r6,r7
ram:000ad074  shr 0x3,r7
ram:000ad076  bne 0x000ad07c
ram:000ad078  jr 0x000ad1b2
ram:000ad07c  LAB_ram_000ad07c: ld.w 0x0[r22],r8
ram:000ad080  mov r7,r16
ram:000ad082  shl 0x4,r16
ram:000ad084  sub r16,r27
ram:000ad086  LAB_ram_000ad086: ld.bu 0x1[r29],r10
ram:000ad08a  ld.bu 0x0[r29],r13
ram:000ad08e  add r28,r10
ram:000ad090  ld.bu 0x0[r10],r17
ram:000ad094  add r28,r13
ram:000ad096  ld.bu 0x0[r13],r12
ram:000ad09a  mov r9,r13
ram:000ad09c  shl 0x8,r17
ram:000ad09e  shl 0x1,r13
ram:000ad0a0  or r12,r17
ram:000ad0a2  add r8,r13
ram:000ad0a4  st.h r17,0x0[r13]
ram:000ad0a8  ld.bu 0x3[r29],r16
ram:000ad0ac  ld.bu 0x2[r29],r11
ram:000ad0b0  add 0x1,r9
ram:000ad0b2  add r28,r16
ram:000ad0b4  ld.bu 0x0[r16],r15
ram:000ad0b8  add r28,r11
ram:000ad0ba  ld.bu 0x0[r11],r10
ram:000ad0be  shl 0x8,r15
ram:000ad0c0  mov r9,r11
ram:000ad0c2  shl 0x1,r11
ram:000ad0c4  or r10,r15
ram:000ad0c6  add r8,r11
ram:000ad0c8  st.h r15,0x0[r11]
ram:000ad0cc  ld.bu 0x5[r29],r14
ram:000ad0d0  ld.bu 0x4[r29],r17
ram:000ad0d4  add 0x1,r9
ram:000ad0d6  add r28,r14
ram:000ad0d8  ld.bu 0x0[r14],r13
ram:000ad0dc  add r28,r17
ram:000ad0de  ld.bu 0x0[r17],r16
ram:000ad0e2  mov r9,r17
ram:000ad0e4  shl 0x8,r13
ram:000ad0e6  or r16,r13
ram:000ad0e8  shl 0x1,r17
ram:000ad0ea  add r8,r17
ram:000ad0ec  st.h r13,0x0[r17]
ram:000ad0f0  ld.bu 0x7[r29],r12
ram:000ad0f4  ld.bu 0x6[r29],r15
ram:000ad0f8  add 0x1,r9
ram:000ad0fa  add r28,r12
ram:000ad0fc  ld.bu 0x0[r12],r11
ram:000ad100  add r28,r15
ram:000ad102  ld.bu 0x0[r15],r14
ram:000ad106  mov r9,r15
ram:000ad108  shl 0x8,r11
ram:000ad10a  shl 0x1,r15
ram:000ad10c  or r14,r11
ram:000ad10e  add r8,r15
ram:000ad110  st.h r11,0x0[r15]
ram:000ad114  ld.bu 0x9[r29],r10
ram:000ad118  ld.bu 0x8[r29],r13
ram:000ad11c  add 0x1,r9
ram:000ad11e  add r28,r10
ram:000ad120  ld.bu 0x0[r10],r17
ram:000ad124  add r28,r13
ram:000ad126  ld.bu 0x0[r13],r12
ram:000ad12a  mov r9,r13
ram:000ad12c  shl 0x8,r17
ram:000ad12e  shl 0x1,r13
ram:000ad130  or r12,r17
ram:000ad132  add r8,r13
ram:000ad134  st.h r17,0x0[r13]
ram:000ad138  ld.bu 0xb[r29],r16
ram:000ad13c  ld.bu 0xa[r29],r11
ram:000ad140  add r28,r16
ram:000ad142  ld.bu 0x0[r16],r15
ram:000ad146  add 0x1,r9
ram:000ad148  add r28,r11
ram:000ad14a  ld.bu 0x0[r11],r10
ram:000ad14e  shl 0x8,r15
ram:000ad150  mov r9,r11
ram:000ad152  shl 0x1,r11
ram:000ad154  or r10,r15
ram:000ad156  add r8,r11
ram:000ad158  st.h r15,0x0[r11]
ram:000ad15c  ld.bu 0xd[r29],r14
ram:000ad160  ld.bu 0xc[r29],r17
ram:000ad164  add 0x1,r9
ram:000ad166  add r28,r14
ram:000ad168  ld.bu 0x0[r14],r13
ram:000ad16c  add r28,r17
ram:000ad16e  ld.bu 0x0[r17],r16
ram:000ad172  mov r9,r17
ram:000ad174  shl 0x8,r13
ram:000ad176  shl 0x1,r17
ram:000ad178  or r16,r13
ram:000ad17a  add r8,r17
ram:000ad17c  st.h r13,0x0[r17]
ram:000ad180  ld.bu 0xf[r29],r12
ram:000ad184  ld.bu 0xe[r29],r15
ram:000ad188  add 0x1,r9
ram:000ad18a  addi 0x10,r29,r29
ram:000ad18e  add r28,r12
ram:000ad190  ld.bu 0x0[r12],r11
ram:000ad194  add r28,r15
ram:000ad196  ld.bu 0x0[r15],r14
ram:000ad19a  mov r9,r15
ram:000ad19c  shl 0x8,r11
ram:000ad19e  shl 0x1,r15
ram:000ad1a0  or r14,r11
ram:000ad1a2  add r8,r15
ram:000ad1a4  st.h r11,0x0[r15]
ram:000ad1a8  add 0x1,r9
ram:000ad1aa  add -0x1,r7
ram:000ad1ac  be 0x000ad1b2
ram:000ad1ae  jr 0x000ad086
ram:000ad1b2  LAB_ram_000ad1b2: andi 0x7,r6,r7
ram:000ad1b6  be 0x000ad1ec
ram:000ad1b8  ld.w 0x0[r22],r12
ram:000ad1bc  mov r7,r14
ram:000ad1be  shl 0x1,r14
ram:000ad1c0  sub r14,r27
ram:000ad1c2  LAB_ram_000ad1c2: ld.bu 0x1[r29],r16
ram:000ad1c6  ld.bu 0x0[r29],r11
ram:000ad1ca  add 0x2,r29
ram:000ad1cc  add r28,r16
ram:000ad1ce  ld.bu 0x0[r16],r15
ram:000ad1d2  add r28,r11
ram:000ad1d4  ld.bu 0x0[r11],r10
ram:000ad1d8  mov r9,r11
ram:000ad1da  shl 0x8,r15
ram:000ad1dc  shl 0x1,r11
ram:000ad1de  or r10,r15
ram:000ad1e0  add r12,r11
ram:000ad1e2  st.h r15,0x0[r11]
ram:000ad1e6  add 0x1,r9
ram:000ad1e8  add -0x1,r7
ram:000ad1ea  bne 0x000ad1c2
ram:000ad1ec  LAB_ram_000ad1ec: cmp r0,r27
ram:000ad1ee  bgt 0x000ad1f4
ram:000ad1f0  jr 0x000ad666
ram:000ad1f4  LAB_ram_000ad1f4: ld.bu 0x0[r29],r24
ram:000ad1f8  shl 0x9,r21
ram:000ad1fa  mov r26,r29
ram:000ad1fc  sar 0x1,r29
ram:000ad1fe  add r28,r24
ram:000ad200  ld.bu 0x0[r24],r17
ram:000ad204  add r21,r29
ram:000ad206  mov r17,r28
ram:000ad208  zxb r28
ram:000ad20a  br 0x000ad214
ram:000ad20c  LAB_ram_000ad20c: jarl 0x00008ac0,lp
ram:000ad210  jarl 0x00067bb4,lp
ram:000ad214  LAB_ram_000ad214: ld.h 0x0[r25],r11
ram:000ad218  shr 0x8,r11
ram:000ad21a  bc 0x000ad20c
ram:000ad21c  ld.w 0x0[r22],r15
ram:000ad220  mov r29,r16
ram:000ad222  shl 0x1,r16
ram:000ad224  andi 0x1,r26,r10
ram:000ad228  add r15,r16
ram:000ad22a  ld.hu 0x0[r16],r15
ram:000ad22e  cmp 0x1,r10
ram:000ad230  bc 0x000ad238
ram:000ad232  be 0x000ad246
ram:000ad234  jr 0x000ad662
ram:000ad238  LAB_ram_000ad238: movea -0x100,r0,r12
ram:000ad23c  and r12,r15
ram:000ad23e  or r28,r15
ram:000ad240  zxh r15
ram:000ad242  jr 0x000ad662
ram:000ad246  LAB_ram_000ad246: zxb r15
ram:000ad248  shl 0x8,r28
ram:000ad24a  or r28,r15
ram:000ad24c  zxh r15
ram:000ad24e  jr 0x000ad662
ram:000ad252  LAB_ram_000ad252: cmp r0,r23
ram:000ad254  be 0x000ad2aa
ram:000ad256  ld.bu 0x0[r29],r24
ram:000ad25a  add 0x1,r29
ram:000ad25c  mov r21,r15
ram:000ad25e  shl 0x9,r15
ram:000ad260  mov r26,r28
ram:000ad262  sar 0x1,r28
ram:000ad264  add r15,r28
ram:000ad266  br 0x000ad270
ram:000ad268  LAB_ram_000ad268: jarl 0x00008ac0,lp
ram:000ad26c  jarl 0x00067bb4,lp
ram:000ad270  LAB_ram_000ad270: ld.h 0x0[r25],r11
ram:000ad274  shr 0x8,r11
ram:000ad276  bc 0x000ad268
ram:000ad278  ld.w 0x0[r22],r15
ram:000ad27c  mov r28,r16
ram:000ad27e  shl 0x1,r16
ram:000ad280  add r15,r16
ram:000ad282  ld.hu 0x0[r16],r15
ram:000ad286  cmp 0x1,r23
ram:000ad288  bc 0x000ad28e
ram:000ad28a  be 0x000ad29a
ram:000ad28c  br 0x000ad2a2
ram:000ad28e  LAB_ram_000ad28e: movea -0x100,r0,r12
ram:000ad292  and r12,r15
ram:000ad294  or r24,r15
ram:000ad296  zxh r15
ram:000ad298  br 0x000ad2a2
ram:000ad29a  LAB_ram_000ad29a: zxb r15
ram:000ad29c  shl 0x8,r24
ram:000ad29e  or r24,r15
ram:000ad2a0  zxh r15
ram:000ad2a2  LAB_ram_000ad2a2: st.h r15,0x0[r16]
ram:000ad2a6  add 0x1,r26
ram:000ad2a8  add -0x1,r27
ram:000ad2aa  LAB_ram_000ad2aa: mov r21,r15
ram:000ad2ac  shl 0x9,r15
ram:000ad2ae  mov r26,r9
ram:000ad2b0  sar 0x1,r9
ram:000ad2b2  add r15,r9
ram:000ad2b4  mov -0x2,r12
ram:000ad2b6  and r27,r12
ram:000ad2b8  add r12,r26
ram:000ad2ba  mov 0x8,r10
ram:000ad2bc  sub r27,r10
ram:000ad2be  subr r0,r10
ram:000ad2c0  sar 0x3,r10
ram:000ad2c2  addi 0x1,r10,r14
ram:000ad2c6  cmp r0,r14
ram:000ad2c8  cmovle r0,r14,r6
ram:000ad2cc  mov r6,r7
ram:000ad2ce  shr 0x1,r7
ram:000ad2d0  be 0x000ad3a4
ram:000ad2d2  ld.w 0x0[r22],r8
ram:000ad2d6  mov r7,r12
ram:000ad2d8  shl 0x4,r12
ram:000ad2da  sub r12,r27
ram:000ad2dc  LAB_ram_000ad2dc: addi 0x3,r9,r14
ram:000ad2e0  addi 0x2,r9,r13
ram:000ad2e4  addi 0x1,r9,r12
ram:000ad2e8  mov r9,r17
ram:000ad2ea  ld.bu 0x1[r29],r15
ram:000ad2ee  ld.bu 0x0[r29],r16
ram:000ad2f2  shl 0x1,r17
ram:000ad2f4  add r8,r17
ram:000ad2f6  shl 0x8,r15
ram:000ad2f8  or r16,r15
ram:000ad2fa  st.h r15,0x0[r17]
ram:000ad2fe  ld.bu 0x3[r29],r16
ram:000ad302  ld.bu 0x2[r29],r17
ram:000ad306  shl 0x1,r12
ram:000ad308  add r8,r12
ram:000ad30a  shl 0x8,r16
ram:000ad30c  or r17,r16
ram:000ad30e  st.h r16,0x0[r12]
ram:000ad312  ld.bu 0x5[r29],r17
ram:000ad316  add 0x4,r9
ram:000ad318  ld.bu 0x4[r29],r10
ram:000ad31c  shl 0x1,r13
ram:000ad31e  add r8,r13
ram:000ad320  shl 0x8,r17
ram:000ad322  or r10,r17
ram:000ad324  st.h r17,0x0[r13]
ram:000ad328  addi 0x1,r9,r17
ram:000ad32c  ld.bu 0x7[r29],r10
ram:000ad330  ld.bu 0x6[r29],r11
ram:000ad334  shl 0x1,r14
ram:000ad336  add r8,r14
ram:000ad338  shl 0x8,r10
ram:000ad33a  or r11,r10
ram:000ad33c  st.h r10,0x0[r14]
ram:000ad340  mov r9,r14
ram:000ad342  ld.bu 0x9[r29],r12
ram:000ad346  addi 0x2,r9,r10
ram:000ad34a  ld.bu 0x8[r29],r13
ram:000ad34e  shl 0x1,r14
ram:000ad350  add r8,r14
ram:000ad352  shl 0x8,r12
ram:000ad354  or r13,r12
ram:000ad356  st.h r12,0x0[r14]
ram:000ad35a  ld.bu 0xb[r29],r13
ram:000ad35e  ld.bu 0xa[r29],r14
ram:000ad362  shl 0x1,r17
ram:000ad364  add r8,r17
ram:000ad366  shl 0x8,r13
ram:000ad368  or r14,r13
ram:000ad36a  st.h r13,0x0[r17]
ram:000ad36e  ld.bu 0xd[r29],r14
ram:000ad372  ld.bu 0xc[r29],r15
ram:000ad376  shl 0x1,r10
ram:000ad378  add r8,r10
ram:000ad37a  shl 0x8,r14
ram:000ad37c  or r15,r14
ram:000ad37e  st.h r14,0x0[r10]
ram:000ad382  ld.bu 0xf[r29],r15
ram:000ad386  addi 0x3,r9,r11
ram:000ad38a  shl 0x1,r11
ram:000ad38c  ld.bu 0xe[r29],r16
ram:000ad390  add r8,r11
ram:000ad392  shl 0x8,r15
ram:000ad394  addi 0x10,r29,r29
ram:000ad398  or r16,r15
ram:000ad39a  st.h r15,0x0[r11]
ram:000ad39e  add 0x4,r9
ram:000ad3a0  add -0x1,r7
ram:000ad3a2  bne 0x000ad2dc
ram:000ad3a4  LAB_ram_000ad3a4: andi 0x1,r6,r7
ram:000ad3a8  be 0x000ad41a
ram:000ad3aa  ld.w 0x0[r22],r8
ram:000ad3ae  mov r7,r12
ram:000ad3b0  shl 0x3,r12
ram:000ad3b2  sub r12,r27
ram:000ad3b4  LAB_ram_000ad3b4: addi 0x3,r9,r14
ram:000ad3b8  addi 0x2,r9,r13
ram:000ad3bc  addi 0x1,r9,r12
ram:000ad3c0  mov r9,r17
ram:000ad3c2  ld.bu 0x1[r29],r15
ram:000ad3c6  ld.bu 0x0[r29],r16
ram:000ad3ca  shl 0x1,r17
ram:000ad3cc  add r8,r17
ram:000ad3ce  shl 0x8,r15
ram:000ad3d0  or r16,r15
ram:000ad3d2  st.h r15,0x0[r17]
ram:000ad3d6  ld.bu 0x3[r29],r16
ram:000ad3da  ld.bu 0x2[r29],r17
ram:000ad3de  shl 0x1,r12
ram:000ad3e0  add r8,r12
ram:000ad3e2  shl 0x8,r16
ram:000ad3e4  or r17,r16
ram:000ad3e6  st.h r16,0x0[r12]
ram:000ad3ea  ld.bu 0x5[r29],r17
ram:000ad3ee  ld.bu 0x4[r29],r10
ram:000ad3f2  shl 0x1,r13
ram:000ad3f4  add r8,r13
ram:000ad3f6  shl 0x8,r17
ram:000ad3f8  or r10,r17
ram:000ad3fa  st.h r17,0x0[r13]
ram:000ad3fe  ld.bu 0x7[r29],r10
ram:000ad402  shl 0x1,r14
ram:000ad404  ld.bu 0x6[r29],r11
ram:000ad408  add r8,r14
ram:000ad40a  shl 0x8,r10
ram:000ad40c  add 0x8,r29
ram:000ad40e  or r11,r10
ram:000ad410  st.h r10,0x0[r14]
ram:000ad414  add 0x4,r9
ram:000ad416  add -0x1,r7
ram:000ad418  bne 0x000ad3b4
ram:000ad41a  LAB_ram_000ad41a: mov 0x2,r15
ram:000ad41c  sub r27,r15
ram:000ad41e  subr r0,r15
ram:000ad420  sar 0x1,r15
ram:000ad422  addi 0x1,r15,r11
ram:000ad426  cmp r0,r11
ram:000ad428  cmovle r0,r11,r6
ram:000ad42c  mov r6,r7
ram:000ad42e  shr 0x3,r7
ram:000ad430  be 0x000ad504
ram:000ad432  ld.w 0x0[r22],r8
ram:000ad436  mov r7,r17
ram:000ad438  shl 0x4,r17
ram:000ad43a  sub r17,r27
ram:000ad43c  LAB_ram_000ad43c: ld.bu 0x1[r29],r14
ram:000ad440  ld.bu 0x0[r29],r15
ram:000ad444  mov r9,r10
ram:000ad446  shl 0x1,r10
ram:000ad448  shl 0x8,r14
ram:000ad44a  or r15,r14
ram:000ad44c  add r8,r10
ram:000ad44e  st.h r14,0x0[r10]
ram:000ad452  ld.bu 0x3[r29],r16
ram:000ad456  ld.bu 0x2[r29],r17
ram:000ad45a  add 0x1,r9
ram:000ad45c  mov r9,r12
ram:000ad45e  shl 0x8,r16
ram:000ad460  or r17,r16
ram:000ad462  shl 0x1,r12
ram:000ad464  add r8,r12
ram:000ad466  st.h r16,0x0[r12]
ram:000ad46a  ld.bu 0x5[r29],r10
ram:000ad46e  ld.bu 0x4[r29],r11
ram:000ad472  add 0x1,r9
ram:000ad474  mov r9,r14
ram:000ad476  shl 0x8,r10
ram:000ad478  or r11,r10
ram:000ad47a  shl 0x1,r14
ram:000ad47c  add r8,r14
ram:000ad47e  st.h r10,0x0[r14]
ram:000ad482  ld.bu 0x7[r29],r12
ram:000ad486  ld.bu 0x6[r29],r13
ram:000ad48a  add 0x1,r9
ram:000ad48c  mov r9,r16
ram:000ad48e  shl 0x8,r12
ram:000ad490  or r13,r12
ram:000ad492  shl 0x1,r16
ram:000ad494  add r8,r16
ram:000ad496  st.h r12,0x0[r16]
ram:000ad49a  ld.bu 0x9[r29],r14
ram:000ad49e  ld.bu 0x8[r29],r15
ram:000ad4a2  add 0x1,r9
ram:000ad4a4  mov r9,r10
ram:000ad4a6  shl 0x8,r14
ram:000ad4a8  or r15,r14
ram:000ad4aa  shl 0x1,r10
ram:000ad4ac  add r8,r10
ram:000ad4ae  st.h r14,0x0[r10]
ram:000ad4b2  ld.bu 0xb[r29],r16
ram:000ad4b6  ld.bu 0xa[r29],r17
ram:000ad4ba  add 0x1,r9
ram:000ad4bc  mov r9,r12
ram:000ad4be  shl 0x8,r16
ram:000ad4c0  or r17,r16
ram:000ad4c2  shl 0x1,r12
ram:000ad4c4  add r8,r12
ram:000ad4c6  st.h r16,0x0[r12]
ram:000ad4ca  ld.bu 0xd[r29],r10
ram:000ad4ce  ld.bu 0xc[r29],r11
ram:000ad4d2  add 0x1,r9
ram:000ad4d4  mov r9,r14
ram:000ad4d6  shl 0x8,r10
ram:000ad4d8  or r11,r10
ram:000ad4da  shl 0x1,r14
ram:000ad4dc  add r8,r14
ram:000ad4de  st.h r10,0x0[r14]
ram:000ad4e2  ld.bu 0xf[r29],r12
ram:000ad4e6  ld.bu 0xe[r29],r13
ram:000ad4ea  add 0x1,r9
ram:000ad4ec  mov r9,r16
ram:000ad4ee  shl 0x8,r12
ram:000ad4f0  or r13,r12
ram:000ad4f2  shl 0x1,r16
ram:000ad4f4  add r8,r16
ram:000ad4f6  st.h r12,0x0[r16]
ram:000ad4fa  addi 0x10,r29,r29
ram:000ad4fe  add 0x1,r9
ram:000ad500  add -0x1,r7
ram:000ad502  bne 0x000ad43c
ram:000ad504  LAB_ram_000ad504: andi 0x7,r6,r7
ram:000ad508  be 0x000ad532
ram:000ad50a  ld.w 0x0[r22],r10
ram:000ad50e  mov r7,r15
ram:000ad510  shl 0x1,r15
ram:000ad512  sub r15,r27
ram:000ad514  LAB_ram_000ad514: ld.bu 0x1[r29],r12
ram:000ad518  ld.bu 0x0[r29],r13
ram:000ad51c  mov r9,r16
ram:000ad51e  shl 0x1,r16
ram:000ad520  shl 0x8,r12
ram:000ad522  or r13,r12
ram:000ad524  add r10,r16
ram:000ad526  st.h r12,0x0[r16]
ram:000ad52a  add 0x2,r29
ram:000ad52c  add 0x1,r9
ram:000ad52e  add -0x1,r7
ram:000ad530  bne 0x000ad514
ram:000ad532  LAB_ram_000ad532: cmp r0,r27
ram:000ad534  bgt 0x000ad53a
ram:000ad536  jr 0x000ad666
ram:000ad53a  LAB_ram_000ad53a: shl 0x9,r21
ram:000ad53c  ld.bu 0x0[r29],r24
ram:000ad540  mov r26,r29
ram:000ad542  sar 0x1,r29
ram:000ad544  add r21,r29
ram:000ad546  br 0x000ad550
ram:000ad548  LAB_ram_000ad548: jarl 0x00008ac0,lp
ram:000ad54c  jarl 0x00067bb4,lp
ram:000ad550  LAB_ram_000ad550: ld.h 0x0[r25],r10
ram:000ad554  shr 0x8,r10
ram:000ad556  bc 0x000ad548
ram:000ad558  ld.w 0x0[r22],r14
ram:000ad55c  mov r29,r9
ram:000ad55e  shl 0x1,r9
ram:000ad560  andi 0x1,r26,r10
ram:000ad564  add r14,r9
ram:000ad566  ld.hu 0x0[r9],r14
ram:000ad56a  cmp 0x1,r10
ram:000ad56c  bc 0x000ad572
ram:000ad56e  be 0x000ad57e
ram:000ad570  br 0x000ad586
ram:000ad572  LAB_ram_000ad572: movea -0x100,r0,r11
ram:000ad576  and r11,r14
ram:000ad578  or r24,r14
ram:000ad57a  zxh r14
ram:000ad57c  br 0x000ad586
ram:000ad57e  LAB_ram_000ad57e: zxb r14
ram:000ad580  shl 0x8,r24
ram:000ad582  or r24,r14
ram:000ad584  zxh r14
ram:000ad586  LAB_ram_000ad586: andi 0xffff,r14,r15
ram:000ad58a  mov r9,r16
ram:000ad58c  br 0x000ad662
ram:000ad58e  LAB_ram_000ad58e: cmp r0,r28
ram:000ad590  be 0x000ad65c
ram:000ad592  br 0x000ad5fa
ram:000ad594  LAB_ram_000ad594: ld.bu 0x0[r29],r24
ram:000ad598  cmp r0,r24
ram:000ad59a  be 0x000ad5f4
ram:000ad59c  add r28,r24
ram:000ad59e  ld.bu 0x0[r24],r13
ram:000ad5a2  mov r21,r11
ram:000ad5a4  shl 0x9,r11
ram:000ad5a6  mov r26,r24
ram:000ad5a8  mov r13,r23
ram:000ad5aa  zxb r23
ram:000ad5ac  sar 0x1,r24
ram:000ad5ae  add r11,r24
ram:000ad5b0  br 0x000ad5ba
ram:000ad5b2  LAB_ram_000ad5b2: jarl 0x00008ac0,lp
ram:000ad5b6  jarl 0x00067bb4,lp
ram:000ad5ba  LAB_ram_000ad5ba: ld.h 0x0[r25],r15
ram:000ad5be  shr 0x8,r15
ram:000ad5c0  bc 0x000ad5b2
ram:000ad5c2  ld.w 0x0[r22],r11
ram:000ad5c6  mov r24,r12
ram:000ad5c8  shl 0x1,r12
ram:000ad5ca  andi 0x1,r26,r10
ram:000ad5ce  add r11,r12
ram:000ad5d0  ld.hu 0x0[r12],r11
ram:000ad5d4  cmp 0x1,r10
ram:000ad5d6  bc 0x000ad5dc
ram:000ad5d8  be 0x000ad5e8
ram:000ad5da  br 0x000ad5f0
ram:000ad5dc  LAB_ram_000ad5dc: movea -0x100,r0,r16
ram:000ad5e0  and r16,r11
ram:000ad5e2  or r23,r11
ram:000ad5e4  zxh r11
ram:000ad5e6  br 0x000ad5f0
ram:000ad5e8  LAB_ram_000ad5e8: zxb r11
ram:000ad5ea  shl 0x8,r23
ram:000ad5ec  or r23,r11
ram:000ad5ee  zxh r11
ram:000ad5f0  LAB_ram_000ad5f0: st.h r11,0x0[r12]
ram:000ad5f4  LAB_ram_000ad5f4: add -0x1,r27
ram:000ad5f6  add 0x1,r26
ram:000ad5f8  add 0x1,r29
ram:000ad5fa  LAB_ram_000ad5fa: cmp r0,r27
ram:000ad5fc  bgt 0x000ad594
ram:000ad5fe  br 0x000ad666
ram:000ad600  LAB_ram_000ad600: ld.bu 0x0[r29],r24
ram:000ad604  cmp r0,r24
ram:000ad606  be 0x000ad656
ram:000ad608  mov r21,r10
ram:000ad60a  shl 0x9,r10
ram:000ad60c  mov r26,r28
ram:000ad60e  sar 0x1,r28
ram:000ad610  add r10,r28
ram:000ad612  br 0x000ad61c
ram:000ad614  LAB_ram_000ad614: jarl 0x00008ac0,lp
ram:000ad618  jarl 0x00067bb4,lp
ram:000ad61c  LAB_ram_000ad61c: ld.h 0x0[r25],r14
ram:000ad620  shr 0x8,r14
ram:000ad622  bc 0x000ad614
ram:000ad624  ld.w 0x0[r22],r10
ram:000ad628  mov r28,r11
ram:000ad62a  shl 0x1,r11
ram:000ad62c  andi 0x1,r26,r12
ram:000ad630  add r10,r11
ram:000ad632  ld.hu 0x0[r11],r10
ram:000ad636  cmp 0x1,r12
ram:000ad638  bc 0x000ad63e
ram:000ad63a  be 0x000ad64a
ram:000ad63c  br 0x000ad652
ram:000ad63e  LAB_ram_000ad63e: movea -0x100,r0,r15
ram:000ad642  and r15,r10
ram:000ad644  or r24,r10
ram:000ad646  zxh r10
ram:000ad648  br 0x000ad652
ram:000ad64a  LAB_ram_000ad64a: zxb r10
ram:000ad64c  shl 0x8,r24
ram:000ad64e  or r24,r10
ram:000ad650  zxh r10
ram:000ad652  LAB_ram_000ad652: st.h r10,0x0[r11]
ram:000ad656  LAB_ram_000ad656: add -0x1,r27
ram:000ad658  add 0x1,r26
ram:000ad65a  add 0x1,r29
ram:000ad65c  LAB_ram_000ad65c: cmp r0,r27
ram:000ad65e  bgt 0x000ad600
ram:000ad660  br 0x000ad666
ram:000ad662  LAB_ram_000ad662: st.h r15,0x0[r16]
ram:000ad666  LAB_ram_000ad666: ld.w 0x28[sp],r20
ram:000ad66a  ld.w 0x24[sp],r21
ram:000ad66e  ld.w 0x20[sp],r22
ram:000ad672  ld.w 0x1c[sp],r23
ram:000ad676  ld.w 0x18[sp],r24
ram:000ad67a  ld.w 0x14[sp],r25
ram:000ad67e  ld.w 0x10[sp],r26
ram:000ad682  ld.w 0xc[sp],r27
ram:000ad686  ld.w 0x8[sp],r28
ram:000ad68a  ld.w 0x4[sp],r29
ram:000ad68e  ld.w 0x2c[sp],lp
ram:000ad692  addi 0x30,sp,sp
ram:000ad696  jmp [lp]
*/
