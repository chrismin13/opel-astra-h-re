// LCD_L0_FillRect @ ram:000ae678  (1176 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FPGA fill, or XOR by the CPU */

void LCD_L0_FillRect(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  if ((g_lcd_draw_mode & 1) == 0) {
    iVar7 = ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
            g_lcd_draw_buffer;
    while ((_DAT_ram_02000060 & 0x80) != 0) {
      os_schedule();
      CDisplayManager_StaticLog_copy();
    }
    _DAT_ram_0200005a = 0x400;
    _DAT_ram_0200005e = (short)param_4 - (short)param_2;
    _DAT_ram_02000066 = 0xc;
    _DAT_ram_02000064 = 0xc;
    _DAT_ram_02000068 = (ushort)g_lcd_color_index;
    _DAT_ram_02000062 = 0;
    _DAT_ram_02000060 = 0x80;
    _g_framebuffer = (short)param_3 - (short)param_1;
    iVar7 = param_1 + iVar7;
  }
  else {
    bVar11 = (param_3 & 1) == 0;
    for (; iVar7 = _DAT_ram_02000054, param_2 <= param_4; param_2 = param_2 + 1) {
      if ((g_lcd_draw_mode & 1) == 0) {
        iVar7 = ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
                g_lcd_draw_buffer;
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          os_schedule();
          CDisplayManager_StaticLog_copy();
        }
        _DAT_ram_0200005a = 0x400;
        _DAT_ram_0200005e = 0;
        _DAT_ram_02000066 = 0xc;
        _DAT_ram_02000064 = 0xc;
        _DAT_ram_02000068 = (ushort)g_lcd_color_index;
        _DAT_ram_02000062 = 0;
        _DAT_ram_02000060 = 0x80;
        _g_framebuffer = (short)param_3 - (short)param_1;
        _DAT_ram_02000054 = param_1 + iVar7;
      }
      else {
        iVar7 = ((int)param_1 >> 1) + param_2 * 0x200;
        if ((g_lcd_draw_mode & 1) == 0) {
          uVar10 = param_1;
          if ((param_1 & 1) != 0) {
            puVar5 = (ushort *)(iVar7 * 2 + g_lcd_draw_buffer);
            uVar10 = param_1 + 1;
            iVar7 = iVar7 + 1;
            *puVar5 = (ushort)g_lcd_color_index << 8 | *puVar5 & 0xff;
          }
          iVar6 = g_lcd_draw_buffer;
          iVar8 = (param_3 - 0xb) - uVar10;
          iVar9 = iVar8 % 0xc;
          uVar1 = CONCAT11(g_lcd_color_index,g_lcd_color_index);
          iVar9 = (iVar8 - ((iVar9 >> 0x1f & -(uint)(iVar9 != 0) & 0xc) + iVar9)) / 0xc + 1;
          uVar3 = iVar9 * (uint)(iVar9 != 0);
          uVar2 = uVar3 >> 1;
          if (uVar2 != 0) {
            uVar10 = uVar10 + uVar2 * 0x18;
            do {
              *(undefined2 *)(iVar7 * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 1) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 2) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 3) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 4) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 5) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 6) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 7) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 8) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 9) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 10) * 2 + iVar6) = uVar1;
              *(undefined2 *)((iVar7 + 0xb) * 2 + iVar6) = uVar1;
              iVar7 = iVar7 + 0xc;
              bVar12 = uVar2 != 1;
              uVar2 = uVar2 - 1;
            } while (bVar12);
          }
          iVar9 = g_lcd_draw_buffer;
          uVar3 = uVar3 & 1;
          if (uVar3 != 0) {
            uVar10 = uVar10 + uVar3 * 0xc;
            do {
              *(undefined2 *)(iVar7 * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 1) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 2) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 3) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 4) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 5) * 2 + iVar9) = uVar1;
              iVar7 = iVar7 + 6;
              bVar12 = uVar3 != 1;
              uVar3 = uVar3 - 1;
            } while (bVar12);
          }
          iVar9 = g_lcd_draw_buffer;
          iVar6 = ((int)((param_3 - 1) - uVar10) >> 1) + 1;
          uVar10 = iVar6 * (uint)(0 < iVar6);
          uVar3 = uVar10 >> 3;
          if (uVar3 != 0) {
            do {
              *(undefined2 *)(iVar7 * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 1) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 2) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 3) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 4) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 5) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 6) * 2 + iVar9) = uVar1;
              *(undefined2 *)((iVar7 + 7) * 2 + iVar9) = uVar1;
              iVar7 = iVar7 + 8;
              bVar12 = uVar3 != 1;
              uVar3 = uVar3 - 1;
            } while (bVar12);
          }
          iVar9 = g_lcd_draw_buffer;
          uVar10 = uVar10 & 7;
          if (uVar10 != 0) {
            do {
              *(undefined2 *)(iVar7 * 2 + iVar9) = uVar1;
              iVar7 = iVar7 + 1;
              bVar12 = uVar10 != 1;
              uVar10 = uVar10 - 1;
            } while (bVar12);
          }
          if (bVar11) {
            puVar5 = (ushort *)(iVar7 * 2 + g_lcd_draw_buffer);
            *puVar5 = (ushort)g_lcd_color_index | *puVar5 & 0xff00;
          }
        }
        else {
          uVar10 = param_1;
          if ((param_1 & 1) == 0) goto LAB_ram_000ae7de;
          puVar5 = (ushort *)(iVar7 * 2 + g_lcd_draw_buffer);
          uVar4 = *puVar5 ^ 0xff00;
          uVar10 = param_1 + 1;
          while( true ) {
            *puVar5 = uVar4;
            iVar7 = iVar7 + 1;
LAB_ram_000ae7de:
            if ((int)param_3 <= (int)uVar10) break;
            puVar5 = (ushort *)(iVar7 * 2 + g_lcd_draw_buffer);
            uVar10 = uVar10 + 2;
            uVar4 = *puVar5 ^ 0xffff;
          }
          if (bVar11) {
            puVar5 = (ushort *)(iVar7 * 2 + g_lcd_draw_buffer);
            *puVar5 = *puVar5 ^ 0xff;
          }
        }
      }
    }
  }
  _DAT_ram_02000056 = (undefined2)((uint)iVar7 >> 0x10);
  _DAT_ram_02000054 = (undefined2)iVar7;
  return;
}


