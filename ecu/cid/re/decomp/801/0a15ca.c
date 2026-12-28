// Key_HandleKeyEventFrame @ ram:000a15ca  (1068 bytes)

/* 3 bytes: state and kind, key code, hold count or clicks */

void Key_HandleKeyEventFrame(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar1 = *param_1;
  iVar3 = (int)(*param_1 & 0xc) >> 2;
  bVar2 = *param_1;
  iVar4 = Key_TranslateForEhu2(param_1[1]);
  iVar5 = Key_FindIndex(iVar4);
  Key_RememberForTest(param_1);
  if (iVar5 == -1) {
    log_begin_module(DAT_ram_010c2400,2);
    log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key index 0x%x"
               ,*param_1,iVar4,param_1[2],iVar3);
  }
  else {
    if (*(int *)(&DAT_ram_010c2424 + iVar5 * 0x14) == 7) {
      uVar6 = *(undefined4 *)(&DAT_ram_010c2420 + iVar5 * 0x14);
    }
    else if (*(int *)(&DAT_ram_010c2698 + *(short *)(&DAT_ram_010c2424 + iVar5 * 0x14) * 0x2c) == 6)
    {
      uVar6 = *(undefined4 *)
               (&DAT_ram_010c269c + *(short *)(&DAT_ram_010c2424 + iVar5 * 0x14) * 0x2c);
    }
    else {
      uVar6 = *(undefined4 *)
               (&DAT_ram_010c269c + *(short *)(&DAT_ram_010c2424 + iVar5 * 0x14) * 0x2c);
    }
    log_begin_module(DAT_ram_010c2400,8);
    log_printf("HandleKeyEventFrame: Incoming key event frame: [%x, %x, %x]",*param_1,iVar4,
               param_1[2]);
    if (iVar3 == 0) {
      if ((int)(bVar1 & 0x10) >> 4 == 1) {
        Key_SendPushButton(iVar4,uVar6,3);
        Key_SendPushButton(iVar4,uVar6,2);
        *(undefined4 *)(&DAT_ram_010c2418 + iVar5 * 0x14) = 2;
      }
      else if ((bVar2 & 3) == 0) {
        if (*(int *)(&DAT_ram_010c2418 + iVar5 * 0x14) == 2) {
          if (iVar4 != 0) {
            log_begin_module(DAT_ram_010c2400,1);
            log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - internal state is already \'RELEASED\' even if key modifier is \'NOT PUSHED\'"
                       ,*param_1,iVar4,param_1[2]);
          }
        }
        else {
          iVar3 = cfg_e0_bit0();
          if (((iVar3 != 0) && (iVar4 == 0x84)) && (DAT_ram_010c240a != '\0')) {
            iVar4 = 1;
            uVar6 = 4;
            DAT_ram_010c240a = '\0';
          }
          Key_SendPushButton(iVar4,uVar6,2);
          *(undefined4 *)(&DAT_ram_010c2418 + iVar5 * 0x14) = 2;
        }
      }
      else if ((bVar2 & 3) == 1) {
        if (*(int *)(&DAT_ram_010c2418 + iVar5 * 0x14) == 2) {
          iVar3 = cfg_e0_bit0();
          if (((((iVar3 != 0) && (iVar4 == 0x84)) && (iVar3 = Dah_GetMainOwner(), iVar3 != 4)) &&
              ((iVar3 = Dah_GetMainOwner(), iVar3 != 0xc && (iVar3 = Dah_GetMainOwner(), iVar3 != 7)
               ))) && (iVar3 = Dah_GetPopupOwner(), iVar3 == 0)) {
            iVar4 = 1;
            uVar6 = 4;
            DAT_ram_010c240a = '\x01';
          }
          Key_SendPushButton(iVar4,uVar6,0);
          *(undefined4 *)(&DAT_ram_010c2418 + iVar5 * 0x14) = 0;
        }
        else if ((*(int *)(&DAT_ram_010c2418 + iVar5 * 0x14) == 0) && (0x31 < param_1[2])) {
          *(undefined4 *)(&DAT_ram_010c2418 + iVar5 * 0x14) = 1;
          Key_SendPushButton(iVar4,uVar6,1);
        }
      }
      else {
        log_begin_module(DAT_ram_010c2400,1);
        log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key modifier"
                   ,*param_1,iVar4,param_1[2]);
      }
    }
    else if (iVar3 == 1) {
      log_begin_module(DAT_ram_010c2400,8);
      log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - no support for absolute rotary buttons"
                 ,*param_1,iVar4,param_1[2]);
    }
    else if (iVar3 == 2) {
      if (param_1[2] != 0) {
        Key_SendRotary(iVar4,uVar6,(int)(char)param_1[2]);
      }
    }
    else {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key type 0x%x"
                 ,*param_1,iVar4,param_1[2],iVar3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a15ca  addi -0x24,sp,sp
ram:000a15ce  st.w lp,0x20[sp]
ram:000a15d2  st.w r23,0x1c[sp]
ram:000a15d6  st.w r24,0x18[sp]
ram:000a15da  st.w r25,0x14[sp]
ram:000a15de  st.w r26,0x10[sp]
ram:000a15e2  st.w r27,0xc[sp]
ram:000a15e6  st.w r28,0x8[sp]
ram:000a15ea  st.w r29,0x4[sp]
ram:000a15ee  mov r6,r29
ram:000a15f0  addi 0x1,r29,r17
ram:000a15f4  ld.bu 0x0[r17],r28
ram:000a15f8  ld.bu 0x0[r29],r16
ram:000a15fc  andi 0x10,r16,r15
ram:000a1600  mov r15,r14
ram:000a1602  sar 0x4,r14
ram:000a1604  mov r14,r13
ram:000a1606  zxb r13
ram:000a1608  mov r13,r23
ram:000a160a  ld.bu 0x0[r29],r12
ram:000a160e  andi 0xc,r12,r11
ram:000a1612  mov r11,r10
ram:000a1614  sar 0x2,r10
ram:000a1616  mov r10,r17
ram:000a1618  zxb r17
ram:000a161a  mov r17,r25
ram:000a161c  ld.bu 0x0[r29],r16
ram:000a1620  andi 0x3,r16,r15
ram:000a1624  mov r15,r14
ram:000a1626  zxb r14
ram:000a1628  mov r14,r24
ram:000a162a  mov r28,r13
ram:000a162c  mov r13,r6
ram:000a162e  jarl 0x000a3502,lp
ram:000a1632  mov r10,r28
ram:000a1634  mov r28,r12
ram:000a1636  mov r12,r6
ram:000a1638  jarl 0x000a2a12,lp
ram:000a163c  mov r10,r27
ram:000a163e  mov 0x0,r26
ram:000a1640  mov r29,r6
ram:000a1642  jarl 0x000a2af2,lp
ram:000a1646  mov r27,r11
ram:000a1648  cmp -0x1,r11
ram:000a164a  bne 0x000a1650
ram:000a164c  jr 0x000a199e
ram:000a1650  LAB_ram_000a1650: mov r27,r10
ram:000a1652  mulhi 0x14,r10,r17
ram:000a1656  mov 0x10c2414,r15
ram:000a165c  mov r17,r16
ram:000a165e  add r15,r16
ram:000a1660  ld.w 0x10[r16],r14
ram:000a1664  cmp 0x7,r14
ram:000a1666  bne 0x000a167e
ram:000a1668  mov r27,r13
ram:000a166a  mulhi 0x14,r13,r12
ram:000a166e  mov 0x10c2414,r10
ram:000a1674  mov r12,r11
ram:000a1676  add r10,r11
ram:000a1678  ld.w 0xc[r11],r26
ram:000a167c  br 0x000a16f6
ram:000a167e  LAB_ram_000a167e: mov r27,r17
ram:000a1680  mulhi 0x14,r17,r16
ram:000a1684  mov 0x10c2414,r14
ram:000a168a  mov r16,r15
ram:000a168c  add r14,r15
ram:000a168e  ld.h 0x10[r15],r13
ram:000a1692  mulhi 0x2c,r13,r12
ram:000a1696  mov 0x10c2694,r10
ram:000a169c  mov r12,r11
ram:000a169e  add r10,r11
ram:000a16a0  ld.w 0x4[r11],r17
ram:000a16a4  cmp 0x6,r17
ram:000a16a6  bne 0x000a16d0
ram:000a16a8  mov r27,r16
ram:000a16aa  mulhi 0x14,r16,r15
ram:000a16ae  mov 0x10c2414,r13
ram:000a16b4  mov r15,r14
ram:000a16b6  add r13,r14
ram:000a16b8  ld.h 0x10[r14],r12
ram:000a16bc  mulhi 0x2c,r12,r11
ram:000a16c0  mov 0x10c2694,r17
ram:000a16c6  mov r11,r10
ram:000a16c8  add r17,r10
ram:000a16ca  ld.w 0x8[r10],r26
ram:000a16ce  br 0x000a16f6
ram:000a16d0  LAB_ram_000a16d0: mov r27,r16
ram:000a16d2  mulhi 0x14,r16,r15
ram:000a16d6  mov 0x10c2414,r13
ram:000a16dc  mov r15,r14
ram:000a16de  add r13,r14
ram:000a16e0  ld.h 0x10[r14],r12
ram:000a16e4  mulhi 0x2c,r12,r11
ram:000a16e8  mov 0x10c2694,r17
ram:000a16ee  mov r11,r10
ram:000a16f0  add r17,r10
ram:000a16f2  ld.w 0x8[r10],r26
ram:000a16f6  LAB_ram_000a16f6: movhi 0x10c,r0,r6
ram:000a16fa  ld.w 0x2400[r6],r6
ram:000a16fe  mov 0x8,r7
ram:000a1700  jarl 0x0002e1d4,lp
ram:000a1704  ld.bu 0x0[r29],r16
ram:000a1708  mov r16,r7
ram:000a170a  mov r28,r15
ram:000a170c  mov r15,r8
ram:000a170e  addi 0x2,r29,r14
ram:000a1712  ld.bu 0x0[r14],r13
ram:000a1716  mov r13,r9
ram:000a1718  mov 0xd7b3c,r6
ram:000a171e  jarl 0x0002e230,lp
ram:000a1722  mov r25,r12
ram:000a1724  cmp r0,r12
ram:000a1726  be 0x000a172c
ram:000a1728  jr 0x000a190a
ram:000a172c  LAB_ram_000a172c: mov r23,r11
ram:000a172e  cmp 0x1,r11
ram:000a1730  bne 0x000a1764
ram:000a1732  mov r28,r10
ram:000a1734  mov r10,r6
ram:000a1736  mov r26,r7
ram:000a1738  mov 0x3,r8
ram:000a173a  jarl 0x000a2460,lp
ram:000a173e  mov r28,r17
ram:000a1740  mov r17,r6
ram:000a1742  mov r26,r7
ram:000a1744  mov 0x2,r8
ram:000a1746  jarl 0x000a2460,lp
ram:000a174a  mov r27,r16
ram:000a174c  mulhi 0x14,r16,r15
ram:000a1750  mov 0x10c2414,r13
ram:000a1756  mov r15,r14
ram:000a1758  add r13,r14
ram:000a175a  mov 0x2,r12
ram:000a175c  st.w r12,0x4[r14]
ram:000a1760  jr 0x000a19d0
ram:000a1764  LAB_ram_000a1764: mov r24,r11
ram:000a1766  cmp r0,r11
ram:000a1768  bne 0x000a180a
ram:000a176a  mov r27,r10
ram:000a176c  mulhi 0x14,r10,r17
ram:000a1770  mov 0x10c2414,r15
ram:000a1776  mov r17,r16
ram:000a1778  add r15,r16
ram:000a177a  ld.w 0x4[r16],r14
ram:000a177e  cmp 0x2,r14
ram:000a1780  be 0x000a17d0
ram:000a1782  jarl 0x000392aa,lp
ram:000a1786  cmp r0,r10
ram:000a1788  be 0x000a17aa
ram:000a178a  mov r28,r13
ram:000a178c  addi -0x84,r13,r0
ram:000a1790  bne 0x000a17aa
ram:000a1792  movhi 0x10c,r0,r12
ram:000a1796  ld.bu 0x240a[r12],r12
ram:000a179a  cmp r0,r12
ram:000a179c  be 0x000a17aa
ram:000a179e  mov 0x1,r28
ram:000a17a0  mov 0x4,r26
ram:000a17a2  movhi 0x10c,r0,r1
ram:000a17a6  st.b r0,0x240a[r1]
ram:000a17aa  LAB_ram_000a17aa: mov r28,r11
ram:000a17ac  mov r11,r6
ram:000a17ae  mov r26,r7
ram:000a17b0  mov 0x2,r8
ram:000a17b2  jarl 0x000a2460,lp
ram:000a17b6  mov r27,r10
ram:000a17b8  mulhi 0x14,r10,r17
ram:000a17bc  mov 0x10c2414,r15
ram:000a17c2  mov r17,r16
ram:000a17c4  add r15,r16
ram:000a17c6  mov 0x2,r14
ram:000a17c8  st.w r14,0x4[r16]
ram:000a17cc  jr 0x000a19d0
ram:000a17d0  LAB_ram_000a17d0: mov r28,r13
ram:000a17d2  cmp r0,r13
ram:000a17d4  bne 0x000a17da
ram:000a17d6  jr 0x000a19d0
ram:000a17da  LAB_ram_000a17da: movhi 0x10c,r0,r6
ram:000a17de  ld.w 0x2400[r6],r6
ram:000a17e2  mov 0x1,r7
ram:000a17e4  jarl 0x0002e1d4,lp
ram:000a17e8  ld.bu 0x0[r29],r12
ram:000a17ec  mov r12,r7
ram:000a17ee  mov r28,r11
ram:000a17f0  mov r11,r8
ram:000a17f2  addi 0x2,r29,r10
ram:000a17f6  ld.bu 0x0[r10],r17
ram:000a17fa  mov r17,r9
ram:000a17fc  mov 0xd7b78,r6
ram:000a1802  jarl 0x0002e230,lp
ram:000a1806  jr 0x000a19d0
ram:000a180a  LAB_ram_000a180a: mov r24,r16
ram:000a180c  cmp 0x1,r16
ram:000a180e  bne 0x000a18dc
ram:000a1810  mov r27,r15
ram:000a1812  mulhi 0x14,r15,r14
ram:000a1816  mov 0x10c2414,r12
ram:000a181c  mov r14,r13
ram:000a181e  add r12,r13
ram:000a1820  ld.w 0x4[r13],r11
ram:000a1824  cmp 0x2,r11
ram:000a1826  bne 0x000a188a
ram:000a1828  jarl 0x000392aa,lp
ram:000a182c  cmp r0,r10
ram:000a182e  be 0x000a1866
ram:000a1830  mov r28,r10
ram:000a1832  addi -0x84,r10,r0
ram:000a1836  bne 0x000a1866
ram:000a1838  jarl 0x0003bde8,lp
ram:000a183c  cmp 0x4,r10
ram:000a183e  be 0x000a1866
ram:000a1840  jarl 0x0003bde8,lp
ram:000a1844  cmp 0xc,r10
ram:000a1846  be 0x000a1866
ram:000a1848  jarl 0x0003bde8,lp
ram:000a184c  cmp 0x7,r10
ram:000a184e  be 0x000a1866
ram:000a1850  jarl 0x0003be06,lp
ram:000a1854  cmp r0,r10
ram:000a1856  bne 0x000a1866
ram:000a1858  mov 0x1,r28
ram:000a185a  mov 0x4,r26
ram:000a185c  mov 0x1,r17
ram:000a185e  movhi 0x10c,r0,r1
ram:000a1862  st.b r17,0x240a[r1]
ram:000a1866  LAB_ram_000a1866: mov r28,r16
ram:000a1868  mov r16,r6
ram:000a186a  mov r26,r7
ram:000a186c  mov 0x0,r8
ram:000a186e  jarl 0x000a2460,lp
ram:000a1872  mov r27,r15
ram:000a1874  mulhi 0x14,r15,r14
ram:000a1878  mov 0x10c2414,r12
ram:000a187e  mov r14,r13
ram:000a1880  add r12,r13
ram:000a1882  st.w r0,0x4[r13]
ram:000a1886  jr 0x000a19d0
ram:000a188a  LAB_ram_000a188a: mov r27,r11
ram:000a188c  mulhi 0x14,r11,r10
ram:000a1890  mov 0x10c2414,r16
ram:000a1896  mov r10,r17
ram:000a1898  add r16,r17
ram:000a189a  ld.w 0x4[r17],r15
ram:000a189e  cmp r0,r15
ram:000a18a0  be 0x000a18a6
ram:000a18a2  jr 0x000a19d0
ram:000a18a6  LAB_ram_000a18a6: addi 0x2,r29,r14
ram:000a18aa  ld.bu 0x0[r14],r13
ram:000a18ae  addi -0x32,r13,r0
ram:000a18b2  bc 0x000a18b8
ram:000a18b4  jr 0x000a19d0
ram:000a18b8  LAB_ram_000a18b8: mov r27,r12
ram:000a18ba  mulhi 0x14,r12,r11
ram:000a18be  mov 0x10c2414,r17
ram:000a18c4  mov r11,r10
ram:000a18c6  add r17,r10
ram:000a18c8  mov 0x1,r16
ram:000a18ca  st.w r16,0x4[r10]
ram:000a18ce  mov r28,r15
ram:000a18d0  mov r15,r6
ram:000a18d2  mov r26,r7
ram:000a18d4  mov 0x1,r8
ram:000a18d6  jarl 0x000a2460,lp
ram:000a18da  br 0x000a19d0
ram:000a18dc  LAB_ram_000a18dc: movhi 0x10c,r0,r6
ram:000a18e0  ld.w 0x2400[r6],r6
ram:000a18e4  mov 0x1,r7
ram:000a18e6  jarl 0x0002e1d4,lp
ram:000a18ea  ld.bu 0x0[r29],r14
ram:000a18ee  mov r14,r7
ram:000a18f0  mov r28,r13
ram:000a18f2  mov r13,r8
ram:000a18f4  addi 0x2,r29,r12
ram:000a18f8  ld.bu 0x0[r12],r11
ram:000a18fc  mov r11,r9
ram:000a18fe  mov 0xd7c08,r6
ram:000a1904  jarl 0x0002e230,lp
ram:000a1908  br 0x000a19d0
ram:000a190a  LAB_ram_000a190a: mov r25,r10
ram:000a190c  cmp 0x1,r10
ram:000a190e  bne 0x000a193e
ram:000a1910  movhi 0x10c,r0,r6
ram:000a1914  ld.w 0x2400[r6],r6
ram:000a1918  mov 0x8,r7
ram:000a191a  jarl 0x0002e1d4,lp
ram:000a191e  ld.bu 0x0[r29],r17
ram:000a1922  mov r17,r7
ram:000a1924  mov r28,r16
ram:000a1926  mov r16,r8
ram:000a1928  addi 0x2,r29,r15
ram:000a192c  ld.bu 0x0[r15],r14
ram:000a1930  mov r14,r9
ram:000a1932  mov 0xd7c64,r6
ram:000a1938  jarl 0x0002e230,lp
ram:000a193c  br 0x000a19d0
ram:000a193e  LAB_ram_000a193e: mov r25,r13
ram:000a1940  cmp 0x2,r13
ram:000a1942  bne 0x000a196a
ram:000a1944  addi 0x2,r29,r12
ram:000a1948  ld.b 0x0[r12],r11
ram:000a194c  mov r11,r10
ram:000a194e  cmp r0,r10
ram:000a1950  be 0x000a19d0
ram:000a1952  mov r28,r17
ram:000a1954  mov r17,r6
ram:000a1956  mov r26,r7
ram:000a1958  addi 0x2,r29,r16
ram:000a195c  ld.b 0x0[r16],r15
ram:000a1960  mov r15,r14
ram:000a1962  mov r14,r8
ram:000a1964  jarl 0x000a254a,lp
ram:000a1968  br 0x000a19d0
ram:000a196a  LAB_ram_000a196a: movhi 0x10c,r0,r6
ram:000a196e  ld.w 0x2400[r6],r6
ram:000a1972  mov 0x1,r7
ram:000a1974  jarl 0x0002e1d4,lp
ram:000a1978  ld.bu 0x0[r29],r13
ram:000a197c  mov r13,r7
ram:000a197e  mov r28,r12
ram:000a1980  mov r12,r8
ram:000a1982  addi 0x2,r29,r11
ram:000a1986  ld.bu 0x0[r11],r10
ram:000a198a  mov r10,r9
ram:000a198c  mov r25,r17
ram:000a198e  st.w r17,0x0[sp]
ram:000a1992  mov 0xd7cd0,r6
ram:000a1998  jarl 0x0002e230,lp
ram:000a199c  br 0x000a19d0
ram:000a199e  LAB_ram_000a199e: movhi 0x10c,r0,r6
ram:000a19a2  ld.w 0x2400[r6],r6
ram:000a19a6  mov 0x2,r7
ram:000a19a8  jarl 0x0002e1d4,lp
ram:000a19ac  ld.bu 0x0[r29],r16
ram:000a19b0  mov r16,r7
ram:000a19b2  mov r28,r15
ram:000a19b4  mov r15,r8
ram:000a19b6  addi 0x2,r29,r14
ram:000a19ba  ld.bu 0x0[r14],r13
ram:000a19be  mov r13,r9
ram:000a19c0  mov r25,r12
ram:000a19c2  st.w r12,0x0[sp]
ram:000a19c6  mov 0xd7d2c,r6
ram:000a19cc  jarl 0x0002e230,lp
ram:000a19d0  LAB_ram_000a19d0: ld.w 0x20[sp],lp
ram:000a19d4  ld.w 0x4[sp],r29
ram:000a19d8  ld.w 0x8[sp],r28
ram:000a19dc  ld.w 0xc[sp],r27
ram:000a19e0  ld.w 0x10[sp],r26
ram:000a19e4  ld.w 0x14[sp],r25
ram:000a19e8  ld.w 0x18[sp],r24
ram:000a19ec  ld.w 0x1c[sp],r23
ram:000a19f0  addi 0x24,sp,sp
ram:000a19f4  jmp [lp]
*/
