// FUN_ram_000a13f2 @ ram:000a13f2  (304 bytes)

void FUN_ram_000a13f2(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_0002965e(&bStack_6,&bStack_5);
  iVar3 = (int)(char)DAT_ram_01045806;
  DAT_ram_01045806 = DAT_ram_01045806 & 0xfb | (bStack_5 & 1) << 2;
  if (-((iVar3 << 0x1d) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(6);
  }
  iVar3 = (int)(char)DAT_ram_01045805;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01045805 = DAT_ram_01045805 | 2;
  }
  else {
    DAT_ram_01045805 = DAT_ram_01045805 & 0xfd;
  }
  if (-((iVar3 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(6);
  }
  FUN_ram_000291ba(&bStack_6,&bStack_5);
  bVar2 = DAT_ram_01045806 & 3;
  DAT_ram_01045806 = DAT_ram_01045806 & 0xfc | bStack_5 & 3;
  if (bVar2 != bStack_5) {
    FUN_ram_000120a4(6);
  }
  bVar1 = (bool)(DAT_ram_01045805 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01045805 = DAT_ram_01045805 | 1;
  }
  else {
    DAT_ram_01045805 = DAT_ram_01045805 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(6);
  }
  return;
}


/* ---- disassembly ----
ram:000a13f2  add -0x8,sp
ram:000a13f4  st.w lp,0x4[sp]
ram:000a13f8  movea 0x2,sp,r6
ram:000a13fc  movea 0x3,sp,r7
ram:000a1400  jarl 0x0002965e,lp
ram:000a1404  mov 0x0,r10
ram:000a1406  movhi 0x104,r0,r17
ram:000a140a  ld.b 0x5806[r17],r17
ram:000a140e  shl 0x1d,r17
ram:000a1410  shr 0x1f,r17
ram:000a1412  ld.bu 0x3[sp],r16
ram:000a1416  cmp r16,r17
ram:000a1418  be 0x000a141c
ram:000a141a  mov 0x1,r10
ram:000a141c  LAB_ram_000a141c: ld.bu 0x3[sp],r15
ram:000a1420  movhi 0x104,r0,r14
ram:000a1424  ld.b 0x5806[r14],r14
ram:000a1428  movea 0xfb,r0,r18
ram:000a142c  and r18,r14
ram:000a142e  andi 0x1,r15,r13
ram:000a1432  shl 0x2,r13
ram:000a1434  or r13,r14
ram:000a1436  movhi 0x104,r0,r1
ram:000a143a  st.b r14,0x5806[r1]
ram:000a143e  mov r10,r12
ram:000a1440  cmp r0,r12
ram:000a1442  be 0x000a144a
ram:000a1444  mov 0x6,r6
ram:000a1446  jarl 0x000120a4,lp
ram:000a144a  LAB_ram_000a144a: mov 0x0,r12
ram:000a144c  movhi 0x104,r0,r11
ram:000a1450  ld.b 0x5805[r11],r11
ram:000a1454  shl 0x1e,r11
ram:000a1456  shr 0x1f,r11
ram:000a1458  tst1 0x1,0x2[sp]
ram:000a145c  setfe r10
ram:000a1460  cmp r10,r11
ram:000a1462  be 0x000a1466
ram:000a1464  mov 0x1,r12
ram:000a1466  LAB_ram_000a1466: tst1 0x1,0x2[sp]
ram:000a146a  bne 0x000a1476
ram:000a146c  movhi 0x104,r0,r1
ram:000a1470  set1 0x1,0x5805[r1]
ram:000a1474  br 0x000a147e
ram:000a1476  LAB_ram_000a1476: movhi 0x104,r0,r1
ram:000a147a  clr1 0x1,0x5805[r1]
ram:000a147e  LAB_ram_000a147e: mov r12,r17
ram:000a1480  cmp r0,r17
ram:000a1482  be 0x000a148a
ram:000a1484  mov 0x6,r6
ram:000a1486  jarl 0x000120a4,lp
ram:000a148a  LAB_ram_000a148a: movea 0x2,sp,r6
ram:000a148e  movea 0x3,sp,r7
ram:000a1492  jarl 0x000291ba,lp
ram:000a1496  mov 0x0,r10
ram:000a1498  movhi 0x104,r0,r16
ram:000a149c  ld.b 0x5806[r16],r16
ram:000a14a0  andi 0x3,r16,r16
ram:000a14a4  ld.bu 0x3[sp],r15
ram:000a14a8  cmp r15,r16
ram:000a14aa  be 0x000a14ae
ram:000a14ac  mov 0x1,r10
ram:000a14ae  LAB_ram_000a14ae: ld.bu 0x3[sp],r14
ram:000a14b2  movhi 0x104,r0,r13
ram:000a14b6  ld.b 0x5806[r13],r13
ram:000a14ba  movea 0xfc,r0,r18
ram:000a14be  and r18,r13
ram:000a14c0  andi 0x3,r14,r12
ram:000a14c4  or r12,r13
ram:000a14c6  movhi 0x104,r0,r1
ram:000a14ca  st.b r13,0x5806[r1]
ram:000a14ce  mov r10,r11
ram:000a14d0  cmp r0,r11
ram:000a14d2  be 0x000a14da
ram:000a14d4  mov 0x6,r6
ram:000a14d6  jarl 0x000120a4,lp
ram:000a14da  LAB_ram_000a14da: mov 0x0,r11
ram:000a14dc  movhi 0x104,r0,r10
ram:000a14e0  ld.b 0x5805[r10],r10
ram:000a14e4  andi 0x1,r10,r10
ram:000a14e8  tst1 0x1,0x2[sp]
ram:000a14ec  setfe r17
ram:000a14f0  cmp r17,r10
ram:000a14f2  be 0x000a14f6
ram:000a14f4  mov 0x1,r11
ram:000a14f6  LAB_ram_000a14f6: tst1 0x1,0x2[sp]
ram:000a14fa  bne 0x000a1506
ram:000a14fc  movhi 0x104,r0,r1
ram:000a1500  set1 0x0,0x5805[r1]
ram:000a1504  br 0x000a150e
ram:000a1506  LAB_ram_000a1506: movhi 0x104,r0,r1
ram:000a150a  clr1 0x0,0x5805[r1]
ram:000a150e  LAB_ram_000a150e: mov r11,r16
ram:000a1510  cmp r0,r16
ram:000a1512  be 0x000a151a
ram:000a1514  mov 0x6,r6
ram:000a1516  jarl 0x000120a4,lp
ram:000a151a  LAB_ram_000a151a: ld.w 0x4[sp],lp
ram:000a151e  add 0x8,sp
ram:000a1520  jmp [lp]
*/
