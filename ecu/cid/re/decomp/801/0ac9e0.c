// lcd_draw_line_4bpp @ ram:000ac9e0  (658 bytes)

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
    if ((param_1 & 1) == 0) goto LAB_ram_000acc02;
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
LAB_ram_000acc02:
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
ram:000ac9e0  addi -0x2c,sp,sp
ram:000ac9e4  st.w lp,0x28[sp]
ram:000ac9e8  st.w r27,0x8[sp]
ram:000ac9ec  mov r6,r27
ram:000ac9ee  st.w r21,0x20[sp]
ram:000ac9f2  mov r7,r21
ram:000ac9f4  st.w r25,0x10[sp]
ram:000ac9f8  ld.w 0x2c[sp],r25
ram:000ac9fc  st.w r20,0x24[sp]
ram:000aca00  ld.w 0x30[sp],r20
ram:000aca04  st.w r22,0x1c[sp]
ram:000aca08  st.w r23,0x18[sp]
ram:000aca0c  st.w r24,0x14[sp]
ram:000aca10  st.w r28,0x4[sp]
ram:000aca14  st.w r29,0x0[sp]
ram:000aca18  st.w r26,0xc[sp]
ram:000aca1c  mov r8,r26
ram:000aca1e  ld.bu 0x0[r26],r29
ram:000aca22  shr 0x1,r9
ram:000aca24  bnc 0x000aca30
ram:000aca26  add 0x1,r27
ram:000aca28  mov 0x1,r28
ram:000aca2a  shl 0x4,r29
ram:000aca2c  zxb r29
ram:000aca2e  br 0x000aca32
ram:000aca30  LAB_ram_000aca30: mov 0x2,r28
ram:000aca32  LAB_ram_000aca32: movhi 0x10d,r0,r16
ram:000aca36  ld.b 0x4fe8[r16],r16
ram:000aca3a  mov 0x1082bd4,r22
ram:000aca40  shr 0x2,r16
ram:000aca42  bc 0x000aca48
ram:000aca44  jr 0x000acb5c
ram:000aca48  LAB_ram_000aca48: cmp r0,r20
ram:000aca4a  be 0x000acae2
ram:000aca4c  br 0x000aca5a
ram:000aca4e  LAB_ram_000aca4e: cmp r0,r28
ram:000aca50  bne 0x000aca5a
ram:000aca52  ld.bu 0x1[r26],r29
ram:000aca56  add 0x1,r26
ram:000aca58  mov 0x2,r28
ram:000aca5a  LAB_ram_000aca5a: andi 0xf0,r29,r11
ram:000aca5e  be 0x000acac4
ram:000aca60  mov r29,r13
ram:000aca62  shr 0x4,r13
ram:000aca64  andi 0xf,r13,r13
ram:000aca68  add r20,r13
ram:000aca6a  ld.bu 0x0[r13],r17
ram:000aca6e  mov r21,r15
ram:000aca70  shl 0x9,r15
ram:000aca72  mov r27,r24
ram:000aca74  mov r17,r23
ram:000aca76  zxb r23
ram:000aca78  sar 0x1,r24
ram:000aca7a  add r15,r24
ram:000aca7c  br 0x000aca86
ram:000aca7e  LAB_ram_000aca7e: jarl 0x00008ac0,lp
ram:000aca82  jarl 0x00067bb4,lp
ram:000aca86  LAB_ram_000aca86: movhi 0x200,r0,r11
ram:000aca8a  ld.h 0x60[r11],r11
ram:000aca8e  shr 0x8,r11
ram:000aca90  bc 0x000aca7e
ram:000aca92  ld.w 0x0[r22],r15
ram:000aca96  mov r24,r16
ram:000aca98  shl 0x1,r16
ram:000aca9a  andi 0x1,r27,r10
ram:000aca9e  add r15,r16
ram:000acaa0  ld.hu 0x0[r16],r15
ram:000acaa4  cmp 0x1,r10
ram:000acaa6  bc 0x000acaac
ram:000acaa8  be 0x000acab8
ram:000acaaa  br 0x000acac0
ram:000acaac  LAB_ram_000acaac: movea -0x100,r0,r12
ram:000acab0  and r12,r15
ram:000acab2  or r23,r15
ram:000acab4  zxh r15
ram:000acab6  br 0x000acac0
ram:000acab8  LAB_ram_000acab8: zxb r15
ram:000acaba  shl 0x8,r23
ram:000acabc  or r23,r15
ram:000acabe  zxh r15
ram:000acac0  LAB_ram_000acac0: st.h r15,0x0[r16]
ram:000acac4  LAB_ram_000acac4: add -0x1,r28
ram:000acac6  zxb r28
ram:000acac8  shl 0x4,r29
ram:000acaca  zxb r29
ram:000acacc  add 0x1,r27
ram:000acace  add -0x1,r25
ram:000acad0  bne 0x000aca4e
ram:000acad2  jr 0x000acc40
ram:000acad6  LAB_ram_000acad6: cmp r0,r28
ram:000acad8  bne 0x000acae2
ram:000acada  ld.bu 0x1[r26],r29
ram:000acade  add 0x1,r26
ram:000acae0  mov 0x2,r28
ram:000acae2  LAB_ram_000acae2: andi 0xf0,r29,r14
ram:000acae6  be 0x000acb4c
ram:000acae8  mov r21,r15
ram:000acaea  shl 0x9,r15
ram:000acaec  mov r27,r24
ram:000acaee  sar 0x1,r24
ram:000acaf0  add r15,r24
ram:000acaf2  br 0x000acafc
ram:000acaf4  LAB_ram_000acaf4: jarl 0x00008ac0,lp
ram:000acaf8  jarl 0x00067bb4,lp
ram:000acafc  LAB_ram_000acafc: movhi 0x200,r0,r11
ram:000acb00  ld.h 0x60[r11],r11
ram:000acb04  shr 0x8,r11
ram:000acb06  bc 0x000acaf4
ram:000acb08  ld.w 0x0[r22],r15
ram:000acb0c  mov r24,r16
ram:000acb0e  shl 0x1,r16
ram:000acb10  andi 0x1,r27,r10
ram:000acb14  add r15,r16
ram:000acb16  ld.hu 0x0[r16],r11
ram:000acb1a  cmp 0x1,r10
ram:000acb1c  bc 0x000acb22
ram:000acb1e  be 0x000acb36
ram:000acb20  br 0x000acb48
ram:000acb22  LAB_ram_000acb22: movea -0x100,r0,r14
ram:000acb26  and r11,r14
ram:000acb28  mov r29,r17
ram:000acb2a  shr 0x4,r17
ram:000acb2c  andi 0xf,r17,r11
ram:000acb30  or r14,r11
ram:000acb32  zxh r11
ram:000acb34  br 0x000acb48
ram:000acb36  LAB_ram_000acb36: mov r11,r15
ram:000acb38  zxb r15
ram:000acb3a  mov r29,r14
ram:000acb3c  shr 0x4,r14
ram:000acb3e  andi 0xf,r14,r11
ram:000acb42  shl 0x8,r11
ram:000acb44  or r15,r11
ram:000acb46  zxh r11
ram:000acb48  LAB_ram_000acb48: st.h r11,0x0[r16]
ram:000acb4c  LAB_ram_000acb4c: add -0x1,r28
ram:000acb4e  zxb r28
ram:000acb50  shl 0x4,r29
ram:000acb52  zxb r29
ram:000acb54  add 0x1,r27
ram:000acb56  add -0x1,r25
ram:000acb58  bne 0x000acad6
ram:000acb5a  br 0x000acc40
ram:000acb5c  LAB_ram_000acb5c: shl 0x9,r21
ram:000acb5e  mov r27,r9
ram:000acb60  sar 0x1,r9
ram:000acb62  add r21,r9
ram:000acb64  shr 0x1,r27
ram:000acb66  bnc 0x000acc02
ram:000acb68  ld.w 0x0[r22],r17
ram:000acb6c  mov r9,r11
ram:000acb6e  shl 0x1,r11
ram:000acb70  add r17,r11
ram:000acb72  ld.hu 0x0[r11],r10
ram:000acb76  cmp r0,r20
ram:000acb78  be 0x000acb8a
ram:000acb7a  mov r29,r16
ram:000acb7c  shr 0x4,r16
ram:000acb7e  andi 0xf,r16,r16
ram:000acb82  add r20,r16
ram:000acb84  ld.bu 0x0[r16],r16
ram:000acb88  br 0x000acb92
ram:000acb8a  LAB_ram_000acb8a: mov r29,r12
ram:000acb8c  shr 0x4,r12
ram:000acb8e  andi 0xf,r12,r16
ram:000acb92  LAB_ram_000acb92: zxb r10
ram:000acb94  shl 0x8,r16
ram:000acb96  or r16,r10
ram:000acb98  add -0x1,r25
ram:000acb9a  add -0x1,r28
ram:000acb9c  zxb r28
ram:000acb9e  shl 0x4,r29
ram:000acba0  zxb r29
ram:000acba2  br 0x000acbfc
ram:000acba4  LAB_ram_000acba4: andi 0x1,r28,r12
ram:000acba8  bne 0x000acbc4
ram:000acbaa  cmp r0,r28
ram:000acbac  bne 0x000acbb6
ram:000acbae  ld.bu 0x1[r26],r29
ram:000acbb2  add 0x1,r26
ram:000acbb4  br 0x000acbb8
ram:000acbb6  LAB_ram_000acbb6: mov 0x0,r28
ram:000acbb8  LAB_ram_000acbb8: mov r29,r15
ram:000acbba  shr 0x4,r15
ram:000acbbc  zxb r15
ram:000acbbe  andi 0xf,r29,r13
ram:000acbc2  br 0x000acbdc
ram:000acbc4  LAB_ram_000acbc4: shr 0x4,r29
ram:000acbc6  andi 0xf,r29,r15
ram:000acbca  ld.bu 0x1[r26],r29
ram:000acbce  add 0x1,r26
ram:000acbd0  mov r29,r17
ram:000acbd2  sar 0x4,r17
ram:000acbd4  mov r17,r13
ram:000acbd6  zxb r13
ram:000acbd8  shl 0x4,r29
ram:000acbda  zxb r29
ram:000acbdc  LAB_ram_000acbdc: add r20,r15
ram:000acbde  ld.bu 0x0[r15],r14
ram:000acbe2  ld.w 0x0[r22],r15
ram:000acbe6  mov r9,r11
ram:000acbe8  add r20,r13
ram:000acbea  ld.bu 0x0[r13],r12
ram:000acbee  shl 0x1,r11
ram:000acbf0  add r15,r11
ram:000acbf2  add -0x2,r25
ram:000acbf4  shl 0x8,r12
ram:000acbf6  or r14,r12
ram:000acbf8  andi 0xffff,r12,r10
ram:000acbfc  LAB_ram_000acbfc: st.h r10,0x0[r11]
ram:000acc00  add 0x1,r9
ram:000acc02  LAB_ram_000acc02: cmp 0x2,r25
ram:000acc04  bge 0x000acba4
ram:000acc06  cmp r0,r25
ram:000acc08  ble 0x000acc40
ram:000acc0a  ld.w 0x0[r22],r13
ram:000acc0e  shl 0x1,r9
ram:000acc10  add r13,r9
ram:000acc12  ld.hu 0x0[r9],r13
ram:000acc16  cmp r0,r28
ram:000acc18  bne 0x000acc1e
ram:000acc1a  ld.bu 0x1[r26],r29
ram:000acc1e  LAB_ram_000acc1e: cmp r0,r20
ram:000acc20  be 0x000acc30
ram:000acc22  shr 0x4,r29
ram:000acc24  andi 0xf,r29,r11
ram:000acc28  add r20,r11
ram:000acc2a  ld.bu 0x0[r11],r10
ram:000acc2e  br 0x000acc36
ram:000acc30  LAB_ram_000acc30: shr 0x4,r29
ram:000acc32  andi 0xf,r29,r10
ram:000acc36  LAB_ram_000acc36: andi 0xff00,r13,r12
ram:000acc3a  or r12,r10
ram:000acc3c  st.h r10,0x0[r9]
ram:000acc40  LAB_ram_000acc40: ld.w 0x24[sp],r20
ram:000acc44  ld.w 0x20[sp],r21
ram:000acc48  ld.w 0x1c[sp],r22
ram:000acc4c  ld.w 0x18[sp],r23
ram:000acc50  ld.w 0x14[sp],r24
ram:000acc54  ld.w 0x10[sp],r25
ram:000acc58  ld.w 0xc[sp],r26
ram:000acc5c  ld.w 0x8[sp],r27
ram:000acc60  ld.w 0x4[sp],r28
ram:000acc64  ld.w 0x0[sp],r29
ram:000acc68  ld.w 0x28[sp],lp
ram:000acc6c  addi 0x2c,sp,sp
ram:000acc70  jmp [lp]
*/
