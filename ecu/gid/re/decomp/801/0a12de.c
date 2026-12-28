// FUN_ram_000a12de @ ram:000a12de  (276 bytes)

void FUN_ram_000a12de(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_00028060(&bStack_6,&bStack_5);
  bVar3 = DAT_ram_010457ea & 1;
  DAT_ram_010457ea = DAT_ram_010457ea & 0xfe | bStack_5 & 1;
  if (bVar3 != bStack_5) {
    FUN_ram_000120a4(3);
  }
  bVar1 = (bool)(DAT_ram_010457e9 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010457e9 = DAT_ram_010457e9 | 1;
  }
  else {
    DAT_ram_010457e9 = DAT_ram_010457e9 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(3);
  }
  FUN_ram_00028104(&bStack_6,&bStack_5);
  DAT_ram_010457eb = bStack_5;
  FUN_ram_000281a4(&bStack_6,&bStack_5);
  DAT_ram_010457ec = bStack_5;
  FUN_ram_000120a4(3);
  iVar2 = (int)(char)DAT_ram_010457e9;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010457e9 = DAT_ram_010457e9 | 2;
  }
  else {
    DAT_ram_010457e9 = DAT_ram_010457e9 & 0xfd;
  }
  if (-((iVar2 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(3);
  }
  return;
}


/* ---- disassembly ----
ram:000a12de  add -0x8,sp
ram:000a12e0  st.w lp,0x4[sp]
ram:000a12e4  movea 0x2,sp,r6
ram:000a12e8  movea 0x3,sp,r7
ram:000a12ec  jarl 0x00028060,lp
ram:000a12f0  mov 0x0,r10
ram:000a12f2  movhi 0x104,r0,r17
ram:000a12f6  ld.b 0x57ea[r17],r17
ram:000a12fa  andi 0x1,r17,r17
ram:000a12fe  ld.bu 0x3[sp],r16
ram:000a1302  cmp r16,r17
ram:000a1304  be 0x000a1308
ram:000a1306  mov 0x1,r10
ram:000a1308  LAB_ram_000a1308: ld.bu 0x3[sp],r15
ram:000a130c  movhi 0x104,r0,r14
ram:000a1310  ld.b 0x57ea[r14],r14
ram:000a1314  movea 0xfe,r0,r18
ram:000a1318  and r18,r14
ram:000a131a  andi 0x1,r15,r13
ram:000a131e  or r13,r14
ram:000a1320  movhi 0x104,r0,r1
ram:000a1324  st.b r14,0x57ea[r1]
ram:000a1328  mov r10,r12
ram:000a132a  cmp r0,r12
ram:000a132c  be 0x000a1334
ram:000a132e  mov 0x3,r6
ram:000a1330  jarl 0x000120a4,lp
ram:000a1334  LAB_ram_000a1334: mov 0x0,r12
ram:000a1336  movhi 0x104,r0,r11
ram:000a133a  ld.b 0x57e9[r11],r11
ram:000a133e  andi 0x1,r11,r11
ram:000a1342  tst1 0x1,0x2[sp]
ram:000a1346  setfe r10
ram:000a134a  cmp r10,r11
ram:000a134c  be 0x000a1350
ram:000a134e  mov 0x1,r12
ram:000a1350  LAB_ram_000a1350: tst1 0x1,0x2[sp]
ram:000a1354  bne 0x000a1360
ram:000a1356  movhi 0x104,r0,r1
ram:000a135a  set1 0x0,0x57e9[r1]
ram:000a135e  br 0x000a1368
ram:000a1360  LAB_ram_000a1360: movhi 0x104,r0,r1
ram:000a1364  clr1 0x0,0x57e9[r1]
ram:000a1368  LAB_ram_000a1368: mov r12,r17
ram:000a136a  cmp r0,r17
ram:000a136c  be 0x000a1374
ram:000a136e  mov 0x3,r6
ram:000a1370  jarl 0x000120a4,lp
ram:000a1374  LAB_ram_000a1374: movea 0x2,sp,r6
ram:000a1378  movea 0x3,sp,r7
ram:000a137c  jarl 0x00028104,lp
ram:000a1380  ld.bu 0x3[sp],r16
ram:000a1384  movhi 0x104,r0,r1
ram:000a1388  st.b r16,0x57eb[r1]
ram:000a138c  movea 0x2,sp,r6
ram:000a1390  movea 0x3,sp,r7
ram:000a1394  jarl 0x000281a4,lp
ram:000a1398  ld.bu 0x3[sp],r15
ram:000a139c  movhi 0x104,r0,r1
ram:000a13a0  st.b r15,0x57ec[r1]
ram:000a13a4  mov 0x3,r6
ram:000a13a6  jarl 0x000120a4,lp
ram:000a13aa  mov 0x0,r10
ram:000a13ac  movhi 0x104,r0,r14
ram:000a13b0  ld.b 0x57e9[r14],r14
ram:000a13b4  shl 0x1e,r14
ram:000a13b6  shr 0x1f,r14
ram:000a13b8  tst1 0x1,0x2[sp]
ram:000a13bc  setfe r13
ram:000a13c0  cmp r13,r14
ram:000a13c2  be 0x000a13c6
ram:000a13c4  mov 0x1,r10
ram:000a13c6  LAB_ram_000a13c6: tst1 0x1,0x2[sp]
ram:000a13ca  bne 0x000a13d6
ram:000a13cc  movhi 0x104,r0,r1
ram:000a13d0  set1 0x1,0x57e9[r1]
ram:000a13d4  br 0x000a13de
ram:000a13d6  LAB_ram_000a13d6: movhi 0x104,r0,r1
ram:000a13da  clr1 0x1,0x57e9[r1]
ram:000a13de  LAB_ram_000a13de: mov r10,r12
ram:000a13e0  cmp r0,r12
ram:000a13e2  be 0x000a13ea
ram:000a13e4  mov 0x3,r6
ram:000a13e6  jarl 0x000120a4,lp
ram:000a13ea  LAB_ram_000a13ea: ld.w 0x4[sp],lp
ram:000a13ee  add 0x8,sp
ram:000a13f0  jmp [lp]
*/
