// Gateway_Handle110 @ ram:0009daea  (384 bytes)

/* Distance counters to MS frame */

void Gateway_Handle110(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte local_8;
  byte bStack_7;
  undefined2 uStack_6;
  
  sig_ls_110_b0_2(&local_8,&bStack_7);
  DAT_ram_010d4111 = DAT_ram_010d4111 & 0xfb | (bStack_7 & 1) << 2;
  il_send(0x11);
  sig_ls_110_b0_3(&local_8,&bStack_7);
  DAT_ram_010d4111 = DAT_ram_010d4111 & 0xfe | bStack_7 & 1;
  il_send(0x11);
  sig_ls_110_b0_3_4(&local_8,&uStack_6);
  raw_188_b4_5_set(uStack_6);
  iVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar3 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d4111;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d4111 = DAT_ram_010d4111 & 0xf7 | cVar1 << 3;
  if (-((iVar2 << 0x1c) >> 0x1f) != iVar3) {
    il_send(0x11);
  }
  sig_ls_110_b0_1_2(&local_8,&uStack_6);
  raw_188_b2_3_set(uStack_6);
  iVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar3 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d4111;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d4111 = DAT_ram_010d4111 & 0xfd | cVar1 << 1;
  if (-((iVar2 << 0x1e) >> 0x1f) != iVar3) {
    il_send(0x11);
  }
  return;
}


