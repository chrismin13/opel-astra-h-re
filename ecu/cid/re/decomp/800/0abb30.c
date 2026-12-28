// lcd_draw_line_4bpp @ ram:000abb30  (658 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Not called (inlined) */

void lcd_draw_line_4bpp(uint param_1,int param_2,byte *param_3,uint param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  ushort uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  bool bVar11;
  
  uVar10 = (uint)*param_3;
  if ((param_4 & 1) == 0) {
    bVar9 = 2;
  }
  else {
    param_1 = param_1 + 1;
    bVar9 = 1;
    uVar10 = (uVar10 & 0xf) << 4;
  }
  if ((g_lcd_draw_mode & 2) == 0) {
    iVar3 = ((int)param_1 >> 1) + param_2 * 0x200;
    if ((param_1 & 1) == 0) goto LAB_ram_000abd52;
    puVar6 = (undefined2 *)(iVar3 * 2 + g_lcd_draw_buffer);
    if (param_6 == 0) {
      uVar8 = uVar10 >> 4;
    }
    else {
      uVar8 = (uint)*(byte *)((uVar10 >> 4) + param_6);
    }
    uVar5 = (uint)(byte)*puVar6 | uVar8 << 8;
    param_5 = param_5 + -1;
    bVar9 = bVar9 - 1;
    uVar8 = (uVar10 & 0xf) << 4;
    while( true ) {
      *puVar6 = (short)uVar5;
      iVar3 = iVar3 + 1;
      uVar10 = uVar8;
LAB_ram_000abd52:
      if (param_5 < 2) break;
      if ((bVar9 & 1) == 0) {
        if (bVar9 == 0) {
          uVar10 = (uint)param_3[1];
          param_3 = param_3 + 1;
        }
        else {
          bVar9 = 0;
        }
        uVar5 = uVar10 & 0xf;
        uVar8 = uVar10;
      }
      else {
        pbVar1 = param_3 + 1;
        param_3 = param_3 + 1;
        uVar5 = (int)(uint)*pbVar1 >> 4;
        uVar8 = (*pbVar1 & 0xf) << 4;
      }
      puVar6 = (undefined2 *)(iVar3 * 2 + g_lcd_draw_buffer);
      param_5 = param_5 + -2;
      uVar5 = (uint)CONCAT11(*(undefined1 *)(uVar5 + param_6),
                             *(undefined1 *)((uVar10 >> 4) + param_6));
    }
    if (0 < param_5) {
      puVar4 = (ushort *)(iVar3 * 2 + g_lcd_draw_buffer);
      if (bVar9 == 0) {
        uVar10 = (uint)param_3[1];
      }
      if (param_6 == 0) {
        uVar7 = (ushort)(uVar10 >> 4);
      }
      else {
        uVar7 = (ushort)*(byte *)((uVar10 >> 4) + param_6);
      }
      *puVar4 = uVar7 | *puVar4 & 0xff00;
    }
  }
  else if (param_6 == 0) {
    while( true ) {
      if ((uVar10 & 0xf0) != 0) {
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          os_schedule();
          CDisplayManager_StaticLog_copy();
        }
        puVar4 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
        uVar7 = *puVar4;
        if ((param_1 & 1) == 0) {
          uVar7 = (ushort)(uVar10 >> 4) | uVar7 & 0xff00;
        }
        else if ((param_1 & 1) == 1) {
          uVar7 = (ushort)((uVar10 >> 4) << 8) | uVar7 & 0xff;
        }
        *puVar4 = uVar7;
      }
      bVar9 = bVar9 - 1;
      uVar10 = (uVar10 & 0xf) << 4;
      param_1 = param_1 + 1;
      bVar11 = param_5 == 1;
      param_5 = param_5 + -1;
      if (bVar11) break;
      if (bVar9 == 0) {
        uVar10 = (uint)param_3[1];
        param_3 = param_3 + 1;
        bVar9 = 2;
      }
    }
  }
  else {
    while( true ) {
      if ((uVar10 & 0xf0) != 0) {
        bVar2 = *(byte *)((uVar10 >> 4) + param_6);
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          os_schedule();
          CDisplayManager_StaticLog_copy();
        }
        puVar4 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
        uVar7 = *puVar4;
        if ((param_1 & 1) == 0) {
          uVar7 = uVar7 & 0xff00 | (ushort)bVar2;
        }
        else if ((param_1 & 1) == 1) {
          uVar7 = uVar7 & 0xff | (ushort)bVar2 << 8;
        }
        *puVar4 = uVar7;
      }
      bVar9 = bVar9 - 1;
      uVar10 = (uVar10 & 0xf) << 4;
      param_1 = param_1 + 1;
      bVar11 = param_5 == 1;
      param_5 = param_5 + -1;
      if (bVar11) break;
      if (bVar9 == 0) {
        uVar10 = (uint)param_3[1];
        param_3 = param_3 + 1;
        bVar9 = 2;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000abb30  addi -0x2c,sp,sp
ram:000abb34  st.w lp,0x28[sp]
ram:000abb38  st.w r27,0x8[sp]
ram:000abb3c  mov r6,r27
ram:000abb3e  st.w r21,0x20[sp]
ram:000abb42  mov r7,r21
ram:000abb44  st.w r25,0x10[sp]
ram:000abb48  ld.w 0x2c[sp],r25
ram:000abb4c  st.w r20,0x24[sp]
ram:000abb50  ld.w 0x30[sp],r20
ram:000abb54  st.w r22,0x1c[sp]
ram:000abb58  st.w r23,0x18[sp]
ram:000abb5c  st.w r24,0x14[sp]
ram:000abb60  st.w r28,0x4[sp]
ram:000abb64  st.w r29,0x0[sp]
ram:000abb68  st.w r26,0xc[sp]
ram:000abb6c  mov r8,r26
ram:000abb6e  ld.bu 0x0[r26],r29
ram:000abb72  shr 0x1,r9
ram:000abb74  bnc 0x000abb80
ram:000abb76  add 0x1,r27
ram:000abb78  mov 0x1,r28
ram:000abb7a  shl 0x4,r29
ram:000abb7c  zxb r29
ram:000abb7e  br 0x000abb82
ram:000abb80  LAB_ram_000abb80: mov 0x2,r28
ram:000abb82  LAB_ram_000abb82: movhi 0x10d,r0,r16
ram:000abb86  ld.b 0x46c0[r16],r16
ram:000abb8a  mov 0x1082bd4,r22
ram:000abb90  shr 0x2,r16
ram:000abb92  bc 0x000abb98
ram:000abb94  jr 0x000abcac
ram:000abb98  LAB_ram_000abb98: cmp r0,r20
ram:000abb9a  be 0x000abc32
ram:000abb9c  br 0x000abbaa
ram:000abb9e  LAB_ram_000abb9e: cmp r0,r28
ram:000abba0  bne 0x000abbaa
ram:000abba2  ld.bu 0x1[r26],r29
ram:000abba6  add 0x1,r26
ram:000abba8  mov 0x2,r28
ram:000abbaa  LAB_ram_000abbaa: andi 0xf0,r29,r11
ram:000abbae  be 0x000abc14
ram:000abbb0  mov r29,r13
ram:000abbb2  shr 0x4,r13
ram:000abbb4  andi 0xf,r13,r13
ram:000abbb8  add r20,r13
ram:000abbba  ld.bu 0x0[r13],r17
ram:000abbbe  mov r21,r15
ram:000abbc0  shl 0x9,r15
ram:000abbc2  mov r27,r24
ram:000abbc4  mov r17,r23
ram:000abbc6  zxb r23
ram:000abbc8  sar 0x1,r24
ram:000abbca  add r15,r24
ram:000abbcc  br 0x000abbd6
ram:000abbce  LAB_ram_000abbce: jarl 0x00008ac0,lp
ram:000abbd2  jarl 0x00067a92,lp
ram:000abbd6  LAB_ram_000abbd6: movhi 0x200,r0,r11
ram:000abbda  ld.h 0x60[r11],r11
ram:000abbde  shr 0x8,r11
ram:000abbe0  bc 0x000abbce
ram:000abbe2  ld.w 0x0[r22],r15
ram:000abbe6  mov r24,r16
ram:000abbe8  shl 0x1,r16
ram:000abbea  andi 0x1,r27,r10
ram:000abbee  add r15,r16
ram:000abbf0  ld.hu 0x0[r16],r15
ram:000abbf4  cmp 0x1,r10
ram:000abbf6  bc 0x000abbfc
ram:000abbf8  be 0x000abc08
ram:000abbfa  br 0x000abc10
ram:000abbfc  LAB_ram_000abbfc: movea -0x100,r0,r12
ram:000abc00  and r12,r15
ram:000abc02  or r23,r15
ram:000abc04  zxh r15
ram:000abc06  br 0x000abc10
ram:000abc08  LAB_ram_000abc08: zxb r15
ram:000abc0a  shl 0x8,r23
ram:000abc0c  or r23,r15
ram:000abc0e  zxh r15
ram:000abc10  LAB_ram_000abc10: st.h r15,0x0[r16]
ram:000abc14  LAB_ram_000abc14: add -0x1,r28
ram:000abc16  zxb r28
ram:000abc18  shl 0x4,r29
ram:000abc1a  zxb r29
ram:000abc1c  add 0x1,r27
ram:000abc1e  add -0x1,r25
ram:000abc20  bne 0x000abb9e
ram:000abc22  jr 0x000abd90
ram:000abc26  LAB_ram_000abc26: cmp r0,r28
ram:000abc28  bne 0x000abc32
ram:000abc2a  ld.bu 0x1[r26],r29
ram:000abc2e  add 0x1,r26
ram:000abc30  mov 0x2,r28
ram:000abc32  LAB_ram_000abc32: andi 0xf0,r29,r14
ram:000abc36  be 0x000abc9c
ram:000abc38  mov r21,r15
ram:000abc3a  shl 0x9,r15
ram:000abc3c  mov r27,r24
ram:000abc3e  sar 0x1,r24
ram:000abc40  add r15,r24
ram:000abc42  br 0x000abc4c
ram:000abc44  LAB_ram_000abc44: jarl 0x00008ac0,lp
ram:000abc48  jarl 0x00067a92,lp
ram:000abc4c  LAB_ram_000abc4c: movhi 0x200,r0,r11
ram:000abc50  ld.h 0x60[r11],r11
ram:000abc54  shr 0x8,r11
ram:000abc56  bc 0x000abc44
ram:000abc58  ld.w 0x0[r22],r15
ram:000abc5c  mov r24,r16
ram:000abc5e  shl 0x1,r16
ram:000abc60  andi 0x1,r27,r10
ram:000abc64  add r15,r16
ram:000abc66  ld.hu 0x0[r16],r11
ram:000abc6a  cmp 0x1,r10
ram:000abc6c  bc 0x000abc72
ram:000abc6e  be 0x000abc86
ram:000abc70  br 0x000abc98
ram:000abc72  LAB_ram_000abc72: movea -0x100,r0,r14
ram:000abc76  and r11,r14
ram:000abc78  mov r29,r17
ram:000abc7a  shr 0x4,r17
ram:000abc7c  andi 0xf,r17,r11
ram:000abc80  or r14,r11
ram:000abc82  zxh r11
ram:000abc84  br 0x000abc98
ram:000abc86  LAB_ram_000abc86: mov r11,r15
ram:000abc88  zxb r15
ram:000abc8a  mov r29,r14
ram:000abc8c  shr 0x4,r14
ram:000abc8e  andi 0xf,r14,r11
ram:000abc92  shl 0x8,r11
ram:000abc94  or r15,r11
ram:000abc96  zxh r11
ram:000abc98  LAB_ram_000abc98: st.h r11,0x0[r16]
ram:000abc9c  LAB_ram_000abc9c: add -0x1,r28
ram:000abc9e  zxb r28
ram:000abca0  shl 0x4,r29
ram:000abca2  zxb r29
ram:000abca4  add 0x1,r27
ram:000abca6  add -0x1,r25
ram:000abca8  bne 0x000abc26
ram:000abcaa  br 0x000abd90
ram:000abcac  LAB_ram_000abcac: shl 0x9,r21
ram:000abcae  mov r27,r9
ram:000abcb0  sar 0x1,r9
ram:000abcb2  add r21,r9
ram:000abcb4  shr 0x1,r27
ram:000abcb6  bnc 0x000abd52
ram:000abcb8  ld.w 0x0[r22],r17
ram:000abcbc  mov r9,r11
ram:000abcbe  shl 0x1,r11
ram:000abcc0  add r17,r11
ram:000abcc2  ld.hu 0x0[r11],r10
ram:000abcc6  cmp r0,r20
ram:000abcc8  be 0x000abcda
ram:000abcca  mov r29,r16
ram:000abccc  shr 0x4,r16
ram:000abcce  andi 0xf,r16,r16
ram:000abcd2  add r20,r16
ram:000abcd4  ld.bu 0x0[r16],r16
ram:000abcd8  br 0x000abce2
ram:000abcda  LAB_ram_000abcda: mov r29,r12
ram:000abcdc  shr 0x4,r12
ram:000abcde  andi 0xf,r12,r16
ram:000abce2  LAB_ram_000abce2: zxb r10
ram:000abce4  shl 0x8,r16
ram:000abce6  or r16,r10
ram:000abce8  add -0x1,r25
ram:000abcea  add -0x1,r28
ram:000abcec  zxb r28
ram:000abcee  shl 0x4,r29
ram:000abcf0  zxb r29
ram:000abcf2  br 0x000abd4c
ram:000abcf4  LAB_ram_000abcf4: andi 0x1,r28,r12
ram:000abcf8  bne 0x000abd14
ram:000abcfa  cmp r0,r28
ram:000abcfc  bne 0x000abd06
ram:000abcfe  ld.bu 0x1[r26],r29
ram:000abd02  add 0x1,r26
ram:000abd04  br 0x000abd08
ram:000abd06  LAB_ram_000abd06: mov 0x0,r28
ram:000abd08  LAB_ram_000abd08: mov r29,r15
ram:000abd0a  shr 0x4,r15
ram:000abd0c  zxb r15
ram:000abd0e  andi 0xf,r29,r13
ram:000abd12  br 0x000abd2c
ram:000abd14  LAB_ram_000abd14: shr 0x4,r29
ram:000abd16  andi 0xf,r29,r15
ram:000abd1a  ld.bu 0x1[r26],r29
ram:000abd1e  add 0x1,r26
ram:000abd20  mov r29,r17
ram:000abd22  sar 0x4,r17
ram:000abd24  mov r17,r13
ram:000abd26  zxb r13
ram:000abd28  shl 0x4,r29
ram:000abd2a  zxb r29
ram:000abd2c  LAB_ram_000abd2c: add r20,r15
ram:000abd2e  ld.bu 0x0[r15],r14
ram:000abd32  ld.w 0x0[r22],r15
ram:000abd36  mov r9,r11
ram:000abd38  add r20,r13
ram:000abd3a  ld.bu 0x0[r13],r12
ram:000abd3e  shl 0x1,r11
ram:000abd40  add r15,r11
ram:000abd42  add -0x2,r25
ram:000abd44  shl 0x8,r12
ram:000abd46  or r14,r12
ram:000abd48  andi 0xffff,r12,r10
ram:000abd4c  LAB_ram_000abd4c: st.h r10,0x0[r11]
ram:000abd50  add 0x1,r9
ram:000abd52  LAB_ram_000abd52: cmp 0x2,r25
ram:000abd54  bge 0x000abcf4
ram:000abd56  cmp r0,r25
ram:000abd58  ble 0x000abd90
ram:000abd5a  ld.w 0x0[r22],r13
ram:000abd5e  shl 0x1,r9
ram:000abd60  add r13,r9
ram:000abd62  ld.hu 0x0[r9],r13
ram:000abd66  cmp r0,r28
ram:000abd68  bne 0x000abd6e
ram:000abd6a  ld.bu 0x1[r26],r29
ram:000abd6e  LAB_ram_000abd6e: cmp r0,r20
ram:000abd70  be 0x000abd80
ram:000abd72  shr 0x4,r29
ram:000abd74  andi 0xf,r29,r11
ram:000abd78  add r20,r11
ram:000abd7a  ld.bu 0x0[r11],r10
ram:000abd7e  br 0x000abd86
ram:000abd80  LAB_ram_000abd80: shr 0x4,r29
ram:000abd82  andi 0xf,r29,r10
ram:000abd86  LAB_ram_000abd86: andi 0xff00,r13,r12
ram:000abd8a  or r12,r10
ram:000abd8c  st.h r10,0x0[r9]
ram:000abd90  LAB_ram_000abd90: ld.w 0x24[sp],r20
ram:000abd94  ld.w 0x20[sp],r21
ram:000abd98  ld.w 0x1c[sp],r22
ram:000abd9c  ld.w 0x18[sp],r23
ram:000abda0  ld.w 0x14[sp],r24
ram:000abda4  ld.w 0x10[sp],r25
ram:000abda8  ld.w 0xc[sp],r26
ram:000abdac  ld.w 0x8[sp],r27
ram:000abdb0  ld.w 0x4[sp],r28
ram:000abdb4  ld.w 0x0[sp],r29
ram:000abdb8  ld.w 0x28[sp],lp
ram:000abdbc  addi 0x2c,sp,sp
ram:000abdc0  jmp [lp]
*/
