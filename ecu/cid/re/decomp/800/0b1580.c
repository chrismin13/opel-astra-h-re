// GL_FillEllipse @ ram:000b1580  (448 bytes)

/* Ellipse as horizontal lines */

void GL_FillEllipse(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  
  sVar12 = (short)param_3;
  uVar5 = (int)sVar12 * (int)sVar12 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
  sVar11 = (short)param_4;
  sVar1 = (short)uVar5;
  uVar13 = (int)sVar1 * (int)sVar11 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000
           + (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
  uVar5 = param_3;
  for (uVar10 = 0; (int)uVar10 <= (int)param_4; uVar10 = uVar10 + 1) {
    uVar7 = (int)sVar12 * (int)sVar12 +
            (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
            (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
    sVar1 = (short)uVar10;
    uVar3 = (int)sVar1 * (int)sVar1 + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000
            + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
    sVar9 = (short)uVar7;
    sVar1 = (short)uVar3;
    while( true ) {
      uVar8 = (int)sVar11 * (int)sVar11 +
              (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000 +
              (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000;
      sVar2 = (short)uVar5;
      uVar4 = (int)sVar2 * (int)sVar2 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000
              + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
      sVar6 = (short)uVar8;
      sVar2 = (short)uVar4;
      if (((int)uVar5 < 1) ||
         ((int)sVar6 * (int)sVar2 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
          (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
          (int)sVar9 * (int)sVar1 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
          (int)(short)((uVar3 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 <=
          (int)((uVar13 >> 1) +
               (int)(short)uVar13 * (int)sVar11 +
               (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000 +
               (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)(short)uVar13 * 0x10000))) break;
      uVar5 = uVar5 - 1;
    }
    LCD_DrawHLine(param_1 - uVar5,uVar10 + param_2,uVar5 + param_1);
    if (uVar10 != 0) {
      LCD_DrawHLine(param_1 - uVar5,param_2 - uVar10,uVar5 + param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b1580  addi -0x28,sp,sp
ram:000b1584  st.w lp,0x24[sp]
ram:000b1588  st.w r23,0x18[sp]
ram:000b158c  st.w r24,0x14[sp]
ram:000b1590  st.w r25,0x10[sp]
ram:000b1594  st.w r26,0xc[sp]
ram:000b1598  st.w r29,0x0[sp]
ram:000b159c  st.w r22,0x1c[sp]
ram:000b15a0  mov r6,r22
ram:000b15a2  st.w r21,0x20[sp]
ram:000b15a6  st.w r28,0x4[sp]
ram:000b15aa  mov r8,r28
ram:000b15ac  mov r28,r11
ram:000b15ae  mov r28,r10
ram:000b15b0  shr 0xf,r10
ram:000b15b2  add 0x1,r10
ram:000b15b4  shr 0x1,r10
ram:000b15b6  mulh r28,r10
ram:000b15b8  mulh r28,r11
ram:000b15ba  st.w r27,0x8[sp]
ram:000b15be  shl 0x10,r10
ram:000b15c0  add r10,r11
ram:000b15c2  mov r28,r10
ram:000b15c4  shr 0xf,r10
ram:000b15c6  add 0x1,r10
ram:000b15c8  shr 0x1,r10
ram:000b15ca  mulh r28,r10
ram:000b15cc  mov r9,r27
ram:000b15ce  shl 0x10,r10
ram:000b15d0  add r10,r11
ram:000b15d2  mov r11,r10
ram:000b15d4  shr 0xf,r10
ram:000b15d6  add 0x1,r10
ram:000b15d8  shr 0x1,r10
ram:000b15da  mulh r27,r10
ram:000b15dc  mov r11,r29
ram:000b15de  mulh r27,r29
ram:000b15e0  shl 0x10,r10
ram:000b15e2  add r10,r29
ram:000b15e4  mov r27,r10
ram:000b15e6  shr 0xf,r10
ram:000b15e8  add 0x1,r10
ram:000b15ea  shr 0x1,r10
ram:000b15ec  mulh r11,r10
ram:000b15ee  shl 0x10,r10
ram:000b15f0  add r10,r29
ram:000b15f2  mov r29,r10
ram:000b15f4  shr 0xf,r10
ram:000b15f6  add 0x1,r10
ram:000b15f8  shr 0x1,r10
ram:000b15fa  mulh r27,r10
ram:000b15fc  mov r29,r11
ram:000b15fe  mulh r27,r11
ram:000b1600  shl 0x10,r10
ram:000b1602  mov r7,r21
ram:000b1604  add r10,r11
ram:000b1606  mov r27,r10
ram:000b1608  shr 0xf,r10
ram:000b160a  add 0x1,r10
ram:000b160c  shr 0x1,r10
ram:000b160e  mulh r29,r10
ram:000b1610  shr 0x1,r29
ram:000b1612  mov r28,r25
ram:000b1614  shl 0x10,r10
ram:000b1616  add r10,r11
ram:000b1618  add r11,r29
ram:000b161a  mov 0x0,r26
ram:000b161c  br 0x000b170e
ram:000b161e  LAB_ram_000b161e: mov r28,r10
ram:000b1620  shr 0xf,r10
ram:000b1622  add 0x1,r10
ram:000b1624  shr 0x1,r10
ram:000b1626  mulh r28,r10
ram:000b1628  mov r28,r12
ram:000b162a  mulh r28,r12
ram:000b162c  shl 0x10,r10
ram:000b162e  mov r26,r11
ram:000b1630  add r10,r12
ram:000b1632  mov r28,r10
ram:000b1634  shr 0xf,r10
ram:000b1636  add 0x1,r10
ram:000b1638  shr 0x1,r10
ram:000b163a  mulh r28,r10
ram:000b163c  shr 0xf,r11
ram:000b163e  add 0x1,r11
ram:000b1640  shl 0x10,r10
ram:000b1642  add r10,r12
ram:000b1644  shr 0x1,r11
ram:000b1646  mulh r26,r11
ram:000b1648  mov r26,r10
ram:000b164a  mulh r26,r10
ram:000b164c  shl 0x10,r11
ram:000b164e  add r11,r10
ram:000b1650  mov r26,r11
ram:000b1652  shr 0xf,r11
ram:000b1654  add 0x1,r11
ram:000b1656  shr 0x1,r11
ram:000b1658  mulh r26,r11
ram:000b165a  mov r12,r14
ram:000b165c  shl 0x10,r11
ram:000b165e  add r11,r10
ram:000b1660  mulh r10,r14
ram:000b1662  mov r12,r11
ram:000b1664  shr 0xf,r11
ram:000b1666  add 0x1,r11
ram:000b1668  shr 0x1,r11
ram:000b166a  mulh r10,r11
ram:000b166c  shr 0xf,r10
ram:000b166e  add 0x1,r10
ram:000b1670  shr 0x1,r10
ram:000b1672  mulh r12,r10
ram:000b1674  shl 0x10,r11
ram:000b1676  add r11,r14
ram:000b1678  shl 0x10,r10
ram:000b167a  add r10,r14
ram:000b167c  br 0x000b1680
ram:000b167e  LAB_ram_000b167e: add -0x1,r25
ram:000b1680  LAB_ram_000b1680: mov r27,r10
ram:000b1682  shr 0xf,r10
ram:000b1684  add 0x1,r10
ram:000b1686  shr 0x1,r10
ram:000b1688  mulh r27,r10
ram:000b168a  mov r27,r13
ram:000b168c  mulh r27,r13
ram:000b168e  shl 0x10,r10
ram:000b1690  mov r25,r11
ram:000b1692  add r10,r13
ram:000b1694  mov r27,r10
ram:000b1696  shr 0xf,r10
ram:000b1698  add 0x1,r10
ram:000b169a  shr 0x1,r10
ram:000b169c  mulh r27,r10
ram:000b169e  shr 0xf,r11
ram:000b16a0  add 0x1,r11
ram:000b16a2  shl 0x10,r10
ram:000b16a4  add r10,r13
ram:000b16a6  shr 0x1,r11
ram:000b16a8  mulh r25,r11
ram:000b16aa  mov r25,r10
ram:000b16ac  mulh r25,r10
ram:000b16ae  shl 0x10,r11
ram:000b16b0  add r11,r10
ram:000b16b2  mov r25,r11
ram:000b16b4  shr 0xf,r11
ram:000b16b6  add 0x1,r11
ram:000b16b8  shr 0x1,r11
ram:000b16ba  mulh r25,r11
ram:000b16bc  mov r13,r12
ram:000b16be  shl 0x10,r11
ram:000b16c0  add r11,r10
ram:000b16c2  mulh r10,r12
ram:000b16c4  mov r13,r11
ram:000b16c6  shr 0xf,r11
ram:000b16c8  add 0x1,r11
ram:000b16ca  shr 0x1,r11
ram:000b16cc  mulh r10,r11
ram:000b16ce  shr 0xf,r10
ram:000b16d0  add 0x1,r10
ram:000b16d2  shr 0x1,r10
ram:000b16d4  mulh r13,r10
ram:000b16d6  shl 0x10,r11
ram:000b16d8  add r11,r12
ram:000b16da  shl 0x10,r10
ram:000b16dc  add r10,r12
ram:000b16de  add r14,r12
ram:000b16e0  cmp r0,r25
ram:000b16e2  ble 0x000b16e8
ram:000b16e4  cmp r29,r12
ram:000b16e6  bgt 0x000b167e
ram:000b16e8  LAB_ram_000b16e8: mov r22,r24
ram:000b16ea  sub r25,r24
ram:000b16ec  mov r25,r23
ram:000b16ee  add r22,r23
ram:000b16f0  mov r24,r6
ram:000b16f2  mov r26,r7
ram:000b16f4  add r21,r7
ram:000b16f6  mov r23,r8
ram:000b16f8  jarl 0x000b2214,lp
ram:000b16fc  cmp r0,r26
ram:000b16fe  be 0x000b170c
ram:000b1700  mov r24,r6
ram:000b1702  mov r21,r7
ram:000b1704  sub r26,r7
ram:000b1706  mov r23,r8
ram:000b1708  jarl 0x000b2214,lp
ram:000b170c  LAB_ram_000b170c: add 0x1,r26
ram:000b170e  LAB_ram_000b170e: cmp r27,r26
ram:000b1710  ble 0x000b161e
ram:000b1712  ld.w 0x20[sp],r21
ram:000b1716  ld.w 0x1c[sp],r22
ram:000b171a  ld.w 0x18[sp],r23
ram:000b171e  ld.w 0x14[sp],r24
ram:000b1722  ld.w 0x10[sp],r25
ram:000b1726  ld.w 0xc[sp],r26
ram:000b172a  ld.w 0x8[sp],r27
ram:000b172e  ld.w 0x4[sp],r28
ram:000b1732  ld.w 0x0[sp],r29
ram:000b1736  ld.w 0x24[sp],lp
ram:000b173a  addi 0x28,sp,sp
ram:000b173e  jmp [lp]
*/