/* ---- disassembly ----
ram:0009daea  add -0x8,sp
ram:0009daec  st.w lp,0x4[sp]
ram:0009daf0  movea 0x0,sp,r6
ram:0009daf4  movea 0x1,sp,r7
ram:0009daf8  jarl 0x000282de,lp
ram:0009dafc  ld.bu 0x1[sp],r17
ram:0009db00  movhi 0x10d,r0,r16
ram:0009db04  ld.b 0x4111[r16],r16
ram:0009db08  movea 0xfb,r0,r18
ram:0009db0c  and r18,r16
ram:0009db0e  andi 0x1,r17,r15
ram:0009db12  shl 0x2,r15
ram:0009db14  or r15,r16
ram:0009db16  movhi 0x10d,r0,r1
ram:0009db1a  st.b r16,0x4111[r1]
ram:0009db1e  movea 0x11,r0,r6
ram:0009db22  jarl 0x0001214c,lp
ram:0009db26  movea 0x0,sp,r6
ram:0009db2a  movea 0x1,sp,r7
ram:0009db2e  jarl 0x00027a4a,lp
ram:0009db32  ld.bu 0x1[sp],r14
ram:0009db36  movhi 0x10d,r0,r13
ram:0009db3a  ld.b 0x4111[r13],r13
ram:0009db3e  movea 0xfe,r0,r18
ram:0009db42  and r18,r13
ram:0009db44  andi 0x1,r14,r12
ram:0009db48  or r12,r13
ram:0009db4a  movhi 0x10d,r0,r1
ram:0009db4e  st.b r13,0x4111[r1]
ram:0009db52  movea 0x11,r0,r6
ram:0009db56  jarl 0x0001214c,lp
ram:0009db5a  movea 0x0,sp,r6
ram:0009db5e  movea 0x2,sp,r7
ram:0009db62  jarl 0x00028424,lp
ram:0009db66  ld.hu 0x2[sp],r11
ram:0009db6a  mov r11,r6
ram:0009db6c  jarl 0x0001986e,lp
ram:0009db70  mov 0x0,r11
ram:0009db72  mov 0x0,r12
ram:0009db74  tst1 0x2,0x0[sp]
ram:0009db78  bne 0x0009db88
ram:0009db7a  tst1 0x1,0x0[sp]
ram:0009db7e  bne 0x0009db88
ram:0009db80  tst1 0x4,0x0[sp]
ram:0009db84  bne 0x0009db88
ram:0009db86  mov 0x1,r12
ram:0009db88  LAB_ram_0009db88: movhi 0x10d,r0,r10
ram:0009db8c  ld.b 0x4111[r10],r10
ram:0009db90  shl 0x1c,r10
ram:0009db92  shr 0x1f,r10
ram:0009db94  cmp r12,r10
ram:0009db96  be 0x0009db9a
ram:0009db98  mov 0x1,r11
ram:0009db9a  LAB_ram_0009db9a: mov 0x0,r10
ram:0009db9c  tst1 0x2,0x0[sp]
ram:0009dba0  bne 0x0009dbb0
ram:0009dba2  tst1 0x1,0x0[sp]
ram:0009dba6  bne 0x0009dbb0
ram:0009dba8  tst1 0x4,0x0[sp]
ram:0009dbac  bne 0x0009dbb0
ram:0009dbae  mov 0x1,r10
ram:0009dbb0  LAB_ram_0009dbb0: mov r10,r17
ram:0009dbb2  movhi 0x10d,r0,r16
ram:0009dbb6  ld.b 0x4111[r16],r16
ram:0009dbba  movea 0xf7,r0,r18
ram:0009dbbe  and r18,r16
ram:0009dbc0  andi 0x1,r17,r15
ram:0009dbc4  shl 0x3,r15
ram:0009dbc6  or r15,r16
ram:0009dbc8  movhi 0x10d,r0,r1
ram:0009dbcc  st.b r16,0x4111[r1]
ram:0009dbd0  mov r11,r14
ram:0009dbd2  cmp r0,r14
ram:0009dbd4  be 0x0009dbde
ram:0009dbd6  movea 0x11,r0,r6
ram:0009dbda  jarl 0x0001214c,lp
ram:0009dbde  LAB_ram_0009dbde: movea 0x0,sp,r6
ram:0009dbe2  movea 0x2,sp,r7
ram:0009dbe6  jarl 0x00027928,lp
ram:0009dbea  ld.hu 0x2[sp],r13
ram:0009dbee  mov r13,r6
ram:0009dbf0  jarl 0x00019820,lp
ram:0009dbf4  mov 0x0,r13
ram:0009dbf6  mov 0x0,r10
ram:0009dbf8  tst1 0x2,0x0[sp]
ram:0009dbfc  bne 0x0009dc0c
ram:0009dbfe  tst1 0x1,0x0[sp]
ram:0009dc02  bne 0x0009dc0c
ram:0009dc04  tst1 0x4,0x0[sp]
ram:0009dc08  bne 0x0009dc0c
ram:0009dc0a  mov 0x1,r10
ram:0009dc0c  LAB_ram_0009dc0c: movhi 0x10d,r0,r12
ram:0009dc10  ld.b 0x4111[r12],r12
ram:0009dc14  shl 0x1e,r12
ram:0009dc16  shr 0x1f,r12
ram:0009dc18  cmp r10,r12
ram:0009dc1a  be 0x0009dc1e
ram:0009dc1c  mov 0x1,r13
ram:0009dc1e  LAB_ram_0009dc1e: mov 0x0,r10
ram:0009dc20  tst1 0x2,0x0[sp]
ram:0009dc24  bne 0x0009dc34
ram:0009dc26  tst1 0x1,0x0[sp]
ram:0009dc2a  bne 0x0009dc34
ram:0009dc2c  tst1 0x4,0x0[sp]
ram:0009dc30  bne 0x0009dc34
ram:0009dc32  mov 0x1,r10
ram:0009dc34  LAB_ram_0009dc34: mov r10,r11
ram:0009dc36  movhi 0x10d,r0,r10
ram:0009dc3a  ld.b 0x4111[r10],r10
ram:0009dc3e  movea 0xfd,r0,r18
ram:0009dc42  and r18,r10
ram:0009dc44  andi 0x1,r11,r17
ram:0009dc48  shl 0x1,r17
ram:0009dc4a  or r17,r10
ram:0009dc4c  movhi 0x10d,r0,r1
ram:0009dc50  st.b r10,0x4111[r1]
ram:0009dc54  mov r13,r16
ram:0009dc56  cmp r0,r16
ram:0009dc58  be 0x0009dc62
ram:0009dc5a  movea 0x11,r0,r6
ram:0009dc5e  jarl 0x0001214c,lp
ram:0009dc62  LAB_ram_0009dc62: ld.w 0x4[sp],lp
ram:0009dc66  add 0x8,sp
ram:0009dc68  jmp [lp]
*/
