// Gateway_Handle170 @ ram:0009ebcc  (418 bytes)

/* Power mode and key bits to MS frame */

void Gateway_Handle170(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_170_b0_3(&bStack_6,&bStack_5);
  iVar4 = (int)(char)DAT_ram_010d4a06;
  DAT_ram_010d4a06 = DAT_ram_010d4a06 & 0xf7 | (bStack_5 & 1) << 3;
  if (-((iVar4 << 0x1c) >> 0x1f) != (uint)bStack_5) {
    il_send(0xd);
  }
  sig_ls_170_b0(&bStack_6,&bStack_5);
  iVar4 = (int)(char)DAT_ram_010d4a06;
  DAT_ram_010d4a06 = DAT_ram_010d4a06 & 0xfb | (bStack_5 & 1) << 2;
  if (-((iVar4 << 0x1d) >> 0x1f) != (uint)bStack_5) {
    il_send(0xd);
  }
  iVar4 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    iVar4 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d4a05;
  cVar1 = '\0';
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d4a05 = DAT_ram_010d4a05 & 0xfb | cVar1 << 2;
  if (-((iVar2 << 0x1d) >> 0x1f) != iVar4) {
    il_send(0xd);
  }
  sig_power_mode(&bStack_6,&bStack_5);
  bVar3 = DAT_ram_010d4a06 & 3;
  DAT_ram_010d4a06 = DAT_ram_010d4a06 & 0xfc | bStack_5 & 3;
  if (bVar3 != bStack_5) {
    il_send(0xd);
  }
  iVar4 = (int)(char)DAT_ram_010d4a05;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d4a05 = DAT_ram_010d4a05 | 2;
  }
  else {
    DAT_ram_010d4a05 = DAT_ram_010d4a05 & 0xfd;
  }
  if (-((iVar4 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    il_send(0xd);
  }
  return;
}


/* ---- disassembly ----
ram:0009ebcc  add -0x8,sp
ram:0009ebce  st.w lp,0x4[sp]
ram:0009ebd2  movea 0x2,sp,r6
ram:0009ebd6  movea 0x3,sp,r7
ram:0009ebda  jarl 0x00028e52,lp
ram:0009ebde  mov 0x0,r10
ram:0009ebe0  movhi 0x10d,r0,r17
ram:0009ebe4  ld.b 0x4a06[r17],r17
ram:0009ebe8  shl 0x1c,r17
ram:0009ebea  shr 0x1f,r17
ram:0009ebec  ld.bu 0x3[sp],r16
ram:0009ebf0  cmp r16,r17
ram:0009ebf2  be 0x0009ebf6
ram:0009ebf4  mov 0x1,r10
ram:0009ebf6  LAB_ram_0009ebf6: ld.bu 0x3[sp],r15
ram:0009ebfa  movhi 0x10d,r0,r14
ram:0009ebfe  ld.b 0x4a06[r14],r14
ram:0009ec02  movea 0xf7,r0,r18
ram:0009ec06  and r18,r14
ram:0009ec08  andi 0x1,r15,r13
ram:0009ec0c  shl 0x3,r13
ram:0009ec0e  or r13,r14
ram:0009ec10  movhi 0x10d,r0,r1
ram:0009ec14  st.b r14,0x4a06[r1]
ram:0009ec18  mov r10,r12
ram:0009ec1a  cmp r0,r12
ram:0009ec1c  be 0x0009ec24
ram:0009ec1e  mov 0xd,r6
ram:0009ec20  jarl 0x0001214c,lp
ram:0009ec24  LAB_ram_0009ec24: movea 0x2,sp,r6
ram:0009ec28  movea 0x3,sp,r7
ram:0009ec2c  jarl 0x00028d2e,lp
ram:0009ec30  mov 0x0,r12
ram:0009ec32  movhi 0x10d,r0,r11
ram:0009ec36  ld.b 0x4a06[r11],r11
ram:0009ec3a  shl 0x1d,r11
ram:0009ec3c  shr 0x1f,r11
ram:0009ec3e  ld.bu 0x3[sp],r10
ram:0009ec42  cmp r10,r11
ram:0009ec44  be 0x0009ec48
ram:0009ec46  mov 0x1,r12
ram:0009ec48  LAB_ram_0009ec48: ld.bu 0x3[sp],r17
ram:0009ec4c  movhi 0x10d,r0,r16
ram:0009ec50  ld.b 0x4a06[r16],r16
ram:0009ec54  movea 0xfb,r0,r18
ram:0009ec58  and r18,r16
ram:0009ec5a  andi 0x1,r17,r15
ram:0009ec5e  shl 0x2,r15
ram:0009ec60  or r15,r16
ram:0009ec62  movhi 0x10d,r0,r1
ram:0009ec66  st.b r16,0x4a06[r1]
ram:0009ec6a  mov r12,r14
ram:0009ec6c  cmp r0,r14
ram:0009ec6e  be 0x0009ec76
ram:0009ec70  mov 0xd,r6
ram:0009ec72  jarl 0x0001214c,lp
ram:0009ec76  LAB_ram_0009ec76: mov 0x0,r14
ram:0009ec78  mov 0x0,r10
ram:0009ec7a  tst1 0x2,0x2[sp]
ram:0009ec7e  bne 0x0009ec88
ram:0009ec80  tst1 0x1,0x2[sp]
ram:0009ec84  bne 0x0009ec88
ram:0009ec86  mov 0x1,r10
ram:0009ec88  LAB_ram_0009ec88: movhi 0x10d,r0,r13
ram:0009ec8c  ld.b 0x4a05[r13],r13
ram:0009ec90  shl 0x1d,r13
ram:0009ec92  shr 0x1f,r13
ram:0009ec94  cmp r10,r13
ram:0009ec96  be 0x0009ec9a
ram:0009ec98  mov 0x1,r14
ram:0009ec9a  LAB_ram_0009ec9a: mov 0x0,r10
ram:0009ec9c  tst1 0x2,0x2[sp]
ram:0009eca0  bne 0x0009ecaa
ram:0009eca2  tst1 0x1,0x2[sp]
ram:0009eca6  bne 0x0009ecaa
ram:0009eca8  mov 0x1,r10
ram:0009ecaa  LAB_ram_0009ecaa: mov r10,r12
ram:0009ecac  movhi 0x10d,r0,r11
ram:0009ecb0  ld.b 0x4a05[r11],r11
ram:0009ecb4  movea 0xfb,r0,r18
ram:0009ecb8  and r18,r11
ram:0009ecba  andi 0x1,r12,r10
ram:0009ecbe  shl 0x2,r10
ram:0009ecc0  or r10,r11
ram:0009ecc2  movhi 0x10d,r0,r1
ram:0009ecc6  st.b r11,0x4a05[r1]
ram:0009ecca  mov r14,r17
ram:0009eccc  cmp r0,r17
ram:0009ecce  be 0x0009ecd6
ram:0009ecd0  mov 0xd,r6
ram:0009ecd2  jarl 0x0001214c,lp
ram:0009ecd6  LAB_ram_0009ecd6: movea 0x2,sp,r6
ram:0009ecda  movea 0x3,sp,r7
ram:0009ecde  jarl 0x000270c8,lp
ram:0009ece2  mov 0x0,r10
ram:0009ece4  movhi 0x10d,r0,r16
ram:0009ece8  ld.b 0x4a06[r16],r16
ram:0009ecec  andi 0x3,r16,r16
ram:0009ecf0  ld.bu 0x3[sp],r15
ram:0009ecf4  cmp r15,r16
ram:0009ecf6  be 0x0009ecfa
ram:0009ecf8  mov 0x1,r10
ram:0009ecfa  LAB_ram_0009ecfa: ld.bu 0x3[sp],r14
ram:0009ecfe  movhi 0x10d,r0,r13
ram:0009ed02  ld.b 0x4a06[r13],r13
ram:0009ed06  movea 0xfc,r0,r18
ram:0009ed0a  and r18,r13
ram:0009ed0c  andi 0x3,r14,r12
ram:0009ed10  or r12,r13
ram:0009ed12  movhi 0x10d,r0,r1
ram:0009ed16  st.b r13,0x4a06[r1]
ram:0009ed1a  mov r10,r11
ram:0009ed1c  cmp r0,r11
ram:0009ed1e  be 0x0009ed26
ram:0009ed20  mov 0xd,r6
ram:0009ed22  jarl 0x0001214c,lp
ram:0009ed26  LAB_ram_0009ed26: mov 0x0,r11
ram:0009ed28  movhi 0x10d,r0,r10
ram:0009ed2c  ld.b 0x4a05[r10],r10
ram:0009ed30  shl 0x1e,r10
ram:0009ed32  shr 0x1f,r10
ram:0009ed34  tst1 0x1,0x2[sp]
ram:0009ed38  setfe r17
ram:0009ed3c  cmp r17,r10
ram:0009ed3e  be 0x0009ed42
ram:0009ed40  mov 0x1,r11
ram:0009ed42  LAB_ram_0009ed42: tst1 0x1,0x2[sp]
ram:0009ed46  bne 0x0009ed52
ram:0009ed48  movhi 0x10d,r0,r1
ram:0009ed4c  set1 0x1,0x4a05[r1]
ram:0009ed50  br 0x0009ed5a
ram:0009ed52  LAB_ram_0009ed52: movhi 0x10d,r0,r1
ram:0009ed56  clr1 0x1,0x4a05[r1]
ram:0009ed5a  LAB_ram_0009ed5a: mov r11,r16
ram:0009ed5c  cmp r0,r16
ram:0009ed5e  be 0x0009ed66
ram:0009ed60  mov 0xd,r6
ram:0009ed62  jarl 0x0001214c,lp
ram:0009ed66  LAB_ram_0009ed66: ld.w 0x4[sp],lp
ram:0009ed6a  add 0x8,sp
ram:0009ed6c  jmp [lp]
*/
