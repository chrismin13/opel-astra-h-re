// Gateway_Handle155 @ ram:0009e1f8  (410 bytes)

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
  DAT_ram_010d40bb = bStack_5;
  il_send(9);
  iVar2 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    iVar2 = 1;
  }
  iVar5 = (int)(char)DAT_ram_010d40b9;
  cVar1 = '\0';
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d40b9 = DAT_ram_010d40b9 & 0xfd | cVar1 << 1;
  if (-((iVar5 << 0x1e) >> 0x1f) != iVar2) {
    il_send(9);
  }
  sig_ls_155_b0_2(&bStack_6,&bStack_5);
  uVar3 = (uint)(char)DAT_ram_010d40bc;
  DAT_ram_010d40bc = DAT_ram_010d40bc & 0xf9 | (bStack_5 & 3) << 1;
  if ((uVar3 & 7) >> 1 != (uint)bStack_5) {
    il_send(9);
  }
  sig_ls_155_b0_1(&bStack_6,&bStack_5);
  bVar4 = DAT_ram_010d40bc & 1;
  DAT_ram_010d40bc = DAT_ram_010d40bc & 0xfe | bStack_5 & 1;
  if (bVar4 != bStack_5) {
    il_send(9);
  }
  iVar2 = 0;
  if (((bStack_6 & 2) == 0) && ((bStack_6 & 0x10) == 0)) {
    iVar2 = 1;
  }
  iVar5 = (int)(char)DAT_ram_010d40b9;
  cVar1 = '\0';
  if (((bStack_6 & 2) == 0) && ((bStack_6 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d40b9 = DAT_ram_010d40b9 & 0xfb | cVar1 << 2;
  if (-((iVar5 << 0x1d) >> 0x1f) != iVar2) {
    il_send(9);
  }
  return;
}


/* ---- disassembly ----
ram:0009e1f8  add -0x8,sp
ram:0009e1fa  st.w lp,0x4[sp]
ram:0009e1fe  movea 0x2,sp,r6
ram:0009e202  movea 0x3,sp,r7
ram:0009e206  jarl 0x00027d76,lp
ram:0009e20a  ld.bu 0x3[sp],r17
ram:0009e20e  movhi 0x10d,r0,r1
ram:0009e212  st.b r17,0x40bb[r1]
ram:0009e216  mov 0x9,r6
ram:0009e218  jarl 0x0001214c,lp
ram:0009e21c  mov 0x0,r10
ram:0009e21e  mov 0x0,r11
ram:0009e220  tst1 0x2,0x2[sp]
ram:0009e224  bne 0x0009e234
ram:0009e226  tst1 0x1,0x2[sp]
ram:0009e22a  bne 0x0009e234
ram:0009e22c  tst1 0x4,0x2[sp]
ram:0009e230  bne 0x0009e234
ram:0009e232  mov 0x1,r11
ram:0009e234  LAB_ram_0009e234: movhi 0x10d,r0,r16
ram:0009e238  ld.b 0x40b9[r16],r16
ram:0009e23c  shl 0x1e,r16
ram:0009e23e  shr 0x1f,r16
ram:0009e240  cmp r11,r16
ram:0009e242  be 0x0009e246
ram:0009e244  mov 0x1,r10
ram:0009e246  LAB_ram_0009e246: mov 0x0,r11
ram:0009e248  tst1 0x2,0x2[sp]
ram:0009e24c  bne 0x0009e25c
ram:0009e24e  tst1 0x1,0x2[sp]
ram:0009e252  bne 0x0009e25c
ram:0009e254  tst1 0x4,0x2[sp]
ram:0009e258  bne 0x0009e25c
ram:0009e25a  mov 0x1,r11
ram:0009e25c  LAB_ram_0009e25c: mov r11,r15
ram:0009e25e  movhi 0x10d,r0,r14
ram:0009e262  ld.b 0x40b9[r14],r14
ram:0009e266  movea 0xfd,r0,r18
ram:0009e26a  and r18,r14
ram:0009e26c  andi 0x1,r15,r13
ram:0009e270  shl 0x1,r13
ram:0009e272  or r13,r14
ram:0009e274  movhi 0x10d,r0,r1
ram:0009e278  st.b r14,0x40b9[r1]
ram:0009e27c  mov r10,r12
ram:0009e27e  cmp r0,r12
ram:0009e280  be 0x0009e288
ram:0009e282  mov 0x9,r6
ram:0009e284  jarl 0x0001214c,lp
ram:0009e288  LAB_ram_0009e288: movea 0x2,sp,r6
ram:0009e28c  movea 0x3,sp,r7
ram:0009e290  jarl 0x00027b90,lp
ram:0009e294  mov 0x0,r12
ram:0009e296  movhi 0x10d,r0,r11
ram:0009e29a  ld.b 0x40bc[r11],r11
ram:0009e29e  shl 0x1d,r11
ram:0009e2a0  shr 0x1e,r11
ram:0009e2a2  ld.bu 0x3[sp],r10
ram:0009e2a6  cmp r10,r11
ram:0009e2a8  be 0x0009e2ac
ram:0009e2aa  mov 0x1,r12
ram:0009e2ac  LAB_ram_0009e2ac: ld.bu 0x3[sp],r17
ram:0009e2b0  movhi 0x10d,r0,r16
ram:0009e2b4  ld.b 0x40bc[r16],r16
ram:0009e2b8  movea 0xf9,r0,r18
ram:0009e2bc  and r18,r16
ram:0009e2be  andi 0x3,r17,r15
ram:0009e2c2  shl 0x1,r15
ram:0009e2c4  or r15,r16
ram:0009e2c6  movhi 0x10d,r0,r1
ram:0009e2ca  st.b r16,0x40bc[r1]
ram:0009e2ce  mov r12,r14
ram:0009e2d0  cmp r0,r14
ram:0009e2d2  be 0x0009e2da
ram:0009e2d4  mov 0x9,r6
ram:0009e2d6  jarl 0x0001214c,lp
ram:0009e2da  LAB_ram_0009e2da: movea 0x2,sp,r6
ram:0009e2de  movea 0x3,sp,r7
ram:0009e2e2  jarl 0x00027c8a,lp
ram:0009e2e6  mov 0x0,r14
ram:0009e2e8  movhi 0x10d,r0,r13
ram:0009e2ec  ld.b 0x40bc[r13],r13
ram:0009e2f0  andi 0x1,r13,r13
ram:0009e2f4  ld.bu 0x3[sp],r12
ram:0009e2f8  cmp r12,r13
ram:0009e2fa  be 0x0009e2fe
ram:0009e2fc  mov 0x1,r14
ram:0009e2fe  LAB_ram_0009e2fe: ld.bu 0x3[sp],r11
ram:0009e302  movhi 0x10d,r0,r10
ram:0009e306  ld.b 0x40bc[r10],r10
ram:0009e30a  movea 0xfe,r0,r18
ram:0009e30e  and r18,r10
ram:0009e310  andi 0x1,r11,r17
ram:0009e314  or r17,r10
ram:0009e316  movhi 0x10d,r0,r1
ram:0009e31a  st.b r10,0x40bc[r1]
ram:0009e31e  mov r14,r16
ram:0009e320  cmp r0,r16
ram:0009e322  be 0x0009e32a
ram:0009e324  mov 0x9,r6
ram:0009e326  jarl 0x0001214c,lp
ram:0009e32a  LAB_ram_0009e32a: mov 0x0,r10
ram:0009e32c  mov 0x0,r11
ram:0009e32e  tst1 0x1,0x2[sp]
ram:0009e332  bne 0x0009e33c
ram:0009e334  tst1 0x4,0x2[sp]
ram:0009e338  bne 0x0009e33c
ram:0009e33a  mov 0x1,r11
ram:0009e33c  LAB_ram_0009e33c: movhi 0x10d,r0,r15
ram:0009e340  ld.b 0x40b9[r15],r15
ram:0009e344  shl 0x1d,r15
ram:0009e346  shr 0x1f,r15
ram:0009e348  cmp r11,r15
ram:0009e34a  be 0x0009e34e
ram:0009e34c  mov 0x1,r10
ram:0009e34e  LAB_ram_0009e34e: mov 0x0,r11
ram:0009e350  tst1 0x1,0x2[sp]
ram:0009e354  bne 0x0009e35e
ram:0009e356  tst1 0x4,0x2[sp]
ram:0009e35a  bne 0x0009e35e
ram:0009e35c  mov 0x1,r11
ram:0009e35e  LAB_ram_0009e35e: mov r11,r14
ram:0009e360  movhi 0x10d,r0,r13
ram:0009e364  ld.b 0x40b9[r13],r13
ram:0009e368  movea 0xfb,r0,r18
ram:0009e36c  and r18,r13
ram:0009e36e  andi 0x1,r14,r12
ram:0009e372  shl 0x2,r12
ram:0009e374  or r12,r13
ram:0009e376  movhi 0x10d,r0,r1
ram:0009e37a  st.b r13,0x40b9[r1]
ram:0009e37e  mov r10,r11
ram:0009e380  cmp r0,r11
ram:0009e382  be 0x0009e38a
ram:0009e384  mov 0x9,r6
ram:0009e386  jarl 0x0001214c,lp
ram:0009e38a  LAB_ram_0009e38a: ld.w 0x4[sp],lp
ram:0009e38e  add 0x8,sp
ram:0009e390  jmp [lp]
*/
