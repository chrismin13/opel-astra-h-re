// lcd_draw_line_8bpp @ ram:000abed4  (2324 bytes)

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
ram:000abed4  addi -0x30,sp,sp
ram:000abed8  st.w lp,0x2c[sp]
ram:000abedc  st.w r26,0x10[sp]
ram:000abee0  mov r6,r26
ram:000abee2  st.w r21,0x24[sp]
ram:000abee6  mov r7,r21
ram:000abee8  st.w r29,0x4[sp]
ram:000abeec  mov r8,r29
ram:000abeee  st.w r27,0xc[sp]
ram:000abef2  mov r9,r27
ram:000abef4  st.w r28,0x8[sp]
ram:000abef8  ld.w 0x30[sp],r28
ram:000abefc  st.w r20,0x28[sp]
ram:000abf00  st.w r22,0x20[sp]
ram:000abf04  st.w r23,0x1c[sp]
ram:000abf08  st.w r24,0x18[sp]
ram:000abf0c  st.w r25,0x14[sp]
ram:000abf10  movhi 0x10d,r0,r17
ram:000abf14  ld.b 0x46c0[r17],r17
ram:000abf18  mov 0xffff00ff,r20
ram:000abf1e  mov 0x2000060,r25
ram:000abf24  mov 0x1082bd4,r22
ram:000abf2a  shr 0x2,r17
ram:000abf2c  bnc 0x000abf32
ram:000abf2e  jr 0x000ac6de
ram:000abf32  LAB_ram_000abf32: andi 0x1,r26,r23
ram:000abf36  cmp r0,r28
ram:000abf38  bne 0x000abf3e
ram:000abf3a  jr 0x000ac3a2
ram:000abf3e  LAB_ram_000abf3e: st.w r23,0x0[sp]
ram:000abf42  cmp r0,r23
ram:000abf44  be 0x000abfa8
ram:000abf46  ld.bu 0x0[r29],r24
ram:000abf4a  add 0x1,r29
ram:000abf4c  mov r21,r10
ram:000abf4e  shl 0x9,r10
ram:000abf50  add r28,r24
ram:000abf52  ld.bu 0x0[r24],r12
ram:000abf56  mov r26,r24
ram:000abf58  sar 0x1,r24
ram:000abf5a  add r10,r24
ram:000abf5c  mov r12,r23
ram:000abf5e  zxb r23
ram:000abf60  br 0x000abf6a
ram:000abf62  LAB_ram_000abf62: jarl 0x00008ac0,lp
ram:000abf66  jarl 0x00067a92,lp
ram:000abf6a  LAB_ram_000abf6a: ld.h 0x0[r25],r14
ram:000abf6e  shr 0x8,r14
ram:000abf70  bc 0x000abf62
ram:000abf72  ld.w 0x0[r22],r10
ram:000abf76  mov r24,r11
ram:000abf78  shl 0x1,r11
ram:000abf7a  ld.w 0x0[sp],r19
ram:000abf7e  add r10,r11
ram:000abf80  ld.hu 0x0[r11],r10
ram:000abf84  cmp 0x1,r19
ram:000abf86  bc 0x000abf8c
ram:000abf88  be 0x000abf98
ram:000abf8a  br 0x000abfa0
ram:000abf8c  LAB_ram_000abf8c: movea -0x100,r0,r15
ram:000abf90  and r15,r10
ram:000abf92  or r23,r10
ram:000abf94  zxh r10
ram:000abf96  br 0x000abfa0
ram:000abf98  LAB_ram_000abf98: zxb r10
ram:000abf9a  shl 0x8,r23
ram:000abf9c  or r23,r10
ram:000abf9e  zxh r10
ram:000abfa0  LAB_ram_000abfa0: st.h r10,0x0[r11]
ram:000abfa4  add 0x1,r26
ram:000abfa6  add -0x1,r27
ram:000abfa8  LAB_ram_000abfa8: mov r21,r10
ram:000abfaa  shl 0x9,r10
ram:000abfac  mov r26,r9
ram:000abfae  sar 0x1,r9
ram:000abfb0  add r10,r9
ram:000abfb2  mov -0x2,r15
ram:000abfb4  and r27,r15
ram:000abfb6  add r15,r26
ram:000abfb8  mov 0x9,r13
ram:000abfba  sub r27,r13
ram:000abfbc  subr r0,r13
ram:000abfbe  sar 0x3,r13
ram:000abfc0  addi 0x1,r13,r17
ram:000abfc4  cmp r0,r17
ram:000abfc6  cmovle r0,r17,r6
ram:000abfca  mov r6,r7
ram:000abfcc  shr 0x1,r7
ram:000abfce  bne 0x000abfd4
ram:000abfd0  jr 0x000ac10a
ram:000abfd4  LAB_ram_000abfd4: ld.w 0x0[r22],r8
ram:000abfd8  mov r7,r15
ram:000abfda  shl 0x4,r15
ram:000abfdc  sub r15,r27
ram:000abfde  LAB_ram_000abfde: ld.bu 0x0[r29],r10
ram:000abfe2  mov r9,r12
ram:000abfe4  ld.bu 0x1[r29],r15
ram:000abfe8  shl 0x1,r12
ram:000abfea  add r28,r10
ram:000abfec  ld.bu 0x0[r10],r17
ram:000abff0  add r28,r15
ram:000abff2  ld.bu 0x0[r15],r14
ram:000abff6  add r8,r12
ram:000abff8  addi 0x1,r9,r16
ram:000abffc  shl 0x8,r14
ram:000abffe  or r17,r14
ram:000ac000  st.h r14,0x0[r12]
ram:000ac004  ld.bu 0x2[r29],r14
ram:000ac008  ld.bu 0x3[r29],r11
ram:000ac00c  addi 0x2,r9,r12
ram:000ac010  shl 0x1,r16
ram:000ac012  add r28,r11
ram:000ac014  ld.bu 0x0[r11],r10
ram:000ac018  add r28,r14
ram:000ac01a  ld.bu 0x0[r14],r13
ram:000ac01e  shl 0x8,r10
ram:000ac020  add r8,r16
ram:000ac022  or r13,r10
ram:000ac024  st.h r10,0x0[r16]
ram:000ac028  ld.bu 0x4[r29],r10
ram:000ac02c  ld.bu 0x5[r29],r15
ram:000ac030  shl 0x1,r12
ram:000ac032  add r28,r10
ram:000ac034  add r28,r15
ram:000ac036  ld.bu 0x0[r15],r14
ram:000ac03a  ld.bu 0x0[r10],r17
ram:000ac03e  add r8,r12
ram:000ac040  addi 0x3,r9,r16
ram:000ac044  shl 0x8,r14
ram:000ac046  or r17,r14
ram:000ac048  st.h r14,0x0[r12]
ram:000ac04c  ld.bu 0x6[r29],r14
ram:000ac050  ld.bu 0x7[r29],r11
ram:000ac054  shl 0x1,r16
ram:000ac056  add r8,r16
ram:000ac058  add r28,r14
ram:000ac05a  add r28,r11
ram:000ac05c  ld.bu 0x0[r11],r10
ram:000ac060  ld.bu 0x0[r14],r13
ram:000ac064  add 0x4,r9
ram:000ac066  addi 0x1,r9,r17
ram:000ac06a  shl 0x8,r10
ram:000ac06c  or r13,r10
ram:000ac06e  st.h r10,0x0[r16]
ram:000ac072  ld.bu 0x8[r29],r11
ram:000ac076  ld.bu 0x9[r29],r16
ram:000ac07a  mov r9,r13
ram:000ac07c  add r28,r11
ram:000ac07e  ld.bu 0x0[r11],r10
ram:000ac082  add r28,r16
ram:000ac084  ld.bu 0x0[r16],r15
ram:000ac088  shl 0x1,r13
ram:000ac08a  add r8,r13
ram:000ac08c  shl 0x8,r15
ram:000ac08e  or r10,r15
ram:000ac090  st.h r15,0x0[r13]
ram:000ac094  ld.bu 0xa[r29],r15
ram:000ac098  ld.bu 0xb[r29],r12
ram:000ac09c  shl 0x1,r17
ram:000ac09e  add r28,r15
ram:000ac0a0  add r28,r12
ram:000ac0a2  ld.bu 0x0[r12],r11
ram:000ac0a6  ld.bu 0x0[r15],r14
ram:000ac0aa  add r8,r17
ram:000ac0ac  addi 0x2,r9,r13
ram:000ac0b0  shl 0x8,r11
ram:000ac0b2  or r14,r11
ram:000ac0b4  st.h r11,0x0[r17]
ram:000ac0b8  ld.bu 0xc[r29],r11
ram:000ac0bc  ld.bu 0xd[r29],r16
ram:000ac0c0  addi 0x3,r9,r17
ram:000ac0c4  shl 0x1,r13
ram:000ac0c6  add r28,r11
ram:000ac0c8  add r28,r16
ram:000ac0ca  ld.bu 0x0[r16],r15
ram:000ac0ce  ld.bu 0x0[r11],r10
ram:000ac0d2  shl 0x1,r17
ram:000ac0d4  add r8,r13
ram:000ac0d6  shl 0x8,r15
ram:000ac0d8  or r10,r15
ram:000ac0da  st.h r15,0x0[r13]
ram:000ac0de  ld.bu 0xf[r29],r12
ram:000ac0e2  ld.bu 0xe[r29],r15
ram:000ac0e6  add r8,r17
ram:000ac0e8  add r28,r12
ram:000ac0ea  ld.bu 0x0[r12],r11
ram:000ac0ee  add r28,r15
ram:000ac0f0  ld.bu 0x0[r15],r14
ram:000ac0f4  add 0x4,r9
ram:000ac0f6  shl 0x8,r11
ram:000ac0f8  addi 0x10,r29,r29
ram:000ac0fc  or r14,r11
ram:000ac0fe  st.h r11,0x0[r17]
ram:000ac102  add -0x1,r7
ram:000ac104  be 0x000ac10a
ram:000ac106  jr 0x000abfde
ram:000ac10a  LAB_ram_000ac10a: andi 0x1,r6,r7
ram:000ac10e  be 0x000ac1b0
ram:000ac110  ld.w 0x0[r22],r8
ram:000ac114  mov r7,r15
ram:000ac116  shl 0x3,r15
ram:000ac118  sub r15,r27
ram:000ac11a  LAB_ram_000ac11a: ld.bu 0x0[r29],r10
ram:000ac11e  mov r9,r12
ram:000ac120  ld.bu 0x1[r29],r15
ram:000ac124  shl 0x1,r12
ram:000ac126  add r28,r10
ram:000ac128  ld.bu 0x0[r10],r17
ram:000ac12c  add r28,r15
ram:000ac12e  ld.bu 0x0[r15],r14
ram:000ac132  add r8,r12
ram:000ac134  addi 0x1,r9,r16
ram:000ac138  shl 0x8,r14
ram:000ac13a  or r17,r14
ram:000ac13c  st.h r14,0x0[r12]
ram:000ac140  ld.bu 0x2[r29],r14
ram:000ac144  ld.bu 0x3[r29],r11
ram:000ac148  addi 0x2,r9,r12
ram:000ac14c  shl 0x1,r16
ram:000ac14e  add r28,r11
ram:000ac150  ld.bu 0x0[r11],r10
ram:000ac154  add r28,r14
ram:000ac156  ld.bu 0x0[r14],r13
ram:000ac15a  shl 0x8,r10
ram:000ac15c  add r8,r16
ram:000ac15e  or r13,r10
ram:000ac160  st.h r10,0x0[r16]
ram:000ac164  ld.bu 0x4[r29],r10
ram:000ac168  ld.bu 0x5[r29],r15
ram:000ac16c  shl 0x1,r12
ram:000ac16e  add r28,r10
ram:000ac170  add r28,r15
ram:000ac172  ld.bu 0x0[r15],r14
ram:000ac176  ld.bu 0x0[r10],r17
ram:000ac17a  add r8,r12
ram:000ac17c  addi 0x3,r9,r16
ram:000ac180  shl 0x8,r14
ram:000ac182  or r17,r14
ram:000ac184  st.h r14,0x0[r12]
ram:000ac188  ld.bu 0x6[r29],r14
ram:000ac18c  ld.bu 0x7[r29],r11
ram:000ac190  shl 0x1,r16
ram:000ac192  add r8,r16
ram:000ac194  add r28,r14
ram:000ac196  add r28,r11
ram:000ac198  ld.bu 0x0[r11],r10
ram:000ac19c  ld.bu 0x0[r14],r13
ram:000ac1a0  add 0x8,r29
ram:000ac1a2  add 0x4,r9
ram:000ac1a4  shl 0x8,r10
ram:000ac1a6  or r13,r10
ram:000ac1a8  st.h r10,0x0[r16]
ram:000ac1ac  add -0x1,r7
ram:000ac1ae  bne 0x000ac11a
ram:000ac1b0  LAB_ram_000ac1b0: mov 0x2,r14
ram:000ac1b2  sub r27,r14
ram:000ac1b4  subr r0,r14
ram:000ac1b6  sar 0x1,r14
ram:000ac1b8  addi 0x1,r14,r10
ram:000ac1bc  cmp r0,r10
ram:000ac1be  cmovle r0,r10,r6
ram:000ac1c2  mov r6,r7
ram:000ac1c4  shr 0x3,r7
ram:000ac1c6  bne 0x000ac1cc
ram:000ac1c8  jr 0x000ac302
ram:000ac1cc  LAB_ram_000ac1cc: ld.w 0x0[r22],r8
ram:000ac1d0  mov r7,r16
ram:000ac1d2  shl 0x4,r16
ram:000ac1d4  sub r16,r27
ram:000ac1d6  LAB_ram_000ac1d6: ld.bu 0x1[r29],r10
ram:000ac1da  ld.bu 0x0[r29],r13
ram:000ac1de  add r28,r10
ram:000ac1e0  ld.bu 0x0[r10],r17
ram:000ac1e4  add r28,r13
ram:000ac1e6  ld.bu 0x0[r13],r12
ram:000ac1ea  mov r9,r13
ram:000ac1ec  shl 0x8,r17
ram:000ac1ee  shl 0x1,r13
ram:000ac1f0  or r12,r17
ram:000ac1f2  add r8,r13
ram:000ac1f4  st.h r17,0x0[r13]
ram:000ac1f8  ld.bu 0x3[r29],r16
ram:000ac1fc  ld.bu 0x2[r29],r11
ram:000ac200  add 0x1,r9
ram:000ac202  add r28,r16
ram:000ac204  ld.bu 0x0[r16],r15
ram:000ac208  add r28,r11
ram:000ac20a  ld.bu 0x0[r11],r10
ram:000ac20e  shl 0x8,r15
ram:000ac210  mov r9,r11
ram:000ac212  shl 0x1,r11
ram:000ac214  or r10,r15
ram:000ac216  add r8,r11
ram:000ac218  st.h r15,0x0[r11]
ram:000ac21c  ld.bu 0x5[r29],r14
ram:000ac220  ld.bu 0x4[r29],r17
ram:000ac224  add 0x1,r9
ram:000ac226  add r28,r14
ram:000ac228  ld.bu 0x0[r14],r13
ram:000ac22c  add r28,r17
ram:000ac22e  ld.bu 0x0[r17],r16
ram:000ac232  mov r9,r17
ram:000ac234  shl 0x8,r13
ram:000ac236  or r16,r13
ram:000ac238  shl 0x1,r17
ram:000ac23a  add r8,r17
ram:000ac23c  st.h r13,0x0[r17]
ram:000ac240  ld.bu 0x7[r29],r12
ram:000ac244  ld.bu 0x6[r29],r15
ram:000ac248  add 0x1,r9
ram:000ac24a  add r28,r12
ram:000ac24c  ld.bu 0x0[r12],r11
ram:000ac250  add r28,r15
ram:000ac252  ld.bu 0x0[r15],r14
ram:000ac256  mov r9,r15
ram:000ac258  shl 0x8,r11
ram:000ac25a  shl 0x1,r15
ram:000ac25c  or r14,r11
ram:000ac25e  add r8,r15
ram:000ac260  st.h r11,0x0[r15]
ram:000ac264  ld.bu 0x9[r29],r10
ram:000ac268  ld.bu 0x8[r29],r13
ram:000ac26c  add 0x1,r9
ram:000ac26e  add r28,r10
ram:000ac270  ld.bu 0x0[r10],r17
ram:000ac274  add r28,r13
ram:000ac276  ld.bu 0x0[r13],r12
ram:000ac27a  mov r9,r13
ram:000ac27c  shl 0x8,r17
ram:000ac27e  shl 0x1,r13
ram:000ac280  or r12,r17
ram:000ac282  add r8,r13
ram:000ac284  st.h r17,0x0[r13]
ram:000ac288  ld.bu 0xb[r29],r16
ram:000ac28c  ld.bu 0xa[r29],r11
ram:000ac290  add r28,r16
ram:000ac292  ld.bu 0x0[r16],r15
ram:000ac296  add 0x1,r9
ram:000ac298  add r28,r11
ram:000ac29a  ld.bu 0x0[r11],r10
ram:000ac29e  shl 0x8,r15
ram:000ac2a0  mov r9,r11
ram:000ac2a2  shl 0x1,r11
ram:000ac2a4  or r10,r15
ram:000ac2a6  add r8,r11
ram:000ac2a8  st.h r15,0x0[r11]
ram:000ac2ac  ld.bu 0xd[r29],r14
ram:000ac2b0  ld.bu 0xc[r29],r17
ram:000ac2b4  add 0x1,r9
ram:000ac2b6  add r28,r14
ram:000ac2b8  ld.bu 0x0[r14],r13
ram:000ac2bc  add r28,r17
ram:000ac2be  ld.bu 0x0[r17],r16
ram:000ac2c2  mov r9,r17
ram:000ac2c4  shl 0x8,r13
ram:000ac2c6  shl 0x1,r17
ram:000ac2c8  or r16,r13
ram:000ac2ca  add r8,r17
ram:000ac2cc  st.h r13,0x0[r17]
ram:000ac2d0  ld.bu 0xf[r29],r12
ram:000ac2d4  ld.bu 0xe[r29],r15
ram:000ac2d8  add 0x1,r9
ram:000ac2da  addi 0x10,r29,r29
ram:000ac2de  add r28,r12
ram:000ac2e0  ld.bu 0x0[r12],r11
ram:000ac2e4  add r28,r15
ram:000ac2e6  ld.bu 0x0[r15],r14
ram:000ac2ea  mov r9,r15
ram:000ac2ec  shl 0x8,r11
ram:000ac2ee  shl 0x1,r15
ram:000ac2f0  or r14,r11
ram:000ac2f2  add r8,r15
ram:000ac2f4  st.h r11,0x0[r15]
ram:000ac2f8  add 0x1,r9
ram:000ac2fa  add -0x1,r7
ram:000ac2fc  be 0x000ac302
ram:000ac2fe  jr 0x000ac1d6
ram:000ac302  LAB_ram_000ac302: andi 0x7,r6,r7
ram:000ac306  be 0x000ac33c
ram:000ac308  ld.w 0x0[r22],r12
ram:000ac30c  mov r7,r14
ram:000ac30e  shl 0x1,r14
ram:000ac310  sub r14,r27
ram:000ac312  LAB_ram_000ac312: ld.bu 0x1[r29],r16
ram:000ac316  ld.bu 0x0[r29],r11
ram:000ac31a  add 0x2,r29
ram:000ac31c  add r28,r16
ram:000ac31e  ld.bu 0x0[r16],r15
ram:000ac322  add r28,r11
ram:000ac324  ld.bu 0x0[r11],r10
ram:000ac328  mov r9,r11
ram:000ac32a  shl 0x8,r15
ram:000ac32c  shl 0x1,r11
ram:000ac32e  or r10,r15
ram:000ac330  add r12,r11
ram:000ac332  st.h r15,0x0[r11]
ram:000ac336  add 0x1,r9
ram:000ac338  add -0x1,r7
ram:000ac33a  bne 0x000ac312
ram:000ac33c  LAB_ram_000ac33c: cmp r0,r27
ram:000ac33e  bgt 0x000ac344
ram:000ac340  jr 0x000ac7b6
ram:000ac344  LAB_ram_000ac344: ld.bu 0x0[r29],r24
ram:000ac348  shl 0x9,r21
ram:000ac34a  mov r26,r29
ram:000ac34c  sar 0x1,r29
ram:000ac34e  add r28,r24
ram:000ac350  ld.bu 0x0[r24],r17
ram:000ac354  add r21,r29
ram:000ac356  mov r17,r28
ram:000ac358  zxb r28
ram:000ac35a  br 0x000ac364
ram:000ac35c  LAB_ram_000ac35c: jarl 0x00008ac0,lp
ram:000ac360  jarl 0x00067a92,lp
ram:000ac364  LAB_ram_000ac364: ld.h 0x0[r25],r11
ram:000ac368  shr 0x8,r11
ram:000ac36a  bc 0x000ac35c
ram:000ac36c  ld.w 0x0[r22],r15
ram:000ac370  mov r29,r16
ram:000ac372  shl 0x1,r16
ram:000ac374  andi 0x1,r26,r10
ram:000ac378  add r15,r16
ram:000ac37a  ld.hu 0x0[r16],r15
ram:000ac37e  cmp 0x1,r10
ram:000ac380  bc 0x000ac388
ram:000ac382  be 0x000ac396
ram:000ac384  jr 0x000ac7b2
ram:000ac388  LAB_ram_000ac388: movea -0x100,r0,r12
ram:000ac38c  and r12,r15
ram:000ac38e  or r28,r15
ram:000ac390  zxh r15
ram:000ac392  jr 0x000ac7b2
ram:000ac396  LAB_ram_000ac396: zxb r15
ram:000ac398  shl 0x8,r28
ram:000ac39a  or r28,r15
ram:000ac39c  zxh r15
ram:000ac39e  jr 0x000ac7b2
ram:000ac3a2  LAB_ram_000ac3a2: cmp r0,r23
ram:000ac3a4  be 0x000ac3fa
ram:000ac3a6  ld.bu 0x0[r29],r24
ram:000ac3aa  add 0x1,r29
ram:000ac3ac  mov r21,r15
ram:000ac3ae  shl 0x9,r15
ram:000ac3b0  mov r26,r28
ram:000ac3b2  sar 0x1,r28
ram:000ac3b4  add r15,r28
ram:000ac3b6  br 0x000ac3c0
ram:000ac3b8  LAB_ram_000ac3b8: jarl 0x00008ac0,lp
ram:000ac3bc  jarl 0x00067a92,lp
ram:000ac3c0  LAB_ram_000ac3c0: ld.h 0x0[r25],r11
ram:000ac3c4  shr 0x8,r11
ram:000ac3c6  bc 0x000ac3b8
ram:000ac3c8  ld.w 0x0[r22],r15
ram:000ac3cc  mov r28,r16
ram:000ac3ce  shl 0x1,r16
ram:000ac3d0  add r15,r16
ram:000ac3d2  ld.hu 0x0[r16],r15
ram:000ac3d6  cmp 0x1,r23
ram:000ac3d8  bc 0x000ac3de
ram:000ac3da  be 0x000ac3ea
ram:000ac3dc  br 0x000ac3f2
ram:000ac3de  LAB_ram_000ac3de: movea -0x100,r0,r12
ram:000ac3e2  and r12,r15
ram:000ac3e4  or r24,r15
ram:000ac3e6  zxh r15
ram:000ac3e8  br 0x000ac3f2
ram:000ac3ea  LAB_ram_000ac3ea: zxb r15
ram:000ac3ec  shl 0x8,r24
ram:000ac3ee  or r24,r15
ram:000ac3f0  zxh r15
ram:000ac3f2  LAB_ram_000ac3f2: st.h r15,0x0[r16]
ram:000ac3f6  add 0x1,r26
ram:000ac3f8  add -0x1,r27
ram:000ac3fa  LAB_ram_000ac3fa: mov r21,r15
ram:000ac3fc  shl 0x9,r15
ram:000ac3fe  mov r26,r9
ram:000ac400  sar 0x1,r9
ram:000ac402  add r15,r9
ram:000ac404  mov -0x2,r12
ram:000ac406  and r27,r12
ram:000ac408  add r12,r26
ram:000ac40a  mov 0x8,r10
ram:000ac40c  sub r27,r10
ram:000ac40e  subr r0,r10
ram:000ac410  sar 0x3,r10
ram:000ac412  addi 0x1,r10,r14
ram:000ac416  cmp r0,r14
ram:000ac418  cmovle r0,r14,r6
ram:000ac41c  mov r6,r7
ram:000ac41e  shr 0x1,r7
ram:000ac420  be 0x000ac4f4
ram:000ac422  ld.w 0x0[r22],r8
ram:000ac426  mov r7,r12
ram:000ac428  shl 0x4,r12
ram:000ac42a  sub r12,r27
ram:000ac42c  LAB_ram_000ac42c: addi 0x3,r9,r14
ram:000ac430  addi 0x2,r9,r13
ram:000ac434  addi 0x1,r9,r12
ram:000ac438  mov r9,r17
ram:000ac43a  ld.bu 0x1[r29],r15
ram:000ac43e  ld.bu 0x0[r29],r16
ram:000ac442  shl 0x1,r17
ram:000ac444  add r8,r17
ram:000ac446  shl 0x8,r15
ram:000ac448  or r16,r15
ram:000ac44a  st.h r15,0x0[r17]
ram:000ac44e  ld.bu 0x3[r29],r16
ram:000ac452  ld.bu 0x2[r29],r17
ram:000ac456  shl 0x1,r12
ram:000ac458  add r8,r12
ram:000ac45a  shl 0x8,r16
ram:000ac45c  or r17,r16
ram:000ac45e  st.h r16,0x0[r12]
ram:000ac462  ld.bu 0x5[r29],r17
ram:000ac466  add 0x4,r9
ram:000ac468  ld.bu 0x4[r29],r10
ram:000ac46c  shl 0x1,r13
ram:000ac46e  add r8,r13
ram:000ac470  shl 0x8,r17
ram:000ac472  or r10,r17
ram:000ac474  st.h r17,0x0[r13]
ram:000ac478  addi 0x1,r9,r17
ram:000ac47c  ld.bu 0x7[r29],r10
ram:000ac480  ld.bu 0x6[r29],r11
ram:000ac484  shl 0x1,r14
ram:000ac486  add r8,r14
ram:000ac488  shl 0x8,r10
ram:000ac48a  or r11,r10
ram:000ac48c  st.h r10,0x0[r14]
ram:000ac490  mov r9,r14
ram:000ac492  ld.bu 0x9[r29],r12
ram:000ac496  addi 0x2,r9,r10
ram:000ac49a  ld.bu 0x8[r29],r13
ram:000ac49e  shl 0x1,r14
ram:000ac4a0  add r8,r14
ram:000ac4a2  shl 0x8,r12
ram:000ac4a4  or r13,r12
ram:000ac4a6  st.h r12,0x0[r14]
ram:000ac4aa  ld.bu 0xb[r29],r13
ram:000ac4ae  ld.bu 0xa[r29],r14
ram:000ac4b2  shl 0x1,r17
ram:000ac4b4  add r8,r17
ram:000ac4b6  shl 0x8,r13
ram:000ac4b8  or r14,r13
ram:000ac4ba  st.h r13,0x0[r17]
ram:000ac4be  ld.bu 0xd[r29],r14
ram:000ac4c2  ld.bu 0xc[r29],r15
ram:000ac4c6  shl 0x1,r10
ram:000ac4c8  add r8,r10
ram:000ac4ca  shl 0x8,r14
ram:000ac4cc  or r15,r14
ram:000ac4ce  st.h r14,0x0[r10]
ram:000ac4d2  ld.bu 0xf[r29],r15
ram:000ac4d6  addi 0x3,r9,r11
ram:000ac4da  shl 0x1,r11
ram:000ac4dc  ld.bu 0xe[r29],r16
ram:000ac4e0  add r8,r11
ram:000ac4e2  shl 0x8,r15
ram:000ac4e4  addi 0x10,r29,r29
ram:000ac4e8  or r16,r15
ram:000ac4ea  st.h r15,0x0[r11]
ram:000ac4ee  add 0x4,r9
ram:000ac4f0  add -0x1,r7
ram:000ac4f2  bne 0x000ac42c
ram:000ac4f4  LAB_ram_000ac4f4: andi 0x1,r6,r7
ram:000ac4f8  be 0x000ac56a
ram:000ac4fa  ld.w 0x0[r22],r8
ram:000ac4fe  mov r7,r12
ram:000ac500  shl 0x3,r12
ram:000ac502  sub r12,r27
ram:000ac504  LAB_ram_000ac504: addi 0x3,r9,r14
ram:000ac508  addi 0x2,r9,r13
ram:000ac50c  addi 0x1,r9,r12
ram:000ac510  mov r9,r17
ram:000ac512  ld.bu 0x1[r29],r15
ram:000ac516  ld.bu 0x0[r29],r16
ram:000ac51a  shl 0x1,r17
ram:000ac51c  add r8,r17
ram:000ac51e  shl 0x8,r15
ram:000ac520  or r16,r15
ram:000ac522  st.h r15,0x0[r17]
ram:000ac526  ld.bu 0x3[r29],r16
ram:000ac52a  ld.bu 0x2[r29],r17
ram:000ac52e  shl 0x1,r12
ram:000ac530  add r8,r12
ram:000ac532  shl 0x8,r16
ram:000ac534  or r17,r16
ram:000ac536  st.h r16,0x0[r12]
ram:000ac53a  ld.bu 0x5[r29],r17
ram:000ac53e  ld.bu 0x4[r29],r10
ram:000ac542  shl 0x1,r13
ram:000ac544  add r8,r13
ram:000ac546  shl 0x8,r17
ram:000ac548  or r10,r17
ram:000ac54a  st.h r17,0x0[r13]
ram:000ac54e  ld.bu 0x7[r29],r10
ram:000ac552  shl 0x1,r14
ram:000ac554  ld.bu 0x6[r29],r11
ram:000ac558  add r8,r14
ram:000ac55a  shl 0x8,r10
ram:000ac55c  add 0x8,r29
ram:000ac55e  or r11,r10
ram:000ac560  st.h r10,0x0[r14]
ram:000ac564  add 0x4,r9
ram:000ac566  add -0x1,r7
ram:000ac568  bne 0x000ac504
ram:000ac56a  LAB_ram_000ac56a: mov 0x2,r15
ram:000ac56c  sub r27,r15
ram:000ac56e  subr r0,r15
ram:000ac570  sar 0x1,r15
ram:000ac572  addi 0x1,r15,r11
ram:000ac576  cmp r0,r11
ram:000ac578  cmovle r0,r11,r6
ram:000ac57c  mov r6,r7
ram:000ac57e  shr 0x3,r7
ram:000ac580  be 0x000ac654
ram:000ac582  ld.w 0x0[r22],r8
ram:000ac586  mov r7,r17
ram:000ac588  shl 0x4,r17
ram:000ac58a  sub r17,r27
ram:000ac58c  LAB_ram_000ac58c: ld.bu 0x1[r29],r14
ram:000ac590  ld.bu 0x0[r29],r15
ram:000ac594  mov r9,r10
ram:000ac596  shl 0x1,r10
ram:000ac598  shl 0x8,r14
ram:000ac59a  or r15,r14
ram:000ac59c  add r8,r10
ram:000ac59e  st.h r14,0x0[r10]
ram:000ac5a2  ld.bu 0x3[r29],r16
ram:000ac5a6  ld.bu 0x2[r29],r17
ram:000ac5aa  add 0x1,r9
ram:000ac5ac  mov r9,r12
ram:000ac5ae  shl 0x8,r16
ram:000ac5b0  or r17,r16
ram:000ac5b2  shl 0x1,r12
ram:000ac5b4  add r8,r12
ram:000ac5b6  st.h r16,0x0[r12]
ram:000ac5ba  ld.bu 0x5[r29],r10
ram:000ac5be  ld.bu 0x4[r29],r11
ram:000ac5c2  add 0x1,r9
ram:000ac5c4  mov r9,r14
ram:000ac5c6  shl 0x8,r10
ram:000ac5c8  or r11,r10
ram:000ac5ca  shl 0x1,r14
ram:000ac5cc  add r8,r14
ram:000ac5ce  st.h r10,0x0[r14]
ram:000ac5d2  ld.bu 0x7[r29],r12
ram:000ac5d6  ld.bu 0x6[r29],r13
ram:000ac5da  add 0x1,r9
ram:000ac5dc  mov r9,r16
ram:000ac5de  shl 0x8,r12
ram:000ac5e0  or r13,r12
ram:000ac5e2  shl 0x1,r16
ram:000ac5e4  add r8,r16
ram:000ac5e6  st.h r12,0x0[r16]
ram:000ac5ea  ld.bu 0x9[r29],r14
ram:000ac5ee  ld.bu 0x8[r29],r15
ram:000ac5f2  add 0x1,r9
ram:000ac5f4  mov r9,r10
ram:000ac5f6  shl 0x8,r14
ram:000ac5f8  or r15,r14
ram:000ac5fa  shl 0x1,r10
ram:000ac5fc  add r8,r10
ram:000ac5fe  st.h r14,0x0[r10]
ram:000ac602  ld.bu 0xb[r29],r16
ram:000ac606  ld.bu 0xa[r29],r17
ram:000ac60a  add 0x1,r9
ram:000ac60c  mov r9,r12
ram:000ac60e  shl 0x8,r16
ram:000ac610  or r17,r16
ram:000ac612  shl 0x1,r12
ram:000ac614  add r8,r12
ram:000ac616  st.h r16,0x0[r12]
ram:000ac61a  ld.bu 0xd[r29],r10
ram:000ac61e  ld.bu 0xc[r29],r11
ram:000ac622  add 0x1,r9
ram:000ac624  mov r9,r14
ram:000ac626  shl 0x8,r10
ram:000ac628  or r11,r10
ram:000ac62a  shl 0x1,r14
ram:000ac62c  add r8,r14
ram:000ac62e  st.h r10,0x0[r14]
ram:000ac632  ld.bu 0xf[r29],r12
ram:000ac636  ld.bu 0xe[r29],r13
ram:000ac63a  add 0x1,r9
ram:000ac63c  mov r9,r16
ram:000ac63e  shl 0x8,r12
ram:000ac640  or r13,r12
ram:000ac642  shl 0x1,r16
ram:000ac644  add r8,r16
ram:000ac646  st.h r12,0x0[r16]
ram:000ac64a  addi 0x10,r29,r29
ram:000ac64e  add 0x1,r9
ram:000ac650  add -0x1,r7
ram:000ac652  bne 0x000ac58c
ram:000ac654  LAB_ram_000ac654: andi 0x7,r6,r7
ram:000ac658  be 0x000ac682
ram:000ac65a  ld.w 0x0[r22],r10
ram:000ac65e  mov r7,r15
ram:000ac660  shl 0x1,r15
ram:000ac662  sub r15,r27
ram:000ac664  LAB_ram_000ac664: ld.bu 0x1[r29],r12
ram:000ac668  ld.bu 0x0[r29],r13
ram:000ac66c  mov r9,r16
ram:000ac66e  shl 0x1,r16
ram:000ac670  shl 0x8,r12
ram:000ac672  or r13,r12
ram:000ac674  add r10,r16
ram:000ac676  st.h r12,0x0[r16]
ram:000ac67a  add 0x2,r29
ram:000ac67c  add 0x1,r9
ram:000ac67e  add -0x1,r7
ram:000ac680  bne 0x000ac664
ram:000ac682  LAB_ram_000ac682: cmp r0,r27
ram:000ac684  bgt 0x000ac68a
ram:000ac686  jr 0x000ac7b6
ram:000ac68a  LAB_ram_000ac68a: shl 0x9,r21
ram:000ac68c  ld.bu 0x0[r29],r24
ram:000ac690  mov r26,r29
ram:000ac692  sar 0x1,r29
ram:000ac694  add r21,r29
ram:000ac696  br 0x000ac6a0
ram:000ac698  LAB_ram_000ac698: jarl 0x00008ac0,lp
ram:000ac69c  jarl 0x00067a92,lp
ram:000ac6a0  LAB_ram_000ac6a0: ld.h 0x0[r25],r10
ram:000ac6a4  shr 0x8,r10
ram:000ac6a6  bc 0x000ac698
ram:000ac6a8  ld.w 0x0[r22],r14
ram:000ac6ac  mov r29,r9
ram:000ac6ae  shl 0x1,r9
ram:000ac6b0  andi 0x1,r26,r10
ram:000ac6b4  add r14,r9
ram:000ac6b6  ld.hu 0x0[r9],r14
ram:000ac6ba  cmp 0x1,r10
ram:000ac6bc  bc 0x000ac6c2
ram:000ac6be  be 0x000ac6ce
ram:000ac6c0  br 0x000ac6d6
ram:000ac6c2  LAB_ram_000ac6c2: movea -0x100,r0,r11
ram:000ac6c6  and r11,r14
ram:000ac6c8  or r24,r14
ram:000ac6ca  zxh r14
ram:000ac6cc  br 0x000ac6d6
ram:000ac6ce  LAB_ram_000ac6ce: zxb r14
ram:000ac6d0  shl 0x8,r24
ram:000ac6d2  or r24,r14
ram:000ac6d4  zxh r14
ram:000ac6d6  LAB_ram_000ac6d6: andi 0xffff,r14,r15
ram:000ac6da  mov r9,r16
ram:000ac6dc  br 0x000ac7b2
ram:000ac6de  LAB_ram_000ac6de: cmp r0,r28
ram:000ac6e0  be 0x000ac7ac
ram:000ac6e2  br 0x000ac74a
ram:000ac6e4  LAB_ram_000ac6e4: ld.bu 0x0[r29],r24
ram:000ac6e8  cmp r0,r24
ram:000ac6ea  be 0x000ac744
ram:000ac6ec  add r28,r24
ram:000ac6ee  ld.bu 0x0[r24],r13
ram:000ac6f2  mov r21,r11
ram:000ac6f4  shl 0x9,r11
ram:000ac6f6  mov r26,r24
ram:000ac6f8  mov r13,r23
ram:000ac6fa  zxb r23
ram:000ac6fc  sar 0x1,r24
ram:000ac6fe  add r11,r24
ram:000ac700  br 0x000ac70a
ram:000ac702  LAB_ram_000ac702: jarl 0x00008ac0,lp
ram:000ac706  jarl 0x00067a92,lp
ram:000ac70a  LAB_ram_000ac70a: ld.h 0x0[r25],r15
ram:000ac70e  shr 0x8,r15
ram:000ac710  bc 0x000ac702
ram:000ac712  ld.w 0x0[r22],r11
ram:000ac716  mov r24,r12
ram:000ac718  shl 0x1,r12
ram:000ac71a  andi 0x1,r26,r10
ram:000ac71e  add r11,r12
ram:000ac720  ld.hu 0x0[r12],r11
ram:000ac724  cmp 0x1,r10
ram:000ac726  bc 0x000ac72c
ram:000ac728  be 0x000ac738
ram:000ac72a  br 0x000ac740
ram:000ac72c  LAB_ram_000ac72c: movea -0x100,r0,r16
ram:000ac730  and r16,r11
ram:000ac732  or r23,r11
ram:000ac734  zxh r11
ram:000ac736  br 0x000ac740
ram:000ac738  LAB_ram_000ac738: zxb r11
ram:000ac73a  shl 0x8,r23
ram:000ac73c  or r23,r11
ram:000ac73e  zxh r11
ram:000ac740  LAB_ram_000ac740: st.h r11,0x0[r12]
ram:000ac744  LAB_ram_000ac744: add -0x1,r27
ram:000ac746  add 0x1,r26
ram:000ac748  add 0x1,r29
ram:000ac74a  LAB_ram_000ac74a: cmp r0,r27
ram:000ac74c  bgt 0x000ac6e4
ram:000ac74e  br 0x000ac7b6
ram:000ac750  LAB_ram_000ac750: ld.bu 0x0[r29],r24
ram:000ac754  cmp r0,r24
ram:000ac756  be 0x000ac7a6
ram:000ac758  mov r21,r10
ram:000ac75a  shl 0x9,r10
ram:000ac75c  mov r26,r28
ram:000ac75e  sar 0x1,r28
ram:000ac760  add r10,r28
ram:000ac762  br 0x000ac76c
ram:000ac764  LAB_ram_000ac764: jarl 0x00008ac0,lp
ram:000ac768  jarl 0x00067a92,lp
ram:000ac76c  LAB_ram_000ac76c: ld.h 0x0[r25],r14
ram:000ac770  shr 0x8,r14
ram:000ac772  bc 0x000ac764
ram:000ac774  ld.w 0x0[r22],r10
ram:000ac778  mov r28,r11
ram:000ac77a  shl 0x1,r11
ram:000ac77c  andi 0x1,r26,r12
ram:000ac780  add r10,r11
ram:000ac782  ld.hu 0x0[r11],r10
ram:000ac786  cmp 0x1,r12
ram:000ac788  bc 0x000ac78e
ram:000ac78a  be 0x000ac79a
ram:000ac78c  br 0x000ac7a2
ram:000ac78e  LAB_ram_000ac78e: movea -0x100,r0,r15
ram:000ac792  and r15,r10
ram:000ac794  or r24,r10
ram:000ac796  zxh r10
ram:000ac798  br 0x000ac7a2
ram:000ac79a  LAB_ram_000ac79a: zxb r10
ram:000ac79c  shl 0x8,r24
ram:000ac79e  or r24,r10
ram:000ac7a0  zxh r10
ram:000ac7a2  LAB_ram_000ac7a2: st.h r10,0x0[r11]
ram:000ac7a6  LAB_ram_000ac7a6: add -0x1,r27
ram:000ac7a8  add 0x1,r26
ram:000ac7aa  add 0x1,r29
ram:000ac7ac  LAB_ram_000ac7ac: cmp r0,r27
ram:000ac7ae  bgt 0x000ac750
ram:000ac7b0  br 0x000ac7b6
ram:000ac7b2  LAB_ram_000ac7b2: st.h r15,0x0[r16]
ram:000ac7b6  LAB_ram_000ac7b6: ld.w 0x28[sp],r20
ram:000ac7ba  ld.w 0x24[sp],r21
ram:000ac7be  ld.w 0x20[sp],r22
ram:000ac7c2  ld.w 0x1c[sp],r23
ram:000ac7c6  ld.w 0x18[sp],r24
ram:000ac7ca  ld.w 0x14[sp],r25
ram:000ac7ce  ld.w 0x10[sp],r26
ram:000ac7d2  ld.w 0xc[sp],r27
ram:000ac7d6  ld.w 0x8[sp],r28
ram:000ac7da  ld.w 0x4[sp],r29
ram:000ac7de  ld.w 0x2c[sp],lp
ram:000ac7e2  addi 0x30,sp,sp
ram:000ac7e6  jmp [lp]
*/
