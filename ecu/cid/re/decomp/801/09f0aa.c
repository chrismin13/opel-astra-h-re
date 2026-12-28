// Gateway_Handle155 @ ram:0009f0aa  (410 bytes)

/* Climate load signals to MS frame */

void Gateway_Handle155(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_155_b0_1_ee4(&bStack_6,&bStack_5);
  DAT_ram_010d49e3 = bStack_5;
  il_send(9);
  iVar2 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    iVar2 = 1;
  }
  iVar5 = (int)(char)DAT_ram_010d49e1;
  cVar1 = '\0';
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d49e1 = DAT_ram_010d49e1 & 0xfd | cVar1 << 1;
  if (-((iVar5 << 0x1e) >> 0x1f) != iVar2) {
    il_send(9);
  }
  sig_ls_155_b0_2(&bStack_6,&bStack_5);
  uVar3 = (uint)(char)DAT_ram_010d49e4;
  DAT_ram_010d49e4 = DAT_ram_010d49e4 & 0xf9 | (bStack_5 & 3) << 1;
  if ((uVar3 & 7) >> 1 != (uint)bStack_5) {
    il_send(9);
  }
  sig_ls_155_b0_1(&bStack_6,&bStack_5);
  bVar4 = DAT_ram_010d49e4 & 1;
  DAT_ram_010d49e4 = DAT_ram_010d49e4 & 0xfe | bStack_5 & 1;
  if (bVar4 != bStack_5) {
    il_send(9);
  }
  iVar2 = 0;
  if (((bStack_6 & 2) == 0) && ((bStack_6 & 0x10) == 0)) {
    iVar2 = 1;
  }
  iVar5 = (int)(char)DAT_ram_010d49e1;
  cVar1 = '\0';
  if (((bStack_6 & 2) == 0) && ((bStack_6 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d49e1 = DAT_ram_010d49e1 & 0xfb | cVar1 << 2;
  if (-((iVar5 << 0x1d) >> 0x1f) != iVar2) {
    il_send(9);
  }
  return;
}


/* ---- disassembly ----
ram:0009f0aa  add -0x8,sp
ram:0009f0ac  st.w lp,0x4[sp]
ram:0009f0b0  movea 0x2,sp,r6
ram:0009f0b4  movea 0x3,sp,r7
ram:0009f0b8  jarl 0x00027d88,lp
ram:0009f0bc  ld.bu 0x3[sp],r17
ram:0009f0c0  movhi 0x10d,r0,r1
ram:0009f0c4  st.b r17,0x49e3[r1]
ram:0009f0c8  mov 0x9,r6
ram:0009f0ca  jarl 0x0001214c,lp
ram:0009f0ce  mov 0x0,r10
ram:0009f0d0  mov 0x0,r11
ram:0009f0d2  tst1 0x2,0x2[sp]
ram:0009f0d6  bne 0x0009f0e6
ram:0009f0d8  tst1 0x1,0x2[sp]
ram:0009f0dc  bne 0x0009f0e6
ram:0009f0de  tst1 0x4,0x2[sp]
ram:0009f0e2  bne 0x0009f0e6
ram:0009f0e4  mov 0x1,r11
ram:0009f0e6  LAB_ram_0009f0e6: movhi 0x10d,r0,r16
ram:0009f0ea  ld.b 0x49e1[r16],r16
ram:0009f0ee  shl 0x1e,r16
ram:0009f0f0  shr 0x1f,r16
ram:0009f0f2  cmp r11,r16
ram:0009f0f4  be 0x0009f0f8
ram:0009f0f6  mov 0x1,r10
ram:0009f0f8  LAB_ram_0009f0f8: mov 0x0,r11
ram:0009f0fa  tst1 0x2,0x2[sp]
ram:0009f0fe  bne 0x0009f10e
ram:0009f100  tst1 0x1,0x2[sp]
ram:0009f104  bne 0x0009f10e
ram:0009f106  tst1 0x4,0x2[sp]
ram:0009f10a  bne 0x0009f10e
ram:0009f10c  mov 0x1,r11
ram:0009f10e  LAB_ram_0009f10e: mov r11,r15
ram:0009f110  movhi 0x10d,r0,r14
ram:0009f114  ld.b 0x49e1[r14],r14
ram:0009f118  movea 0xfd,r0,r18
ram:0009f11c  and r18,r14
ram:0009f11e  andi 0x1,r15,r13
ram:0009f122  shl 0x1,r13
ram:0009f124  or r13,r14
ram:0009f126  movhi 0x10d,r0,r1
ram:0009f12a  st.b r14,0x49e1[r1]
ram:0009f12e  mov r10,r12
ram:0009f130  cmp r0,r12
ram:0009f132  be 0x0009f13a
ram:0009f134  mov 0x9,r6
ram:0009f136  jarl 0x0001214c,lp
ram:0009f13a  LAB_ram_0009f13a: movea 0x2,sp,r6
ram:0009f13e  movea 0x3,sp,r7
ram:0009f142  jarl 0x00027ba2,lp
ram:0009f146  mov 0x0,r12
ram:0009f148  movhi 0x10d,r0,r11
ram:0009f14c  ld.b 0x49e4[r11],r11
ram:0009f150  shl 0x1d,r11
ram:0009f152  shr 0x1e,r11
ram:0009f154  ld.bu 0x3[sp],r10
ram:0009f158  cmp r10,r11
ram:0009f15a  be 0x0009f15e
ram:0009f15c  mov 0x1,r12
ram:0009f15e  LAB_ram_0009f15e: ld.bu 0x3[sp],r17
ram:0009f162  movhi 0x10d,r0,r16
ram:0009f166  ld.b 0x49e4[r16],r16
ram:0009f16a  movea 0xf9,r0,r18
ram:0009f16e  and r18,r16
ram:0009f170  andi 0x3,r17,r15
ram:0009f174  shl 0x1,r15
ram:0009f176  or r15,r16
ram:0009f178  movhi 0x10d,r0,r1
ram:0009f17c  st.b r16,0x49e4[r1]
ram:0009f180  mov r12,r14
ram:0009f182  cmp r0,r14
ram:0009f184  be 0x0009f18c
ram:0009f186  mov 0x9,r6
ram:0009f188  jarl 0x0001214c,lp
ram:0009f18c  LAB_ram_0009f18c: movea 0x2,sp,r6
ram:0009f190  movea 0x3,sp,r7
ram:0009f194  jarl 0x00027c9c,lp
ram:0009f198  mov 0x0,r14
ram:0009f19a  movhi 0x10d,r0,r13
ram:0009f19e  ld.b 0x49e4[r13],r13
ram:0009f1a2  andi 0x1,r13,r13
ram:0009f1a6  ld.bu 0x3[sp],r12
ram:0009f1aa  cmp r12,r13
ram:0009f1ac  be 0x0009f1b0
ram:0009f1ae  mov 0x1,r14
ram:0009f1b0  LAB_ram_0009f1b0: ld.bu 0x3[sp],r11
ram:0009f1b4  movhi 0x10d,r0,r10
ram:0009f1b8  ld.b 0x49e4[r10],r10
ram:0009f1bc  movea 0xfe,r0,r18
ram:0009f1c0  and r18,r10
ram:0009f1c2  andi 0x1,r11,r17
ram:0009f1c6  or r17,r10
ram:0009f1c8  movhi 0x10d,r0,r1
ram:0009f1cc  st.b r10,0x49e4[r1]
ram:0009f1d0  mov r14,r16
ram:0009f1d2  cmp r0,r16
ram:0009f1d4  be 0x0009f1dc
ram:0009f1d6  mov 0x9,r6
ram:0009f1d8  jarl 0x0001214c,lp
ram:0009f1dc  LAB_ram_0009f1dc: mov 0x0,r10
ram:0009f1de  mov 0x0,r11
ram:0009f1e0  tst1 0x1,0x2[sp]
ram:0009f1e4  bne 0x0009f1ee
ram:0009f1e6  tst1 0x4,0x2[sp]
ram:0009f1ea  bne 0x0009f1ee
ram:0009f1ec  mov 0x1,r11
ram:0009f1ee  LAB_ram_0009f1ee: movhi 0x10d,r0,r15
ram:0009f1f2  ld.b 0x49e1[r15],r15
ram:0009f1f6  shl 0x1d,r15
ram:0009f1f8  shr 0x1f,r15
ram:0009f1fa  cmp r11,r15
ram:0009f1fc  be 0x0009f200
ram:0009f1fe  mov 0x1,r10
ram:0009f200  LAB_ram_0009f200: mov 0x0,r11
ram:0009f202  tst1 0x1,0x2[sp]
ram:0009f206  bne 0x0009f210
ram:0009f208  tst1 0x4,0x2[sp]
ram:0009f20c  bne 0x0009f210
ram:0009f20e  mov 0x1,r11
ram:0009f210  LAB_ram_0009f210: mov r11,r14
ram:0009f212  movhi 0x10d,r0,r13
ram:0009f216  ld.b 0x49e1[r13],r13
ram:0009f21a  movea 0xfb,r0,r18
ram:0009f21e  and r18,r13
ram:0009f220  andi 0x1,r14,r12
ram:0009f224  shl 0x2,r12
ram:0009f226  or r12,r13
ram:0009f228  movhi 0x10d,r0,r1
ram:0009f22c  st.b r13,0x49e1[r1]
ram:0009f230  mov r10,r11
ram:0009f232  cmp r0,r11
ram:0009f234  be 0x0009f23c
ram:0009f236  mov 0x9,r6
ram:0009f238  jarl 0x0001214c,lp
ram:0009f23c  LAB_ram_0009f23c: ld.w 0x4[sp],lp
ram:0009f240  add 0x8,sp
ram:0009f242  jmp [lp]
*/
