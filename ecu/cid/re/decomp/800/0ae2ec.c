// LCD_L0_DrawHLine @ ram:000ae2ec  (908 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FPGA fill, or XOR by the CPU */

void LCD_L0_DrawHLine(uint param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  if ((g_lcd_draw_mode & 1) == 0) {
    iVar9 = param_1 + ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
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
  }
  else {
    iVar5 = ((int)param_1 >> 1) + param_2 * 0x200;
    if ((g_lcd_draw_mode & 1) == 0) {
      if ((param_1 & 1) != 0) {
        puVar6 = (ushort *)(iVar5 * 2 + g_lcd_draw_buffer);
        param_1 = param_1 + 1;
        iVar5 = iVar5 + 1;
        *puVar6 = (ushort)g_lcd_color_index << 8 | *puVar6 & 0xff;
      }
      iVar8 = g_lcd_draw_buffer;
      iVar7 = (param_3 - 0xb) - param_1;
      iVar9 = iVar7 % 0xc;
      uVar1 = CONCAT11(g_lcd_color_index,g_lcd_color_index);
      iVar9 = (iVar7 - ((iVar9 >> 0x1f & -(uint)(iVar9 != 0) & 0xc) + iVar9)) / 0xc + 1;
      uVar3 = iVar9 * (uint)(iVar9 != 0);
      uVar2 = uVar3 >> 1;
      if (uVar2 != 0) {
        param_1 = param_1 + uVar2 * 0x18;
        do {
          *(undefined2 *)(iVar5 * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 1) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 2) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 3) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 4) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 5) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 6) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 7) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 8) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 9) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 10) * 2 + iVar8) = uVar1;
          *(undefined2 *)((iVar5 + 0xb) * 2 + iVar8) = uVar1;
          iVar5 = iVar5 + 0xc;
          bVar10 = uVar2 != 1;
          uVar2 = uVar2 - 1;
        } while (bVar10);
      }
      iVar9 = g_lcd_draw_buffer;
      uVar3 = uVar3 & 1;
      if (uVar3 != 0) {
        param_1 = param_1 + uVar3 * 0xc;
        do {
          *(undefined2 *)(iVar5 * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 1) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 2) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 3) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 4) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 5) * 2 + iVar9) = uVar1;
          iVar5 = iVar5 + 6;
          bVar10 = uVar3 != 1;
          uVar3 = uVar3 - 1;
        } while (bVar10);
      }
      iVar9 = g_lcd_draw_buffer;
      iVar8 = ((int)((param_3 - 1) - param_1) >> 1) + 1;
      uVar3 = iVar8 * (uint)(0 < iVar8);
      uVar2 = uVar3 >> 3;
      if (uVar2 != 0) {
        do {
          *(undefined2 *)(iVar5 * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 1) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 2) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 3) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 4) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 5) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 6) * 2 + iVar9) = uVar1;
          *(undefined2 *)((iVar5 + 7) * 2 + iVar9) = uVar1;
          iVar5 = iVar5 + 8;
          bVar10 = uVar2 != 1;
          uVar2 = uVar2 - 1;
        } while (bVar10);
      }
      iVar9 = g_lcd_draw_buffer;
      uVar3 = uVar3 & 7;
      if (uVar3 != 0) {
        do {
          *(undefined2 *)(iVar5 * 2 + iVar9) = uVar1;
          iVar5 = iVar5 + 1;
          bVar10 = uVar3 != 1;
          uVar3 = uVar3 - 1;
        } while (bVar10);
      }
      iVar9 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054);
      if ((param_3 & 1) == 0) {
        puVar6 = (ushort *)(iVar5 * 2 + g_lcd_draw_buffer);
        *puVar6 = (ushort)g_lcd_color_index | *puVar6 & 0xff00;
        iVar9 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054);
      }
    }
    else {
      if ((param_1 & 1) == 0) goto LAB_ram_000ae418;
      puVar6 = (ushort *)(iVar5 * 2 + g_lcd_draw_buffer);
      uVar4 = *puVar6 ^ 0xff00;
      param_1 = param_1 + 1;
      while( true ) {
        *puVar6 = uVar4;
        iVar5 = iVar5 + 1;
LAB_ram_000ae418:
        iVar9 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054);
        if ((int)param_3 <= (int)param_1) break;
        puVar6 = (ushort *)(iVar5 * 2 + g_lcd_draw_buffer);
        param_1 = param_1 + 2;
        uVar4 = *puVar6 ^ 0xffff;
      }
      if ((param_3 & 1) == 0) {
        puVar6 = (ushort *)(iVar5 * 2 + g_lcd_draw_buffer);
        *puVar6 = *puVar6 ^ 0xff;
        iVar9 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054);
      }
    }
  }
  _DAT_ram_02000056 = (undefined2)((uint)iVar9 >> 0x10);
  _DAT_ram_02000054 = (undefined2)iVar9;
  return;
}


