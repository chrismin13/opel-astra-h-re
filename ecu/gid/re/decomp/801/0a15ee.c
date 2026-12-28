// FUN_ram_000a15ee @ ram:000a15ee  (336 bytes)

void FUN_ram_000a15ee(void)

{
  undefined4 uVar1;
  undefined1 uStack_8;
  undefined1 uStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  
  FUN_ram_0002aee2(&uStack_8,&bStack_6);
  DAT_ram_0104589a = DAT_ram_0104589a & 0xbf | (bStack_6 & 1) << 6;
  FUN_ram_000120a4(0x16);
  FUN_ram_0002af92(&uStack_7,&bStack_6);
  DAT_ram_01045898 = DAT_ram_01045898 & 0xfb | (bStack_6 & 1) << 2;
  FUN_ram_000120a4(0x16);
  FUN_ram_0002af92(&uStack_5,&bStack_6);
  DAT_ram_01045898 = DAT_ram_01045898 & 0xf7 | (bStack_6 & 1) << 3;
  FUN_ram_000120a4(0x16);
  DAT_ram_01045898 = DAT_ram_01045898 & 0xcf | (DAT_ram_01045902 & 3) << 4;
  FUN_ram_000120a4(0x16);
  FUN_ram_00019a1c(DAT_ram_01045903,(DAT_ram_01045901 & 4) == 0);
  FUN_ram_000120a4(0x16);
  DAT_ram_01045898 = DAT_ram_01045898 & 0xfd | (DAT_ram_01045904 != '\0') << 1;
  FUN_ram_000120a4(0x16);
  uVar1 = FUN_ram_00019d26();
  FUN_ram_00019a72(uVar1);
  FUN_ram_000120a4(0x16);
  return;
}


/* ---- disassembly ----
ram:000a15ee  add -0x8,sp
ram:000a15f0  st.w lp,0x4[sp]
ram:000a15f4  movea 0x0,sp,r6
ram:000a15f8  movea 0x2,sp,r7
ram:000a15fc  jarl 0x0002aee2,lp
ram:000a1600  ld.bu 0x2[sp],r17
ram:000a1604  movhi 0x104,r0,r16
ram:000a1608  ld.b 0x589a[r16],r16
ram:000a160c  movea 0xbf,r0,r18
ram:000a1610  and r18,r16
ram:000a1612  andi 0x1,r17,r15
ram:000a1616  shl 0x6,r15
ram:000a1618  or r15,r16
ram:000a161a  movhi 0x104,r0,r1
ram:000a161e  st.b r16,0x589a[r1]
ram:000a1622  movea 0x16,r0,r6
ram:000a1626  jarl 0x000120a4,lp
ram:000a162a  movea 0x1,sp,r6
ram:000a162e  movea 0x2,sp,r7
ram:000a1632  jarl 0x0002af92,lp
ram:000a1636  ld.bu 0x2[sp],r14
ram:000a163a  movhi 0x104,r0,r13
ram:000a163e  ld.b 0x5898[r13],r13
ram:000a1642  movea 0xfb,r0,r18
ram:000a1646  and r18,r13
ram:000a1648  andi 0x1,r14,r12
ram:000a164c  shl 0x2,r12
ram:000a164e  or r12,r13
ram:000a1650  movhi 0x104,r0,r1
ram:000a1654  st.b r13,0x5898[r1]
ram:000a1658  movea 0x16,r0,r6
ram:000a165c  jarl 0x000120a4,lp
ram:000a1660  movea 0x3,sp,r6
ram:000a1664  movea 0x2,sp,r7
ram:000a1668  jarl 0x0002af92,lp
ram:000a166c  ld.bu 0x2[sp],r11
ram:000a1670  movhi 0x104,r0,r10
ram:000a1674  ld.b 0x5898[r10],r10
ram:000a1678  movea 0xf7,r0,r18
ram:000a167c  and r18,r10
ram:000a167e  andi 0x1,r11,r17
ram:000a1682  shl 0x3,r17
ram:000a1684  or r17,r10
ram:000a1686  movhi 0x104,r0,r1
ram:000a168a  st.b r10,0x5898[r1]
ram:000a168e  movea 0x16,r0,r6
ram:000a1692  jarl 0x000120a4,lp
ram:000a1696  movhi 0x104,r0,r16
ram:000a169a  ld.b 0x5902[r16],r16
ram:000a169e  andi 0x3,r16,r16
ram:000a16a2  movhi 0x104,r0,r15
ram:000a16a6  ld.b 0x5898[r15],r15
ram:000a16aa  movea 0xcf,r0,r18
ram:000a16ae  and r18,r15
ram:000a16b0  andi 0x3,r16,r14
ram:000a16b4  shl 0x4,r14
ram:000a16b6  or r14,r15
ram:000a16b8  movhi 0x104,r0,r1
ram:000a16bc  st.b r15,0x5898[r1]
ram:000a16c0  movea 0x16,r0,r6
ram:000a16c4  jarl 0x000120a4,lp
ram:000a16c8  movhi 0x104,r0,r10
ram:000a16cc  ld.bu 0x5903[r10],r10
ram:000a16d0  mov r10,r13
ram:000a16d2  mov r13,r6
ram:000a16d4  movhi 0x104,r0,r1
ram:000a16d8  tst1 0x2,0x5901[r1]
ram:000a16dc  setfe r10
ram:000a16e0  mov r10,r12
ram:000a16e2  mov r12,r7
ram:000a16e4  jarl 0x00019a1c,lp
ram:000a16e8  movea 0x16,r0,r6
ram:000a16ec  jarl 0x000120a4,lp
ram:000a16f0  movhi 0x104,r0,r10
ram:000a16f4  ld.bu 0x5904[r10],r10
ram:000a16f8  cmp r0,r10
ram:000a16fa  setfne r11
ram:000a16fe  movhi 0x104,r0,r17
ram:000a1702  ld.b 0x5898[r17],r17
ram:000a1706  movea 0xfd,r0,r18
ram:000a170a  and r18,r17
ram:000a170c  andi 0x1,r11,r16
ram:000a1710  shl 0x1,r16
ram:000a1712  or r16,r17
ram:000a1714  movhi 0x104,r0,r1
ram:000a1718  st.b r17,0x5898[r1]
ram:000a171c  movea 0x16,r0,r6
ram:000a1720  jarl 0x000120a4,lp
ram:000a1724  jarl 0x00019d26,lp
ram:000a1728  mov r10,r6
ram:000a172a  jarl 0x00019a72,lp
ram:000a172e  movea 0x16,r0,r6
ram:000a1732  jarl 0x000120a4,lp
ram:000a1736  ld.w 0x4[sp],lp
ram:000a173a  add 0x8,sp
ram:000a173c  jmp [lp]
*/
