// LCD_L0_FillRect @ ram:000af528  (1176 bytes)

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
          if ((param_1 & 1) == 0) goto LAB_ram_000af68e;
          puVar5 = (ushort *)(iVar7 * 2 + g_lcd_draw_buffer);
          uVar4 = *puVar5 ^ 0xff00;
          uVar10 = param_1 + 1;
          while( true ) {
            *puVar5 = uVar4;
            iVar7 = iVar7 + 1;
LAB_ram_000af68e:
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
ram:000af528  addi -0x30,sp,sp
ram:000af52c  st.w lp,0x2c[sp]
ram:000af530  st.w r20,0x28[sp]
ram:000af534  mov r6,r20
ram:000af536  st.w r21,0x24[sp]
ram:000af53a  st.w r23,0x1c[sp]
ram:000af53e  st.w r24,0x18[sp]
ram:000af542  st.w r25,0x14[sp]
ram:000af546  st.w r26,0x10[sp]
ram:000af54a  st.w r27,0xc[sp]
ram:000af54e  st.w r28,0x8[sp]
ram:000af552  st.w r29,0x4[sp]
ram:000af556  st.w r22,0x20[sp]
ram:000af55a  mov 0x10d4fdc,r22
ram:000af560  ld.b 0xc[r22],r17
ram:000af564  mov r7,r26
ram:000af566  mov r8,r28
ram:000af568  mov r9,r21
ram:000af56a  shr 0x1,r17
ram:000af56c  bc 0x000af572
ram:000af56e  jr 0x000af8dc
ram:000af572  LAB_ram_000af572: mov 0x1082bd4,r29
ram:000af578  addi 0x1,r22,r25
ram:000af57c  andi 0x1,r28,r13
ram:000af580  setfe r23
ram:000af584  jr 0x000af8d2
ram:000af588  LAB_ram_000af588: ld.b 0xc[r22],r12
ram:000af58c  mov r20,lp
ram:000af58e  andi 0x1,r12,r10
ram:000af592  bne 0x000af648
ram:000af594  mov r28,r16
ram:000af596  sub lp,r16
ram:000af598  addi 0x1,r16,r24
ram:000af59c  mov r26,r10
ram:000af59e  shl 0x3,r10
ram:000af5a0  mov r10,r13
ram:000af5a2  sar 0x1f,r13
ram:000af5a4  shr 0x1d,r13
ram:000af5a6  ld.w 0x0[r29],r15
ram:000af5aa  add r13,r10
ram:000af5ac  sar 0x3,r10
ram:000af5ae  shl 0xa,r10
ram:000af5b0  add r15,r10
ram:000af5b2  mov lp,r27
ram:000af5b4  add r10,r27
ram:000af5b6  br 0x000af5c0
ram:000af5b8  LAB_ram_000af5b8: jarl 0x00008ac0,lp
ram:000af5bc  jarl 0x00067bb4,lp
ram:000af5c0  LAB_ram_000af5c0: mov 0x2000060,r11
ram:000af5c6  ld.h 0x0[r11],r11
ram:000af5ca  shr 0x8,r11
ram:000af5cc  bc 0x000af5b8
ram:000af5ce  mov 0x2000064,r13
ram:000af5d4  mov 0x200005e,r16
ram:000af5da  mov 0x2000056,r14
ram:000af5e0  movhi 0x200,r0,r1
ram:000af5e4  st.h r27,0x54[r1]
ram:000af5e8  shr 0x10,r27
ram:000af5ea  st.h r27,0x0[r14]
ram:000af5ee  mov 0x200005a,r12
ram:000af5f4  movea 0x400,r0,r11
ram:000af5f8  st.h r11,0x0[r12]
ram:000af5fc  mov 0x200005c,r10
ram:000af602  addi -0x1,r24,r17
ram:000af606  st.h r17,0x0[r10]
ram:000af60a  st.h r0,0x0[r16]
ram:000af60e  mov 0x2000066,r15
ram:000af614  mov 0xc,r14
ram:000af616  ld.bu 0x0[r25],r10
ram:000af61a  st.h r14,0x0[r15]
ram:000af61e  st.h r14,0x0[r13]
ram:000af622  mov 0x2000068,r11
ram:000af628  st.h r10,0x0[r11]
ram:000af62c  mov 0x2000062,r17
ram:000af632  st.h r0,0x0[r17]
ram:000af636  mov 0x2000060,r16
ram:000af63c  movea 0x80,r0,r15
ram:000af640  st.h r15,0x0[r16]
ram:000af644  jr 0x000af8d0
ram:000af648  LAB_ram_000af648: mov r26,r13
ram:000af64a  shl 0x9,r13
ram:000af64c  mov lp,r9
ram:000af64e  sar 0x1,r9
ram:000af650  add r13,r9
ram:000af652  andi 0x1,lp,r17
ram:000af656  cmp r0,r10
ram:000af658  be 0x000af6b2
ram:000af65a  cmp r0,r17
ram:000af65c  be 0x000af68e
ram:000af65e  ld.w 0x0[r29],r15
ram:000af662  mov r9,r10
ram:000af664  shl 0x1,r10
ram:000af666  add r15,r10
ram:000af668  ld.hu 0x0[r10],r8
ram:000af66c  xori 0xff00,r8,r8
ram:000af670  add 0x1,lp
ram:000af672  br 0x000af688
ram:000af674  LAB_ram_000af674: ld.w 0x0[r29],r13
ram:000af678  mov r9,r10
ram:000af67a  shl 0x1,r10
ram:000af67c  add r13,r10
ram:000af67e  ld.hu 0x0[r10],r8
ram:000af682  add 0x2,lp
ram:000af684  xori 0xffff,r8,r8
ram:000af688  LAB_ram_000af688: st.h r8,0x0[r10]
ram:000af68c  add 0x1,r9
ram:000af68e  LAB_ram_000af68e: cmp r28,lp
ram:000af690  blt 0x000af674
ram:000af692  cmp r0,r23
ram:000af694  bne 0x000af69a
ram:000af696  jr 0x000af8d0
ram:000af69a  LAB_ram_000af69a: ld.w 0x0[r29],r11
ram:000af69e  shl 0x1,r9
ram:000af6a0  add r11,r9
ram:000af6a2  ld.hu 0x0[r9],r8
ram:000af6a6  xori 0xff,r8,r8
ram:000af6aa  st.h r8,0x0[r9]
ram:000af6ae  jr 0x000af8d0
ram:000af6b2  LAB_ram_000af6b2: cmp r0,r17
ram:000af6b4  be 0x000af6d8
ram:000af6b6  ld.w 0x0[r29],r16
ram:000af6ba  mov r9,r10
ram:000af6bc  shl 0x1,r10
ram:000af6be  ld.bu 0x0[r25],r12
ram:000af6c2  add r16,r10
ram:000af6c4  ld.hu 0x0[r10],r8
ram:000af6c8  add 0x1,lp
ram:000af6ca  shl 0x8,r12
ram:000af6cc  add 0x1,r9
ram:000af6ce  andi 0xff,r8,r14
ram:000af6d2  or r14,r12
ram:000af6d4  st.h r12,0x0[r10]
ram:000af6d8  LAB_ram_000af6d8: mov 0xc,r10
ram:000af6da  addi -0xb,r28,r11
ram:000af6de  sub lp,r11
ram:000af6e0  mov r11,r17
ram:000af6e2  divh r10,r17,r13
ram:000af6e6  ld.bu 0x0[r25],r15
ram:000af6ea  mov r13,r14
ram:000af6ec  mov r15,r8
ram:000af6ee  shl 0x8,r8
ram:000af6f0  or r15,r8
ram:000af6f2  cmp r0,r13
ram:000af6f4  setfne r16
ram:000af6f8  subr r0,r16
ram:000af6fa  sar 0x1f,r14
ram:000af6fc  and r16,r14
ram:000af6fe  andi 0xc,r14,r12
ram:000af702  add r13,r12
ram:000af704  sub r12,r11
ram:000af706  divh r10,r11
ram:000af708  zxh r8
ram:000af70a  addi 0x1,r11,r14
ram:000af70e  cmp r0,r14
ram:000af710  cmovle r0,r14,r27
ram:000af714  mov r27,r6
ram:000af716  shr 0x1,r6
ram:000af718  be 0x000af7ba
ram:000af71a  mov r6,r12
ram:000af71c  mul 0x18,r12,r0
ram:000af720  ld.w 0x0[r29],r7
ram:000af724  add r12,lp
ram:000af726  LAB_ram_000af726: mov r9,r17
ram:000af728  shl 0x1,r17
ram:000af72a  add r7,r17
ram:000af72c  st.h r8,0x0[r17]
ram:000af730  addi 0x1,r9,r16
ram:000af734  shl 0x1,r16
ram:000af736  add r7,r16
ram:000af738  st.h r8,0x0[r16]
ram:000af73c  addi 0x2,r9,r13
ram:000af740  shl 0x1,r13
ram:000af742  add r7,r13
ram:000af744  st.h r8,0x0[r13]
ram:000af748  addi 0x3,r9,r10
ram:000af74c  shl 0x1,r10
ram:000af74e  add r7,r10
ram:000af750  st.h r8,0x0[r10]
ram:000af754  addi 0x4,r9,r15
ram:000af758  shl 0x1,r15
ram:000af75a  add r7,r15
ram:000af75c  st.h r8,0x0[r15]
ram:000af760  addi 0x5,r9,r12
ram:000af764  shl 0x1,r12
ram:000af766  add r7,r12
ram:000af768  st.h r8,0x0[r12]
ram:000af76c  add 0x6,r9
ram:000af76e  mov r9,r16
ram:000af770  shl 0x1,r16
ram:000af772  add r7,r16
ram:000af774  st.h r8,0x0[r16]
ram:000af778  addi 0x1,r9,r15
ram:000af77c  shl 0x1,r15
ram:000af77e  add r7,r15
ram:000af780  st.h r8,0x0[r15]
ram:000af784  addi 0x2,r9,r12
ram:000af788  shl 0x1,r12
ram:000af78a  add r7,r12
ram:000af78c  st.h r8,0x0[r12]
ram:000af790  addi 0x3,r9,r17
ram:000af794  shl 0x1,r17
ram:000af796  add r7,r17
ram:000af798  st.h r8,0x0[r17]
ram:000af79c  addi 0x4,r9,r14
ram:000af7a0  shl 0x1,r14
ram:000af7a2  add r7,r14
ram:000af7a4  st.h r8,0x0[r14]
ram:000af7a8  addi 0x5,r9,r11
ram:000af7ac  shl 0x1,r11
ram:000af7ae  add r7,r11
ram:000af7b0  st.h r8,0x0[r11]
ram:000af7b4  add 0x6,r9
ram:000af7b6  add -0x1,r6
ram:000af7b8  bne 0x000af726
ram:000af7ba  LAB_ram_000af7ba: andi 0x1,r27,r6
ram:000af7be  be 0x000af818
ram:000af7c0  mov r6,r16
ram:000af7c2  mul 0xc,r16,r0
ram:000af7c6  ld.w 0x0[r29],r10
ram:000af7ca  add r16,lp
ram:000af7cc  LAB_ram_000af7cc: mov r9,r13
ram:000af7ce  shl 0x1,r13
ram:000af7d0  add r10,r13
ram:000af7d2  st.h r8,0x0[r13]
ram:000af7d6  addi 0x1,r9,r12
ram:000af7da  shl 0x1,r12
ram:000af7dc  add r10,r12
ram:000af7de  st.h r8,0x0[r12]
ram:000af7e2  addi 0x2,r9,r17
ram:000af7e6  shl 0x1,r17
ram:000af7e8  add r10,r17
ram:000af7ea  st.h r8,0x0[r17]
ram:000af7ee  addi 0x3,r9,r14
ram:000af7f2  shl 0x1,r14
ram:000af7f4  add r10,r14
ram:000af7f6  st.h r8,0x0[r14]
ram:000af7fa  addi 0x4,r9,r11
ram:000af7fe  shl 0x1,r11
ram:000af800  add r10,r11
ram:000af802  st.h r8,0x0[r11]
ram:000af806  addi 0x5,r9,r16
ram:000af80a  shl 0x1,r16
ram:000af80c  add r10,r16
ram:000af80e  st.h r8,0x0[r16]
ram:000af812  add 0x6,r9
ram:000af814  add -0x1,r6
ram:000af816  bne 0x000af7cc
ram:000af818  LAB_ram_000af818: addi -0x1,r28,r13
ram:000af81c  sub lp,r13
ram:000af81e  sar 0x1,r13
ram:000af820  addi 0x1,r13,r10
ram:000af824  cmp r0,r10
ram:000af826  cmovle r0,r10,r14
ram:000af82a  mov r14,r12
ram:000af82c  shr 0x3,r12
ram:000af82e  be 0x000af898
ram:000af830  ld.w 0x0[r29],r10
ram:000af834  LAB_ram_000af834: mov r9,r13
ram:000af836  shl 0x1,r13
ram:000af838  add r10,r13
ram:000af83a  st.h r8,0x0[r13]
ram:000af83e  add 0x1,r9
ram:000af840  mov r9,r11
ram:000af842  shl 0x1,r11
ram:000af844  add r10,r11
ram:000af846  st.h r8,0x0[r11]
ram:000af84a  add 0x1,r9
ram:000af84c  mov r9,r17
ram:000af84e  shl 0x1,r17
ram:000af850  add r10,r17
ram:000af852  st.h r8,0x0[r17]
ram:000af856  add 0x1,r9
ram:000af858  mov r9,r15
ram:000af85a  shl 0x1,r15
ram:000af85c  add r10,r15
ram:000af85e  st.h r8,0x0[r15]
ram:000af862  add 0x1,r9
ram:000af864  mov r9,r13
ram:000af866  shl 0x1,r13
ram:000af868  add r10,r13
ram:000af86a  st.h r8,0x0[r13]
ram:000af86e  add 0x1,r9
ram:000af870  mov r9,r11
ram:000af872  shl 0x1,r11
ram:000af874  add r10,r11
ram:000af876  st.h r8,0x0[r11]
ram:000af87a  add 0x1,r9
ram:000af87c  mov r9,r17
ram:000af87e  shl 0x1,r17
ram:000af880  add r10,r17
ram:000af882  st.h r8,0x0[r17]
ram:000af886  add 0x1,r9
ram:000af888  mov r9,r15
ram:000af88a  shl 0x1,r15
ram:000af88c  add r10,r15
ram:000af88e  st.h r8,0x0[r15]
ram:000af892  add 0x1,r9
ram:000af894  add -0x1,r12
ram:000af896  bne 0x000af834
ram:000af898  LAB_ram_000af898: andi 0x7,r14,r12
ram:000af89c  be 0x000af8b2
ram:000af89e  ld.w 0x0[r29],r10
ram:000af8a2  LAB_ram_000af8a2: mov r9,r11
ram:000af8a4  shl 0x1,r11
ram:000af8a6  add r10,r11
ram:000af8a8  st.h r8,0x0[r11]
ram:000af8ac  add 0x1,r9
ram:000af8ae  add -0x1,r12
ram:000af8b0  bne 0x000af8a2
ram:000af8b2  LAB_ram_000af8b2: cmp r0,r23
ram:000af8b4  be 0x000af8d0
ram:000af8b6  ld.w 0x0[r29],r17
ram:000af8ba  shl 0x1,r9
ram:000af8bc  add r17,r9
ram:000af8be  ld.hu 0x0[r9],r8
ram:000af8c2  ld.bu 0x0[r25],r13
ram:000af8c6  andi 0xff00,r8,r15
ram:000af8ca  or r15,r13
ram:000af8cc  st.h r13,0x0[r9]
ram:000af8d0  LAB_ram_000af8d0: add 0x1,r26
ram:000af8d2  LAB_ram_000af8d2: cmp r21,r26
ram:000af8d4  bgt 0x000af8da
ram:000af8d6  jr 0x000af588
ram:000af8da  LAB_ram_000af8da: br 0x000af98e
ram:000af8dc  LAB_ram_000af8dc: sub r20,r28
ram:000af8de  addi 0x1,r28,r29
ram:000af8e2  mov r26,r10
ram:000af8e4  shl 0x3,r10
ram:000af8e6  mov r10,r15
ram:000af8e8  sar 0x1f,r15
ram:000af8ea  shr 0x1d,r15
ram:000af8ec  movhi 0x108,r0,r17
ram:000af8f0  ld.w 0x2bd4[r17],r17
ram:000af8f4  add r15,r10
ram:000af8f6  sar 0x3,r10
ram:000af8f8  shl 0xa,r10
ram:000af8fa  add r17,r10
ram:000af8fc  add r10,r20
ram:000af8fe  br 0x000af908
ram:000af900  LAB_ram_000af900: jarl 0x00008ac0,lp
ram:000af904  jarl 0x00067bb4,lp
ram:000af908  LAB_ram_000af908: mov 0x2000060,r13
ram:000af90e  ld.h 0x0[r13],r13
ram:000af912  shr 0x8,r13
ram:000af914  bc 0x000af900
ram:000af916  mov 0x2000056,r16
ram:000af91c  movhi 0x200,r0,r1
ram:000af920  st.h r20,0x54[r1]
ram:000af924  shr 0x10,r20
ram:000af926  st.h r20,0x0[r16]
ram:000af92a  mov 0x200005a,r14
ram:000af930  movea 0x400,r0,r13
ram:000af934  st.h r13,0x0[r14]
ram:000af938  mov 0x2000064,r14
ram:000af93e  mov 0x200005e,r10
ram:000af944  sub r26,r21
ram:000af946  mov 0x200005c,r12
ram:000af94c  addi -0x1,r29,r11
ram:000af950  st.h r11,0x0[r12]
ram:000af954  st.h r21,0x0[r10]
ram:000af958  mov 0x2000066,r16
ram:000af95e  mov 0xc,r15
ram:000af960  ld.bu 0x1[r22],r11
ram:000af964  st.h r15,0x0[r16]
ram:000af968  st.h r15,0x0[r14]
ram:000af96c  mov 0x2000068,r12
ram:000af972  st.h r11,0x0[r12]
ram:000af976  mov 0x2000062,r10
ram:000af97c  st.h r0,0x0[r10]
ram:000af980  mov 0x2000060,r17
ram:000af986  movea 0x80,r0,r16
ram:000af98a  st.h r16,0x0[r17]
ram:000af98e  LAB_ram_000af98e: ld.w 0x28[sp],r20
ram:000af992  ld.w 0x24[sp],r21
ram:000af996  ld.w 0x20[sp],r22
ram:000af99a  ld.w 0x1c[sp],r23
ram:000af99e  ld.w 0x18[sp],r24
ram:000af9a2  ld.w 0x14[sp],r25
ram:000af9a6  ld.w 0x10[sp],r26
ram:000af9aa  ld.w 0xc[sp],r27
ram:000af9ae  ld.w 0x8[sp],r28
ram:000af9b2  ld.w 0x4[sp],r29
ram:000af9b6  ld.w 0x2c[sp],lp
ram:000af9ba  addi 0x30,sp,sp
ram:000af9be  jmp [lp]
*/