/* ---- disassembly ----
ram:000ae2ec  addi -0x18,sp,sp
ram:000ae2f0  st.w lp,0x14[sp]
ram:000ae2f4  mov r6,lp
ram:000ae2f6  st.w r25,0x10[sp]
ram:000ae2fa  st.w r26,0xc[sp]
ram:000ae2fe  st.w r28,0x4[sp]
ram:000ae302  st.w r29,0x0[sp]
ram:000ae306  st.w r27,0x8[sp]
ram:000ae30a  mov 0x10d46b4,r27
ram:000ae310  ld.b 0xc[r27],r17
ram:000ae314  mov r8,r29
ram:000ae316  mov 0x2000054,r25
ram:000ae31c  mov 0x1082bd4,r28
ram:000ae322  andi 0x1,r17,r16
ram:000ae326  bne 0x000ae3d4
ram:000ae328  shl 0x3,r7
ram:000ae32a  mov r7,r10
ram:000ae32c  sar 0x1f,r10
ram:000ae32e  shr 0x1d,r10
ram:000ae330  ld.w 0x0[r28],r12
ram:000ae334  add r10,r7
ram:000ae336  sar 0x3,r7
ram:000ae338  shl 0xa,r7
ram:000ae33a  add r12,r7
ram:000ae33c  sub lp,r29
ram:000ae33e  addi 0x1,r29,r26
ram:000ae342  mov lp,r29
ram:000ae344  add r7,r29
ram:000ae346  br 0x000ae350
ram:000ae348  LAB_ram_000ae348: jarl 0x00008ac0,lp
ram:000ae34c  jarl 0x00067a92,lp
ram:000ae350  LAB_ram_000ae350: mov 0x2000060,r16
ram:000ae356  ld.h 0x0[r16],r16
ram:000ae35a  shr 0x8,r16
ram:000ae35c  bc 0x000ae348
ram:000ae35e  mov 0x2000064,r11
ram:000ae364  mov 0x200005e,r14
ram:000ae36a  mov 0x2000056,r12
ram:000ae370  st.h r29,0x0[r25]
ram:000ae374  shr 0x10,r29
ram:000ae376  st.h r29,0x0[r12]
ram:000ae37a  mov 0x200005a,r10
ram:000ae380  movea 0x400,r0,r17
ram:000ae384  st.h r17,0x0[r10]
ram:000ae388  mov 0x200005c,r16
ram:000ae38e  addi -0x1,r26,r15
ram:000ae392  st.h r15,0x0[r16]
ram:000ae396  st.h r0,0x0[r14]
ram:000ae39a  mov 0x2000066,r13
ram:000ae3a0  mov 0xc,r12
ram:000ae3a2  ld.bu 0x1[r27],r16
ram:000ae3a6  st.h r12,0x0[r13]
ram:000ae3aa  st.h r12,0x0[r11]
ram:000ae3ae  mov 0x2000068,r17
ram:000ae3b4  st.h r16,0x0[r17]
ram:000ae3b8  mov 0x2000062,r15
ram:000ae3be  st.h r0,0x0[r15]
ram:000ae3c2  mov 0x2000060,r14
ram:000ae3c8  movea 0x80,r0,r13
ram:000ae3cc  st.h r13,0x0[r14]
ram:000ae3d0  jr 0x000ae65a
ram:000ae3d4  LAB_ram_000ae3d4: shl 0x9,r7
ram:000ae3d6  mov lp,r9
ram:000ae3d8  sar 0x1,r9
ram:000ae3da  add r7,r9
ram:000ae3dc  andi 0x1,lp,r15
ram:000ae3e0  cmp r0,r16
ram:000ae3e2  be 0x000ae43c
ram:000ae3e4  cmp r0,r15
ram:000ae3e6  be 0x000ae418
ram:000ae3e8  ld.w 0x0[r28],r13
ram:000ae3ec  mov r9,r10
ram:000ae3ee  shl 0x1,r10
ram:000ae3f0  add r13,r10
ram:000ae3f2  ld.hu 0x0[r10],r8
ram:000ae3f6  xori 0xff00,r8,r8
ram:000ae3fa  add 0x1,lp
ram:000ae3fc  br 0x000ae412
ram:000ae3fe  LAB_ram_000ae3fe: ld.w 0x0[r28],r11
ram:000ae402  mov r9,r10
ram:000ae404  shl 0x1,r10
ram:000ae406  add r11,r10
ram:000ae408  ld.hu 0x0[r10],r8
ram:000ae40c  add 0x2,lp
ram:000ae40e  xori 0xffff,r8,r8
ram:000ae412  LAB_ram_000ae412: st.h r8,0x0[r10]
ram:000ae416  add 0x1,r9
ram:000ae418  LAB_ram_000ae418: cmp r29,lp
ram:000ae41a  blt 0x000ae3fe
ram:000ae41c  shr 0x1,r29
ram:000ae41e  bnc 0x000ae424
ram:000ae420  jr 0x000ae65a
ram:000ae424  LAB_ram_000ae424: ld.w 0x0[r28],r16
ram:000ae428  shl 0x1,r9
ram:000ae42a  add r16,r9
ram:000ae42c  ld.hu 0x0[r9],r8
ram:000ae430  xori 0xff,r8,r8
ram:000ae434  st.h r8,0x0[r9]
ram:000ae438  jr 0x000ae65a
ram:000ae43c  LAB_ram_000ae43c: cmp r0,r15
ram:000ae43e  be 0x000ae462
ram:000ae440  ld.w 0x0[r28],r13
ram:000ae444  mov r9,r12
ram:000ae446  shl 0x1,r12
ram:000ae448  ld.bu 0x1[r27],r17
ram:000ae44c  add r13,r12
ram:000ae44e  ld.hu 0x0[r12],r8
ram:000ae452  add 0x1,lp
ram:000ae454  shl 0x8,r17
ram:000ae456  add 0x1,r9
ram:000ae458  andi 0xff,r8,r11
ram:000ae45c  or r11,r17
ram:000ae45e  st.h r17,0x0[r12]
ram:000ae462  LAB_ram_000ae462: mov 0xc,r15
ram:000ae464  addi -0xb,r29,r10
ram:000ae468  sub lp,r10
ram:000ae46a  mov r10,r14
ram:000ae46c  divh r15,r14,r12
ram:000ae470  ld.bu 0x1[r27],r13
ram:000ae474  mov r12,r11
ram:000ae476  mov r13,r8
ram:000ae478  shl 0x8,r8
ram:000ae47a  or r13,r8
ram:000ae47c  cmp r0,r12
ram:000ae47e  setfne r13
ram:000ae482  subr r0,r13
ram:000ae484  sar 0x1f,r11
ram:000ae486  and r13,r11
ram:000ae488  andi 0xc,r11,r17
ram:000ae48c  add r12,r17
ram:000ae48e  sub r17,r10
ram:000ae490  divh r15,r10
ram:000ae492  zxh r8
ram:000ae494  addi 0x1,r10,r11
ram:000ae498  cmp r0,r11
ram:000ae49a  cmovle r0,r11,r26
ram:000ae49e  mov r26,r6
ram:000ae4a0  shr 0x1,r6
ram:000ae4a2  be 0x000ae544
ram:000ae4a4  mov r6,r17
ram:000ae4a6  mul 0x18,r17,r0
ram:000ae4aa  ld.w 0x0[r28],r7
ram:000ae4ae  add r17,lp
ram:000ae4b0  LAB_ram_000ae4b0: mov r9,r14
ram:000ae4b2  shl 0x1,r14
ram:000ae4b4  add r7,r14
ram:000ae4b6  st.h r8,0x0[r14]
ram:000ae4ba  addi 0x1,r9,r13
ram:000ae4be  shl 0x1,r13
ram:000ae4c0  add r7,r13
ram:000ae4c2  st.h r8,0x0[r13]
ram:000ae4c6  addi 0x2,r9,r10
ram:000ae4ca  shl 0x1,r10
ram:000ae4cc  add r7,r10
ram:000ae4ce  st.h r8,0x0[r10]
ram:000ae4d2  addi 0x3,r9,r15
ram:000ae4d6  shl 0x1,r15
ram:000ae4d8  add r7,r15
ram:000ae4da  st.h r8,0x0[r15]
ram:000ae4de  addi 0x4,r9,r12
ram:000ae4e2  shl 0x1,r12
ram:000ae4e4  add r7,r12
ram:000ae4e6  st.h r8,0x0[r12]
ram:000ae4ea  addi 0x5,r9,r17
ram:000ae4ee  shl 0x1,r17
ram:000ae4f0  add r7,r17
ram:000ae4f2  st.h r8,0x0[r17]
ram:000ae4f6  add 0x6,r9
ram:000ae4f8  mov r9,r13
ram:000ae4fa  shl 0x1,r13
ram:000ae4fc  add r7,r13
ram:000ae4fe  st.h r8,0x0[r13]
ram:000ae502  addi 0x1,r9,r12
ram:000ae506  shl 0x1,r12
ram:000ae508  add r7,r12
ram:000ae50a  st.h r8,0x0[r12]
ram:000ae50e  addi 0x2,r9,r17
ram:000ae512  shl 0x1,r17
ram:000ae514  add r7,r17
ram:000ae516  st.h r8,0x0[r17]
ram:000ae51a  addi 0x3,r9,r14
ram:000ae51e  shl 0x1,r14
ram:000ae520  add r7,r14
ram:000ae522  st.h r8,0x0[r14]
ram:000ae526  addi 0x4,r9,r11
ram:000ae52a  shl 0x1,r11
ram:000ae52c  add r7,r11
ram:000ae52e  st.h r8,0x0[r11]
ram:000ae532  addi 0x5,r9,r16
ram:000ae536  shl 0x1,r16
ram:000ae538  add r7,r16
ram:000ae53a  st.h r8,0x0[r16]
ram:000ae53e  add 0x6,r9
ram:000ae540  add -0x1,r6
ram:000ae542  bne 0x000ae4b0
ram:000ae544  LAB_ram_000ae544: andi 0x1,r26,r6
ram:000ae548  be 0x000ae5a2
ram:000ae54a  mov r6,r13
ram:000ae54c  mul 0xc,r13,r0
ram:000ae550  ld.w 0x0[r28],r12
ram:000ae554  add r13,lp
ram:000ae556  LAB_ram_000ae556: mov r9,r10
ram:000ae558  shl 0x1,r10
ram:000ae55a  add r12,r10
ram:000ae55c  st.h r8,0x0[r10]
ram:000ae560  addi 0x1,r9,r17
ram:000ae564  shl 0x1,r17
ram:000ae566  add r12,r17
ram:000ae568  st.h r8,0x0[r17]
ram:000ae56c  addi 0x2,r9,r14
ram:000ae570  shl 0x1,r14
ram:000ae572  add r12,r14
ram:000ae574  st.h r8,0x0[r14]
ram:000ae578  addi 0x3,r9,r11
ram:000ae57c  shl 0x1,r11
ram:000ae57e  add r12,r11
ram:000ae580  st.h r8,0x0[r11]
ram:000ae584  addi 0x4,r9,r16
ram:000ae588  shl 0x1,r16
ram:000ae58a  add r12,r16
ram:000ae58c  st.h r8,0x0[r16]
ram:000ae590  addi 0x5,r9,r13
ram:000ae594  shl 0x1,r13
ram:000ae596  add r12,r13
ram:000ae598  st.h r8,0x0[r13]
ram:000ae59c  add 0x6,r9
ram:000ae59e  add -0x1,r6
ram:000ae5a0  bne 0x000ae556
ram:000ae5a2  LAB_ram_000ae5a2: addi -0x1,r29,r10
ram:000ae5a6  sub lp,r10
ram:000ae5a8  sar 0x1,r10
ram:000ae5aa  addi 0x1,r10,r15
ram:000ae5ae  cmp r0,r15
ram:000ae5b0  cmovle r0,r15,r17
ram:000ae5b4  mov r17,r15
ram:000ae5b6  shr 0x3,r15
ram:000ae5b8  be 0x000ae622
ram:000ae5ba  ld.w 0x0[r28],r11
ram:000ae5be  LAB_ram_000ae5be: mov r9,r10
ram:000ae5c0  shl 0x1,r10
ram:000ae5c2  add r11,r10
ram:000ae5c4  st.h r8,0x0[r10]
ram:000ae5c8  add 0x1,r9
ram:000ae5ca  mov r9,r16
ram:000ae5cc  shl 0x1,r16
ram:000ae5ce  add r11,r16
ram:000ae5d0  st.h r8,0x0[r16]
ram:000ae5d4  add 0x1,r9
ram:000ae5d6  mov r9,r14
ram:000ae5d8  shl 0x1,r14
ram:000ae5da  add r11,r14
ram:000ae5dc  st.h r8,0x0[r14]
ram:000ae5e0  add 0x1,r9
ram:000ae5e2  mov r9,r12
ram:000ae5e4  shl 0x1,r12
ram:000ae5e6  add r11,r12
ram:000ae5e8  st.h r8,0x0[r12]
ram:000ae5ec  add 0x1,r9
ram:000ae5ee  mov r9,r10
ram:000ae5f0  shl 0x1,r10
ram:000ae5f2  add r11,r10
ram:000ae5f4  st.h r8,0x0[r10]
ram:000ae5f8  add 0x1,r9
ram:000ae5fa  mov r9,r16
ram:000ae5fc  shl 0x1,r16
ram:000ae5fe  add r11,r16
ram:000ae600  st.h r8,0x0[r16]
ram:000ae604  add 0x1,r9
ram:000ae606  mov r9,r14
ram:000ae608  shl 0x1,r14
ram:000ae60a  add r11,r14
ram:000ae60c  st.h r8,0x0[r14]
ram:000ae610  add 0x1,r9
ram:000ae612  mov r9,r12
ram:000ae614  shl 0x1,r12
ram:000ae616  add r11,r12
ram:000ae618  st.h r8,0x0[r12]
ram:000ae61c  add 0x1,r9
ram:000ae61e  add -0x1,r15
ram:000ae620  bne 0x000ae5be
ram:000ae622  LAB_ram_000ae622: andi 0x7,r17,r15
ram:000ae626  be 0x000ae63c
ram:000ae628  ld.w 0x0[r28],r10
ram:000ae62c  LAB_ram_000ae62c: mov r9,r16
ram:000ae62e  shl 0x1,r16
ram:000ae630  add r10,r16
ram:000ae632  st.h r8,0x0[r16]
ram:000ae636  add 0x1,r9
ram:000ae638  add -0x1,r15
ram:000ae63a  bne 0x000ae62c
ram:000ae63c  LAB_ram_000ae63c: shr 0x1,r29
ram:000ae63e  bc 0x000ae65a
ram:000ae640  ld.w 0x0[r28],r13
ram:000ae644  shl 0x1,r9
ram:000ae646  add r13,r9
ram:000ae648  ld.hu 0x0[r9],r8
ram:000ae64c  ld.bu 0x1[r27],r17
ram:000ae650  andi 0xff00,r8,r11
ram:000ae654  or r11,r17
ram:000ae656  st.h r17,0x0[r9]
ram:000ae65a  LAB_ram_000ae65a: ld.w 0x10[sp],r25
ram:000ae65e  ld.w 0xc[sp],r26
ram:000ae662  ld.w 0x8[sp],r27
ram:000ae666  ld.w 0x4[sp],r28
ram:000ae66a  ld.w 0x0[sp],r29
ram:000ae66e  ld.w 0x14[sp],lp
ram:000ae672  addi 0x18,sp,sp
ram:000ae676  jmp [lp]
*/