/* ---- disassembly ----
ram:000ae678  addi -0x30,sp,sp
ram:000ae67c  st.w lp,0x2c[sp]
ram:000ae680  st.w r20,0x28[sp]
ram:000ae684  mov r6,r20
ram:000ae686  st.w r21,0x24[sp]
ram:000ae68a  st.w r23,0x1c[sp]
ram:000ae68e  st.w r24,0x18[sp]
ram:000ae692  st.w r25,0x14[sp]
ram:000ae696  st.w r26,0x10[sp]
ram:000ae69a  st.w r27,0xc[sp]
ram:000ae69e  st.w r28,0x8[sp]
ram:000ae6a2  st.w r29,0x4[sp]
ram:000ae6a6  st.w r22,0x20[sp]
ram:000ae6aa  mov 0x10d46b4,r22
ram:000ae6b0  ld.b 0xc[r22],r17
ram:000ae6b4  mov r7,r26
ram:000ae6b6  mov r8,r28
ram:000ae6b8  mov r9,r21
ram:000ae6ba  shr 0x1,r17
ram:000ae6bc  bc 0x000ae6c2
ram:000ae6be  jr 0x000aea2c
ram:000ae6c2  LAB_ram_000ae6c2: mov 0x1082bd4,r29
ram:000ae6c8  addi 0x1,r22,r25
ram:000ae6cc  andi 0x1,r28,r13
ram:000ae6d0  setfe r23
ram:000ae6d4  jr 0x000aea22
ram:000ae6d8  LAB_ram_000ae6d8: ld.b 0xc[r22],r12
ram:000ae6dc  mov r20,lp
ram:000ae6de  andi 0x1,r12,r10
ram:000ae6e2  bne 0x000ae798
ram:000ae6e4  mov r28,r16
ram:000ae6e6  sub lp,r16
ram:000ae6e8  addi 0x1,r16,r24
ram:000ae6ec  mov r26,r10
ram:000ae6ee  shl 0x3,r10
ram:000ae6f0  mov r10,r13
ram:000ae6f2  sar 0x1f,r13
ram:000ae6f4  shr 0x1d,r13
ram:000ae6f6  ld.w 0x0[r29],r15
ram:000ae6fa  add r13,r10
ram:000ae6fc  sar 0x3,r10
ram:000ae6fe  shl 0xa,r10
ram:000ae700  add r15,r10
ram:000ae702  mov lp,r27
ram:000ae704  add r10,r27
ram:000ae706  br 0x000ae710
ram:000ae708  LAB_ram_000ae708: jarl 0x00008ac0,lp
ram:000ae70c  jarl 0x00067a92,lp
ram:000ae710  LAB_ram_000ae710: mov 0x2000060,r11
ram:000ae716  ld.h 0x0[r11],r11
ram:000ae71a  shr 0x8,r11
ram:000ae71c  bc 0x000ae708
ram:000ae71e  mov 0x2000064,r13
ram:000ae724  mov 0x200005e,r16
ram:000ae72a  mov 0x2000056,r14
ram:000ae730  movhi 0x200,r0,r1
ram:000ae734  st.h r27,0x54[r1]
ram:000ae738  shr 0x10,r27
ram:000ae73a  st.h r27,0x0[r14]
ram:000ae73e  mov 0x200005a,r12
ram:000ae744  movea 0x400,r0,r11
ram:000ae748  st.h r11,0x0[r12]
ram:000ae74c  mov 0x200005c,r10
ram:000ae752  addi -0x1,r24,r17
ram:000ae756  st.h r17,0x0[r10]
ram:000ae75a  st.h r0,0x0[r16]
ram:000ae75e  mov 0x2000066,r15
ram:000ae764  mov 0xc,r14
ram:000ae766  ld.bu 0x0[r25],r10
ram:000ae76a  st.h r14,0x0[r15]
ram:000ae76e  st.h r14,0x0[r13]
ram:000ae772  mov 0x2000068,r11
ram:000ae778  st.h r10,0x0[r11]
ram:000ae77c  mov 0x2000062,r17
ram:000ae782  st.h r0,0x0[r17]
ram:000ae786  mov 0x2000060,r16
ram:000ae78c  movea 0x80,r0,r15
ram:000ae790  st.h r15,0x0[r16]
ram:000ae794  jr 0x000aea20
ram:000ae798  LAB_ram_000ae798: mov r26,r13
ram:000ae79a  shl 0x9,r13
ram:000ae79c  mov lp,r9
ram:000ae79e  sar 0x1,r9
ram:000ae7a0  add r13,r9
ram:000ae7a2  andi 0x1,lp,r17
ram:000ae7a6  cmp r0,r10
ram:000ae7a8  be 0x000ae802
ram:000ae7aa  cmp r0,r17
ram:000ae7ac  be 0x000ae7de
ram:000ae7ae  ld.w 0x0[r29],r15
ram:000ae7b2  mov r9,r10
ram:000ae7b4  shl 0x1,r10
ram:000ae7b6  add r15,r10
ram:000ae7b8  ld.hu 0x0[r10],r8
ram:000ae7bc  xori 0xff00,r8,r8
ram:000ae7c0  add 0x1,lp
ram:000ae7c2  br 0x000ae7d8
ram:000ae7c4  LAB_ram_000ae7c4: ld.w 0x0[r29],r13
ram:000ae7c8  mov r9,r10
ram:000ae7ca  shl 0x1,r10
ram:000ae7cc  add r13,r10
ram:000ae7ce  ld.hu 0x0[r10],r8
ram:000ae7d2  add 0x2,lp
ram:000ae7d4  xori 0xffff,r8,r8
ram:000ae7d8  LAB_ram_000ae7d8: st.h r8,0x0[r10]
ram:000ae7dc  add 0x1,r9
ram:000ae7de  LAB_ram_000ae7de: cmp r28,lp
ram:000ae7e0  blt 0x000ae7c4
ram:000ae7e2  cmp r0,r23
ram:000ae7e4  bne 0x000ae7ea
ram:000ae7e6  jr 0x000aea20
ram:000ae7ea  LAB_ram_000ae7ea: ld.w 0x0[r29],r11
ram:000ae7ee  shl 0x1,r9
ram:000ae7f0  add r11,r9
ram:000ae7f2  ld.hu 0x0[r9],r8
ram:000ae7f6  xori 0xff,r8,r8
ram:000ae7fa  st.h r8,0x0[r9]
ram:000ae7fe  jr 0x000aea20
ram:000ae802  LAB_ram_000ae802: cmp r0,r17
ram:000ae804  be 0x000ae828
ram:000ae806  ld.w 0x0[r29],r16
ram:000ae80a  mov r9,r10
ram:000ae80c  shl 0x1,r10
ram:000ae80e  ld.bu 0x0[r25],r12
ram:000ae812  add r16,r10
ram:000ae814  ld.hu 0x0[r10],r8
ram:000ae818  add 0x1,lp
ram:000ae81a  shl 0x8,r12
ram:000ae81c  add 0x1,r9
ram:000ae81e  andi 0xff,r8,r14
ram:000ae822  or r14,r12
ram:000ae824  st.h r12,0x0[r10]
ram:000ae828  LAB_ram_000ae828: mov 0xc,r10
ram:000ae82a  addi -0xb,r28,r11
ram:000ae82e  sub lp,r11
ram:000ae830  mov r11,r17
ram:000ae832  divh r10,r17,r13
ram:000ae836  ld.bu 0x0[r25],r15
ram:000ae83a  mov r13,r14
ram:000ae83c  mov r15,r8
ram:000ae83e  shl 0x8,r8
ram:000ae840  or r15,r8
ram:000ae842  cmp r0,r13
ram:000ae844  setfne r16
ram:000ae848  subr r0,r16
ram:000ae84a  sar 0x1f,r14
ram:000ae84c  and r16,r14
ram:000ae84e  andi 0xc,r14,r12
ram:000ae852  add r13,r12
ram:000ae854  sub r12,r11
ram:000ae856  divh r10,r11
ram:000ae858  zxh r8
ram:000ae85a  addi 0x1,r11,r14
ram:000ae85e  cmp r0,r14
ram:000ae860  cmovle r0,r14,r27
ram:000ae864  mov r27,r6
ram:000ae866  shr 0x1,r6
ram:000ae868  be 0x000ae90a
ram:000ae86a  mov r6,r12
ram:000ae86c  mul 0x18,r12,r0
ram:000ae870  ld.w 0x0[r29],r7
ram:000ae874  add r12,lp
ram:000ae876  LAB_ram_000ae876: mov r9,r17
ram:000ae878  shl 0x1,r17
ram:000ae87a  add r7,r17
ram:000ae87c  st.h r8,0x0[r17]
ram:000ae880  addi 0x1,r9,r16
ram:000ae884  shl 0x1,r16
ram:000ae886  add r7,r16
ram:000ae888  st.h r8,0x0[r16]
ram:000ae88c  addi 0x2,r9,r13
ram:000ae890  shl 0x1,r13
ram:000ae892  add r7,r13
ram:000ae894  st.h r8,0x0[r13]
ram:000ae898  addi 0x3,r9,r10
ram:000ae89c  shl 0x1,r10
ram:000ae89e  add r7,r10
ram:000ae8a0  st.h r8,0x0[r10]
ram:000ae8a4  addi 0x4,r9,r15
ram:000ae8a8  shl 0x1,r15
ram:000ae8aa  add r7,r15
ram:000ae8ac  st.h r8,0x0[r15]
ram:000ae8b0  addi 0x5,r9,r12
ram:000ae8b4  shl 0x1,r12
ram:000ae8b6  add r7,r12
ram:000ae8b8  st.h r8,0x0[r12]
ram:000ae8bc  add 0x6,r9
ram:000ae8be  mov r9,r16
ram:000ae8c0  shl 0x1,r16
ram:000ae8c2  add r7,r16
ram:000ae8c4  st.h r8,0x0[r16]
ram:000ae8c8  addi 0x1,r9,r15
ram:000ae8cc  shl 0x1,r15
ram:000ae8ce  add r7,r15
ram:000ae8d0  st.h r8,0x0[r15]
ram:000ae8d4  addi 0x2,r9,r12
ram:000ae8d8  shl 0x1,r12
ram:000ae8da  add r7,r12
ram:000ae8dc  st.h r8,0x0[r12]
ram:000ae8e0  addi 0x3,r9,r17
ram:000ae8e4  shl 0x1,r17
ram:000ae8e6  add r7,r17
ram:000ae8e8  st.h r8,0x0[r17]
ram:000ae8ec  addi 0x4,r9,r14
ram:000ae8f0  shl 0x1,r14
ram:000ae8f2  add r7,r14
ram:000ae8f4  st.h r8,0x0[r14]
ram:000ae8f8  addi 0x5,r9,r11
ram:000ae8fc  shl 0x1,r11
ram:000ae8fe  add r7,r11
ram:000ae900  st.h r8,0x0[r11]
ram:000ae904  add 0x6,r9
ram:000ae906  add -0x1,r6
ram:000ae908  bne 0x000ae876
ram:000ae90a  LAB_ram_000ae90a: andi 0x1,r27,r6
ram:000ae90e  be 0x000ae968
ram:000ae910  mov r6,r16
ram:000ae912  mul 0xc,r16,r0
ram:000ae916  ld.w 0x0[r29],r10
ram:000ae91a  add r16,lp
ram:000ae91c  LAB_ram_000ae91c: mov r9,r13
ram:000ae91e  shl 0x1,r13
ram:000ae920  add r10,r13
ram:000ae922  st.h r8,0x0[r13]
ram:000ae926  addi 0x1,r9,r12
ram:000ae92a  shl 0x1,r12
ram:000ae92c  add r10,r12
ram:000ae92e  st.h r8,0x0[r12]
ram:000ae932  addi 0x2,r9,r17
ram:000ae936  shl 0x1,r17
ram:000ae938  add r10,r17
ram:000ae93a  st.h r8,0x0[r17]
ram:000ae93e  addi 0x3,r9,r14
ram:000ae942  shl 0x1,r14
ram:000ae944  add r10,r14
ram:000ae946  st.h r8,0x0[r14]
ram:000ae94a  addi 0x4,r9,r11
ram:000ae94e  shl 0x1,r11
ram:000ae950  add r10,r11
ram:000ae952  st.h r8,0x0[r11]
ram:000ae956  addi 0x5,r9,r16
ram:000ae95a  shl 0x1,r16
ram:000ae95c  add r10,r16
ram:000ae95e  st.h r8,0x0[r16]
ram:000ae962  add 0x6,r9
ram:000ae964  add -0x1,r6
ram:000ae966  bne 0x000ae91c
ram:000ae968  LAB_ram_000ae968: addi -0x1,r28,r13
ram:000ae96c  sub lp,r13
ram:000ae96e  sar 0x1,r13
ram:000ae970  addi 0x1,r13,r10
ram:000ae974  cmp r0,r10
ram:000ae976  cmovle r0,r10,r14
ram:000ae97a  mov r14,r12
ram:000ae97c  shr 0x3,r12
ram:000ae97e  be 0x000ae9e8
ram:000ae980  ld.w 0x0[r29],r10
ram:000ae984  LAB_ram_000ae984: mov r9,r13
ram:000ae986  shl 0x1,r13
ram:000ae988  add r10,r13
ram:000ae98a  st.h r8,0x0[r13]
ram:000ae98e  add 0x1,r9
ram:000ae990  mov r9,r11
ram:000ae992  shl 0x1,r11
ram:000ae994  add r10,r11
ram:000ae996  st.h r8,0x0[r11]
ram:000ae99a  add 0x1,r9
ram:000ae99c  mov r9,r17
ram:000ae99e  shl 0x1,r17
ram:000ae9a0  add r10,r17
ram:000ae9a2  st.h r8,0x0[r17]
ram:000ae9a6  add 0x1,r9
ram:000ae9a8  mov r9,r15
ram:000ae9aa  shl 0x1,r15
ram:000ae9ac  add r10,r15
ram:000ae9ae  st.h r8,0x0[r15]
ram:000ae9b2  add 0x1,r9
ram:000ae9b4  mov r9,r13
ram:000ae9b6  shl 0x1,r13
ram:000ae9b8  add r10,r13
ram:000ae9ba  st.h r8,0x0[r13]
ram:000ae9be  add 0x1,r9
ram:000ae9c0  mov r9,r11
ram:000ae9c2  shl 0x1,r11
ram:000ae9c4  add r10,r11
ram:000ae9c6  st.h r8,0x0[r11]
ram:000ae9ca  add 0x1,r9
ram:000ae9cc  mov r9,r17
ram:000ae9ce  shl 0x1,r17
ram:000ae9d0  add r10,r17
ram:000ae9d2  st.h r8,0x0[r17]
ram:000ae9d6  add 0x1,r9
ram:000ae9d8  mov r9,r15
ram:000ae9da  shl 0x1,r15
ram:000ae9dc  add r10,r15
ram:000ae9de  st.h r8,0x0[r15]
ram:000ae9e2  add 0x1,r9
ram:000ae9e4  add -0x1,r12
ram:000ae9e6  bne 0x000ae984
ram:000ae9e8  LAB_ram_000ae9e8: andi 0x7,r14,r12
ram:000ae9ec  be 0x000aea02
ram:000ae9ee  ld.w 0x0[r29],r10
ram:000ae9f2  LAB_ram_000ae9f2: mov r9,r11
ram:000ae9f4  shl 0x1,r11
ram:000ae9f6  add r10,r11
ram:000ae9f8  st.h r8,0x0[r11]
ram:000ae9fc  add 0x1,r9
ram:000ae9fe  add -0x1,r12
ram:000aea00  bne 0x000ae9f2
ram:000aea02  LAB_ram_000aea02: cmp r0,r23
ram:000aea04  be 0x000aea20
ram:000aea06  ld.w 0x0[r29],r17
ram:000aea0a  shl 0x1,r9
ram:000aea0c  add r17,r9
ram:000aea0e  ld.hu 0x0[r9],r8
ram:000aea12  ld.bu 0x0[r25],r13
ram:000aea16  andi 0xff00,r8,r15
ram:000aea1a  or r15,r13
ram:000aea1c  st.h r13,0x0[r9]
ram:000aea20  LAB_ram_000aea20: add 0x1,r26
ram:000aea22  LAB_ram_000aea22: cmp r21,r26
ram:000aea24  bgt 0x000aea2a
ram:000aea26  jr 0x000ae6d8
ram:000aea2a  LAB_ram_000aea2a: br 0x000aeade
ram:000aea2c  LAB_ram_000aea2c: sub r20,r28
ram:000aea2e  addi 0x1,r28,r29
ram:000aea32  mov r26,r10
ram:000aea34  shl 0x3,r10
ram:000aea36  mov r10,r15
ram:000aea38  sar 0x1f,r15
ram:000aea3a  shr 0x1d,r15
ram:000aea3c  movhi 0x108,r0,r17
ram:000aea40  ld.w 0x2bd4[r17],r17
ram:000aea44  add r15,r10
ram:000aea46  sar 0x3,r10
ram:000aea48  shl 0xa,r10
ram:000aea4a  add r17,r10
ram:000aea4c  add r10,r20
ram:000aea4e  br 0x000aea58
ram:000aea50  LAB_ram_000aea50: jarl 0x00008ac0,lp
ram:000aea54  jarl 0x00067a92,lp
ram:000aea58  LAB_ram_000aea58: mov 0x2000060,r13
ram:000aea5e  ld.h 0x0[r13],r13
ram:000aea62  shr 0x8,r13
ram:000aea64  bc 0x000aea50
ram:000aea66  mov 0x2000056,r16
ram:000aea6c  movhi 0x200,r0,r1
ram:000aea70  st.h r20,0x54[r1]
ram:000aea74  shr 0x10,r20
ram:000aea76  st.h r20,0x0[r16]
ram:000aea7a  mov 0x200005a,r14
ram:000aea80  movea 0x400,r0,r13
ram:000aea84  st.h r13,0x0[r14]
ram:000aea88  mov 0x2000064,r14
ram:000aea8e  mov 0x200005e,r10
ram:000aea94  sub r26,r21
ram:000aea96  mov 0x200005c,r12
ram:000aea9c  addi -0x1,r29,r11
ram:000aeaa0  st.h r11,0x0[r12]
ram:000aeaa4  st.h r21,0x0[r10]
ram:000aeaa8  mov 0x2000066,r16
ram:000aeaae  mov 0xc,r15
ram:000aeab0  ld.bu 0x1[r22],r11
ram:000aeab4  st.h r15,0x0[r16]
ram:000aeab8  st.h r15,0x0[r14]
ram:000aeabc  mov 0x2000068,r12
ram:000aeac2  st.h r11,0x0[r12]
ram:000aeac6  mov 0x2000062,r10
ram:000aeacc  st.h r0,0x0[r10]
ram:000aead0  mov 0x2000060,r17
ram:000aead6  movea 0x80,r0,r16
ram:000aeada  st.h r16,0x0[r17]
ram:000aeade  LAB_ram_000aeade: ld.w 0x28[sp],r20
ram:000aeae2  ld.w 0x24[sp],r21
ram:000aeae6  ld.w 0x20[sp],r22
ram:000aeaea  ld.w 0x1c[sp],r23
ram:000aeaee  ld.w 0x18[sp],r24
ram:000aeaf2  ld.w 0x14[sp],r25
ram:000aeaf6  ld.w 0x10[sp],r26
ram:000aeafa  ld.w 0xc[sp],r27
ram:000aeafe  ld.w 0x8[sp],r28
ram:000aeb02  ld.w 0x4[sp],r29
ram:000aeb06  ld.w 0x2c[sp],lp
ram:000aeb0a  addi 0x30,sp,sp
ram:000aeb0e  jmp [lp]
*/
