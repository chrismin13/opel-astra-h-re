// LCD_L0_DrawHLine @ ram:000af19c  (908 bytes)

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
      if ((param_1 & 1) == 0) goto LAB_ram_000af2c8;
      puVar6 = (ushort *)(iVar5 * 2 + g_lcd_draw_buffer);
      uVar4 = *puVar6 ^ 0xff00;
      param_1 = param_1 + 1;
      while( true ) {
        *puVar6 = uVar4;
        iVar5 = iVar5 + 1;
LAB_ram_000af2c8:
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
ram:000af19c  addi -0x18,sp,sp
ram:000af1a0  st.w lp,0x14[sp]
ram:000af1a4  mov r6,lp
ram:000af1a6  st.w r25,0x10[sp]
ram:000af1aa  st.w r26,0xc[sp]
ram:000af1ae  st.w r28,0x4[sp]
ram:000af1b2  st.w r29,0x0[sp]
ram:000af1b6  st.w r27,0x8[sp]
ram:000af1ba  mov 0x10d4fdc,r27
ram:000af1c0  ld.b 0xc[r27],r17
ram:000af1c4  mov r8,r29
ram:000af1c6  mov 0x2000054,r25
ram:000af1cc  mov 0x1082bd4,r28
ram:000af1d2  andi 0x1,r17,r16
ram:000af1d6  bne 0x000af284
ram:000af1d8  shl 0x3,r7
ram:000af1da  mov r7,r10
ram:000af1dc  sar 0x1f,r10
ram:000af1de  shr 0x1d,r10
ram:000af1e0  ld.w 0x0[r28],r12
ram:000af1e4  add r10,r7
ram:000af1e6  sar 0x3,r7
ram:000af1e8  shl 0xa,r7
ram:000af1ea  add r12,r7
ram:000af1ec  sub lp,r29
ram:000af1ee  addi 0x1,r29,r26
ram:000af1f2  mov lp,r29
ram:000af1f4  add r7,r29
ram:000af1f6  br 0x000af200
ram:000af1f8  LAB_ram_000af1f8: jarl 0x00008ac0,lp
ram:000af1fc  jarl 0x00067bb4,lp
ram:000af200  LAB_ram_000af200: mov 0x2000060,r16
ram:000af206  ld.h 0x0[r16],r16
ram:000af20a  shr 0x8,r16
ram:000af20c  bc 0x000af1f8
ram:000af20e  mov 0x2000064,r11
ram:000af214  mov 0x200005e,r14
ram:000af21a  mov 0x2000056,r12
ram:000af220  st.h r29,0x0[r25]
ram:000af224  shr 0x10,r29
ram:000af226  st.h r29,0x0[r12]
ram:000af22a  mov 0x200005a,r10
ram:000af230  movea 0x400,r0,r17
ram:000af234  st.h r17,0x0[r10]
ram:000af238  mov 0x200005c,r16
ram:000af23e  addi -0x1,r26,r15
ram:000af242  st.h r15,0x0[r16]
ram:000af246  st.h r0,0x0[r14]
ram:000af24a  mov 0x2000066,r13
ram:000af250  mov 0xc,r12
ram:000af252  ld.bu 0x1[r27],r16
ram:000af256  st.h r12,0x0[r13]
ram:000af25a  st.h r12,0x0[r11]
ram:000af25e  mov 0x2000068,r17
ram:000af264  st.h r16,0x0[r17]
ram:000af268  mov 0x2000062,r15
ram:000af26e  st.h r0,0x0[r15]
ram:000af272  mov 0x2000060,r14
ram:000af278  movea 0x80,r0,r13
ram:000af27c  st.h r13,0x0[r14]
ram:000af280  jr 0x000af50a
ram:000af284  LAB_ram_000af284: shl 0x9,r7
ram:000af286  mov lp,r9
ram:000af288  sar 0x1,r9
ram:000af28a  add r7,r9
ram:000af28c  andi 0x1,lp,r15
ram:000af290  cmp r0,r16
ram:000af292  be 0x000af2ec
ram:000af294  cmp r0,r15
ram:000af296  be 0x000af2c8
ram:000af298  ld.w 0x0[r28],r13
ram:000af29c  mov r9,r10
ram:000af29e  shl 0x1,r10
ram:000af2a0  add r13,r10
ram:000af2a2  ld.hu 0x0[r10],r8
ram:000af2a6  xori 0xff00,r8,r8
ram:000af2aa  add 0x1,lp
ram:000af2ac  br 0x000af2c2
ram:000af2ae  LAB_ram_000af2ae: ld.w 0x0[r28],r11
ram:000af2b2  mov r9,r10
ram:000af2b4  shl 0x1,r10
ram:000af2b6  add r11,r10
ram:000af2b8  ld.hu 0x0[r10],r8
ram:000af2bc  add 0x2,lp
ram:000af2be  xori 0xffff,r8,r8
ram:000af2c2  LAB_ram_000af2c2: st.h r8,0x0[r10]
ram:000af2c6  add 0x1,r9
ram:000af2c8  LAB_ram_000af2c8: cmp r29,lp
ram:000af2ca  blt 0x000af2ae
ram:000af2cc  shr 0x1,r29
ram:000af2ce  bnc 0x000af2d4
ram:000af2d0  jr 0x000af50a
ram:000af2d4  LAB_ram_000af2d4: ld.w 0x0[r28],r16
ram:000af2d8  shl 0x1,r9
ram:000af2da  add r16,r9
ram:000af2dc  ld.hu 0x0[r9],r8
ram:000af2e0  xori 0xff,r8,r8
ram:000af2e4  st.h r8,0x0[r9]
ram:000af2e8  jr 0x000af50a
ram:000af2ec  LAB_ram_000af2ec: cmp r0,r15
ram:000af2ee  be 0x000af312
ram:000af2f0  ld.w 0x0[r28],r13
ram:000af2f4  mov r9,r12
ram:000af2f6  shl 0x1,r12
ram:000af2f8  ld.bu 0x1[r27],r17
ram:000af2fc  add r13,r12
ram:000af2fe  ld.hu 0x0[r12],r8
ram:000af302  add 0x1,lp
ram:000af304  shl 0x8,r17
ram:000af306  add 0x1,r9
ram:000af308  andi 0xff,r8,r11
ram:000af30c  or r11,r17
ram:000af30e  st.h r17,0x0[r12]
ram:000af312  LAB_ram_000af312: mov 0xc,r15
ram:000af314  addi -0xb,r29,r10
ram:000af318  sub lp,r10
ram:000af31a  mov r10,r14
ram:000af31c  divh r15,r14,r12
ram:000af320  ld.bu 0x1[r27],r13
ram:000af324  mov r12,r11
ram:000af326  mov r13,r8
ram:000af328  shl 0x8,r8
ram:000af32a  or r13,r8
ram:000af32c  cmp r0,r12
ram:000af32e  setfne r13
ram:000af332  subr r0,r13
ram:000af334  sar 0x1f,r11
ram:000af336  and r13,r11
ram:000af338  andi 0xc,r11,r17
ram:000af33c  add r12,r17
ram:000af33e  sub r17,r10
ram:000af340  divh r15,r10
ram:000af342  zxh r8
ram:000af344  addi 0x1,r10,r11
ram:000af348  cmp r0,r11
ram:000af34a  cmovle r0,r11,r26
ram:000af34e  mov r26,r6
ram:000af350  shr 0x1,r6
ram:000af352  be 0x000af3f4
ram:000af354  mov r6,r17
ram:000af356  mul 0x18,r17,r0
ram:000af35a  ld.w 0x0[r28],r7
ram:000af35e  add r17,lp
ram:000af360  LAB_ram_000af360: mov r9,r14
ram:000af362  shl 0x1,r14
ram:000af364  add r7,r14
ram:000af366  st.h r8,0x0[r14]
ram:000af36a  addi 0x1,r9,r13
ram:000af36e  shl 0x1,r13
ram:000af370  add r7,r13
ram:000af372  st.h r8,0x0[r13]
ram:000af376  addi 0x2,r9,r10
ram:000af37a  shl 0x1,r10
ram:000af37c  add r7,r10
ram:000af37e  st.h r8,0x0[r10]
ram:000af382  addi 0x3,r9,r15
ram:000af386  shl 0x1,r15
ram:000af388  add r7,r15
ram:000af38a  st.h r8,0x0[r15]
ram:000af38e  addi 0x4,r9,r12
ram:000af392  shl 0x1,r12
ram:000af394  add r7,r12
ram:000af396  st.h r8,0x0[r12]
ram:000af39a  addi 0x5,r9,r17
ram:000af39e  shl 0x1,r17
ram:000af3a0  add r7,r17
ram:000af3a2  st.h r8,0x0[r17]
ram:000af3a6  add 0x6,r9
ram:000af3a8  mov r9,r13
ram:000af3aa  shl 0x1,r13
ram:000af3ac  add r7,r13
ram:000af3ae  st.h r8,0x0[r13]
ram:000af3b2  addi 0x1,r9,r12
ram:000af3b6  shl 0x1,r12
ram:000af3b8  add r7,r12
ram:000af3ba  st.h r8,0x0[r12]
ram:000af3be  addi 0x2,r9,r17
ram:000af3c2  shl 0x1,r17
ram:000af3c4  add r7,r17
ram:000af3c6  st.h r8,0x0[r17]
ram:000af3ca  addi 0x3,r9,r14
ram:000af3ce  shl 0x1,r14
ram:000af3d0  add r7,r14
ram:000af3d2  st.h r8,0x0[r14]
ram:000af3d6  addi 0x4,r9,r11
ram:000af3da  shl 0x1,r11
ram:000af3dc  add r7,r11
ram:000af3de  st.h r8,0x0[r11]
ram:000af3e2  addi 0x5,r9,r16
ram:000af3e6  shl 0x1,r16
ram:000af3e8  add r7,r16
ram:000af3ea  st.h r8,0x0[r16]
ram:000af3ee  add 0x6,r9
ram:000af3f0  add -0x1,r6
ram:000af3f2  bne 0x000af360
ram:000af3f4  LAB_ram_000af3f4: andi 0x1,r26,r6
ram:000af3f8  be 0x000af452
ram:000af3fa  mov r6,r13
ram:000af3fc  mul 0xc,r13,r0
ram:000af400  ld.w 0x0[r28],r12
ram:000af404  add r13,lp
ram:000af406  LAB_ram_000af406: mov r9,r10
ram:000af408  shl 0x1,r10
ram:000af40a  add r12,r10
ram:000af40c  st.h r8,0x0[r10]
ram:000af410  addi 0x1,r9,r17
ram:000af414  shl 0x1,r17
ram:000af416  add r12,r17
ram:000af418  st.h r8,0x0[r17]
ram:000af41c  addi 0x2,r9,r14
ram:000af420  shl 0x1,r14
ram:000af422  add r12,r14
ram:000af424  st.h r8,0x0[r14]
ram:000af428  addi 0x3,r9,r11
ram:000af42c  shl 0x1,r11
ram:000af42e  add r12,r11
ram:000af430  st.h r8,0x0[r11]
ram:000af434  addi 0x4,r9,r16
ram:000af438  shl 0x1,r16
ram:000af43a  add r12,r16
ram:000af43c  st.h r8,0x0[r16]
ram:000af440  addi 0x5,r9,r13
ram:000af444  shl 0x1,r13
ram:000af446  add r12,r13
ram:000af448  st.h r8,0x0[r13]
ram:000af44c  add 0x6,r9
ram:000af44e  add -0x1,r6
ram:000af450  bne 0x000af406
ram:000af452  LAB_ram_000af452: addi -0x1,r29,r10
ram:000af456  sub lp,r10
ram:000af458  sar 0x1,r10
ram:000af45a  addi 0x1,r10,r15
ram:000af45e  cmp r0,r15
ram:000af460  cmovle r0,r15,r17
ram:000af464  mov r17,r15
ram:000af466  shr 0x3,r15
ram:000af468  be 0x000af4d2
ram:000af46a  ld.w 0x0[r28],r11
ram:000af46e  LAB_ram_000af46e: mov r9,r10
ram:000af470  shl 0x1,r10
ram:000af472  add r11,r10
ram:000af474  st.h r8,0x0[r10]
ram:000af478  add 0x1,r9
ram:000af47a  mov r9,r16
ram:000af47c  shl 0x1,r16
ram:000af47e  add r11,r16
ram:000af480  st.h r8,0x0[r16]
ram:000af484  add 0x1,r9
ram:000af486  mov r9,r14
ram:000af488  shl 0x1,r14
ram:000af48a  add r11,r14
ram:000af48c  st.h r8,0x0[r14]
ram:000af490  add 0x1,r9
ram:000af492  mov r9,r12
ram:000af494  shl 0x1,r12
ram:000af496  add r11,r12
ram:000af498  st.h r8,0x0[r12]
ram:000af49c  add 0x1,r9
ram:000af49e  mov r9,r10
ram:000af4a0  shl 0x1,r10
ram:000af4a2  add r11,r10
ram:000af4a4  st.h r8,0x0[r10]
ram:000af4a8  add 0x1,r9
ram:000af4aa  mov r9,r16
ram:000af4ac  shl 0x1,r16
ram:000af4ae  add r11,r16
ram:000af4b0  st.h r8,0x0[r16]
ram:000af4b4  add 0x1,r9
ram:000af4b6  mov r9,r14
ram:000af4b8  shl 0x1,r14
ram:000af4ba  add r11,r14
ram:000af4bc  st.h r8,0x0[r14]
ram:000af4c0  add 0x1,r9
ram:000af4c2  mov r9,r12
ram:000af4c4  shl 0x1,r12
ram:000af4c6  add r11,r12
ram:000af4c8  st.h r8,0x0[r12]
ram:000af4cc  add 0x1,r9
ram:000af4ce  add -0x1,r15
ram:000af4d0  bne 0x000af46e
ram:000af4d2  LAB_ram_000af4d2: andi 0x7,r17,r15
ram:000af4d6  be 0x000af4ec
ram:000af4d8  ld.w 0x0[r28],r10
ram:000af4dc  LAB_ram_000af4dc: mov r9,r16
ram:000af4de  shl 0x1,r16
ram:000af4e0  add r10,r16
ram:000af4e2  st.h r8,0x0[r16]
ram:000af4e6  add 0x1,r9
ram:000af4e8  add -0x1,r15
ram:000af4ea  bne 0x000af4dc
ram:000af4ec  LAB_ram_000af4ec: shr 0x1,r29
ram:000af4ee  bc 0x000af50a
ram:000af4f0  ld.w 0x0[r28],r13
ram:000af4f4  shl 0x1,r9
ram:000af4f6  add r13,r9
ram:000af4f8  ld.hu 0x0[r9],r8
ram:000af4fc  ld.bu 0x1[r27],r17
ram:000af500  andi 0xff00,r8,r11
ram:000af504  or r11,r17
ram:000af506  st.h r17,0x0[r9]
ram:000af50a  LAB_ram_000af50a: ld.w 0x10[sp],r25
ram:000af50e  ld.w 0xc[sp],r26
ram:000af512  ld.w 0x8[sp],r27
ram:000af516  ld.w 0x4[sp],r28
ram:000af51a  ld.w 0x0[sp],r29
ram:000af51e  ld.w 0x14[sp],lp
ram:000af522  addi 0x18,sp,sp
ram:000af526  jmp [lp]
*/
