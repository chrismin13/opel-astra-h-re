// FUN_ram_000a1534 @ ram:000a1534  (186 bytes)

void FUN_ram_000a1534(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_0002949a(&bStack_6,&bStack_5);
  bVar1 = DAT_ram_01045802 & 7;
  DAT_ram_01045802 = DAT_ram_01045802 & 0xf8 | bStack_5 & 7;
  if (bVar1 != bStack_5) {
    FUN_ram_000120a4(5);
  }
  bVar1 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01045801 & 1;
  bVar2 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01045801 = DAT_ram_01045801 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(5);
  }
  return;
}


/* ---- disassembly ----
ram:000a1534  add -0x8,sp
ram:000a1536  st.w lp,0x4[sp]
ram:000a153a  movea 0x2,sp,r6
ram:000a153e  movea 0x3,sp,r7
ram:000a1542  jarl 0x0002949a,lp
ram:000a1546  mov 0x0,r10
ram:000a1548  movhi 0x104,r0,r17
ram:000a154c  ld.b 0x5802[r17],r17
ram:000a1550  andi 0x7,r17,r17
ram:000a1554  ld.bu 0x3[sp],r16
ram:000a1558  cmp r16,r17
ram:000a155a  be 0x000a155e
ram:000a155c  mov 0x1,r10
ram:000a155e  LAB_ram_000a155e: ld.bu 0x3[sp],r15
ram:000a1562  movhi 0x104,r0,r14
ram:000a1566  ld.b 0x5802[r14],r14
ram:000a156a  movea 0xf8,r0,r18
ram:000a156e  and r18,r14
ram:000a1570  andi 0x7,r15,r13
ram:000a1574  or r13,r14
ram:000a1576  movhi 0x104,r0,r1
ram:000a157a  st.b r14,0x5802[r1]
ram:000a157e  mov r10,r12
ram:000a1580  cmp r0,r12
ram:000a1582  be 0x000a158a
ram:000a1584  mov 0x5,r6
ram:000a1586  jarl 0x000120a4,lp
ram:000a158a  LAB_ram_000a158a: mov 0x0,r12
ram:000a158c  mov 0x0,r10
ram:000a158e  tst1 0x2,0x2[sp]
ram:000a1592  bne 0x000a159c
ram:000a1594  tst1 0x1,0x2[sp]
ram:000a1598  bne 0x000a159c
ram:000a159a  mov 0x1,r10
ram:000a159c  LAB_ram_000a159c: movhi 0x104,r0,r11
ram:000a15a0  ld.b 0x5801[r11],r11
ram:000a15a4  andi 0x1,r11,r11
ram:000a15a8  cmp r10,r11
ram:000a15aa  be 0x000a15ae
ram:000a15ac  mov 0x1,r12
ram:000a15ae  LAB_ram_000a15ae: mov 0x0,r10
ram:000a15b0  tst1 0x2,0x2[sp]
ram:000a15b4  bne 0x000a15be
ram:000a15b6  tst1 0x1,0x2[sp]
ram:000a15ba  bne 0x000a15be
ram:000a15bc  mov 0x1,r10
ram:000a15be  LAB_ram_000a15be: movhi 0x104,r0,r17
ram:000a15c2  ld.b 0x5801[r17],r17
ram:000a15c6  movea 0xfe,r0,r18
ram:000a15ca  and r18,r17
ram:000a15cc  andi 0x1,r10,r16
ram:000a15d0  or r16,r17
ram:000a15d2  movhi 0x104,r0,r1
ram:000a15d6  st.b r17,0x5801[r1]
ram:000a15da  mov r12,r15
ram:000a15dc  cmp r0,r15
ram:000a15de  be 0x000a15e6
ram:000a15e0  mov 0x5,r6
ram:000a15e2  jarl 0x000120a4,lp
ram:000a15e6  LAB_ram_000a15e6: ld.w 0x4[sp],lp
ram:000a15ea  add 0x8,sp
ram:000a15ec  jmp [lp]
*/
