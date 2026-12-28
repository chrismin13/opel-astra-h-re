// Gateway_Handle108 @ ram:0009dfc6  (418 bytes)

/* Rpm, speed, engine state to MS frame */

void Gateway_Handle108(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte local_8;
  byte bStack_7;
  undefined2 uStack_6;
  
  sig_ls_108_b0_1_2(&local_8,&uStack_6);
  raw_4e8_b2_3_set(uStack_6);
  bVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    bVar3 = 1;
  }
  bVar6 = DAT_ram_010d40c1 & 1;
  bVar4 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    bVar4 = 1;
  }
  DAT_ram_010d40c1 = DAT_ram_010d40c1 & 0xfe | bVar4;
  if (bVar6 != bVar3) {
    il_send(10);
  }
  sig_ls_108_b0_4_5(&local_8,&uStack_6);
  raw_4e8_b4_5_set(uStack_6);
  il_send(10);
  iVar5 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar5 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d40c1;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d40c1 = DAT_ram_010d40c1 & 0xfd | cVar1 << 1;
  if (-((iVar2 << 0x1e) >> 0x1f) != iVar5) {
    il_send(10);
  }
  sig_ls_108_b0_4(&local_8,&bStack_7);
  DAT_ram_010d40c6 = DAT_ram_010d40c6 & 0xfc | bStack_7 & 3;
  iVar5 = 0;
  if (((local_8 & 2) == 0) && ((local_8 & 0x10) == 0)) {
    iVar5 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d40c1;
  cVar1 = '\0';
  if (((local_8 & 2) == 0) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d40c1 = DAT_ram_010d40c1 & 0xfb | cVar1 << 2;
  if (-((iVar2 << 0x1d) >> 0x1f) != iVar5) {
    il_send(10);
  }
  return;
}


/* ---- disassembly ----
ram:0009dfc6  add -0x8,sp
ram:0009dfc8  st.w lp,0x4[sp]
ram:0009dfcc  movea 0x0,sp,r6
ram:0009dfd0  movea 0x2,sp,r7
ram:0009dfd4  jarl 0x00028734,lp
ram:0009dfd8  ld.hu 0x2[sp],r17
ram:0009dfdc  mov r17,r6
ram:0009dfde  jarl 0x0001955a,lp
ram:0009dfe2  mov 0x0,r10
ram:0009dfe4  mov 0x0,r11
ram:0009dfe6  tst1 0x2,0x0[sp]
ram:0009dfea  bne 0x0009dffa
ram:0009dfec  tst1 0x1,0x0[sp]
ram:0009dff0  bne 0x0009dffa
ram:0009dff2  tst1 0x4,0x0[sp]
ram:0009dff6  bne 0x0009dffa
ram:0009dff8  mov 0x1,r11
ram:0009dffa  LAB_ram_0009dffa: movhi 0x10d,r0,r16
ram:0009dffe  ld.b 0x40c1[r16],r16
ram:0009e002  andi 0x1,r16,r16
ram:0009e006  cmp r11,r16
ram:0009e008  be 0x0009e00c
ram:0009e00a  mov 0x1,r10
ram:0009e00c  LAB_ram_0009e00c: mov 0x0,r11
ram:0009e00e  tst1 0x2,0x0[sp]
ram:0009e012  bne 0x0009e022
ram:0009e014  tst1 0x1,0x0[sp]
ram:0009e018  bne 0x0009e022
ram:0009e01a  tst1 0x4,0x0[sp]
ram:0009e01e  bne 0x0009e022
ram:0009e020  mov 0x1,r11
ram:0009e022  LAB_ram_0009e022: mov r11,r15
ram:0009e024  movhi 0x10d,r0,r14
ram:0009e028  ld.b 0x40c1[r14],r14
ram:0009e02c  movea 0xfe,r0,r18
ram:0009e030  and r18,r14
ram:0009e032  andi 0x1,r15,r13
ram:0009e036  or r13,r14
ram:0009e038  movhi 0x10d,r0,r1
ram:0009e03c  st.b r14,0x40c1[r1]
ram:0009e040  mov r10,r12
ram:0009e042  cmp r0,r12
ram:0009e044  be 0x0009e04c
ram:0009e046  mov 0xa,r6
ram:0009e048  jarl 0x0001214c,lp
ram:0009e04c  LAB_ram_0009e04c: movea 0x0,sp,r6
ram:0009e050  movea 0x2,sp,r7
ram:0009e054  jarl 0x000276e2,lp
ram:0009e058  ld.hu 0x2[sp],r11
ram:0009e05c  mov r11,r6
ram:0009e05e  jarl 0x000195a8,lp
ram:0009e062  mov 0xa,r6
ram:0009e064  jarl 0x0001214c,lp
ram:0009e068  mov 0x0,r11
ram:0009e06a  mov 0x0,r12
ram:0009e06c  tst1 0x2,0x0[sp]
ram:0009e070  bne 0x0009e080
ram:0009e072  tst1 0x1,0x0[sp]
ram:0009e076  bne 0x0009e080
ram:0009e078  tst1 0x4,0x0[sp]
ram:0009e07c  bne 0x0009e080
ram:0009e07e  mov 0x1,r12
ram:0009e080  LAB_ram_0009e080: movhi 0x10d,r0,r10
ram:0009e084  ld.b 0x40c1[r10],r10
ram:0009e088  shl 0x1e,r10
ram:0009e08a  shr 0x1f,r10
ram:0009e08c  cmp r12,r10
ram:0009e08e  be 0x0009e092
ram:0009e090  mov 0x1,r11
ram:0009e092  LAB_ram_0009e092: mov 0x0,r10
ram:0009e094  tst1 0x2,0x0[sp]
ram:0009e098  bne 0x0009e0a8
ram:0009e09a  tst1 0x1,0x0[sp]
ram:0009e09e  bne 0x0009e0a8
ram:0009e0a0  tst1 0x4,0x0[sp]
ram:0009e0a4  bne 0x0009e0a8
ram:0009e0a6  mov 0x1,r10
ram:0009e0a8  LAB_ram_0009e0a8: mov r10,r17
ram:0009e0aa  movhi 0x10d,r0,r16
ram:0009e0ae  ld.b 0x40c1[r16],r16
ram:0009e0b2  movea 0xfd,r0,r18
ram:0009e0b6  and r18,r16
ram:0009e0b8  andi 0x1,r17,r15
ram:0009e0bc  shl 0x1,r15
ram:0009e0be  or r15,r16
ram:0009e0c0  movhi 0x10d,r0,r1
ram:0009e0c4  st.b r16,0x40c1[r1]
ram:0009e0c8  mov r11,r14
ram:0009e0ca  cmp r0,r14
ram:0009e0cc  be 0x0009e0d4
ram:0009e0ce  mov 0xa,r6
ram:0009e0d0  jarl 0x0001214c,lp
ram:0009e0d4  LAB_ram_0009e0d4: movea 0x0,sp,r6
ram:0009e0d8  movea 0x1,sp,r7
ram:0009e0dc  jarl 0x0002782e,lp
ram:0009e0e0  ld.bu 0x1[sp],r13
ram:0009e0e4  movhi 0x10d,r0,r12
ram:0009e0e8  ld.b 0x40c6[r12],r12
ram:0009e0ec  movea 0xfc,r0,r18
ram:0009e0f0  and r18,r12
ram:0009e0f2  andi 0x3,r13,r11
ram:0009e0f6  or r11,r12
ram:0009e0f8  movhi 0x10d,r0,r1
ram:0009e0fc  st.b r12,0x40c6[r1]
ram:0009e100  mov 0x0,r11
ram:0009e102  mov 0x0,r12
ram:0009e104  tst1 0x1,0x0[sp]
ram:0009e108  bne 0x0009e112
ram:0009e10a  tst1 0x4,0x0[sp]
ram:0009e10e  bne 0x0009e112
ram:0009e110  mov 0x1,r12
ram:0009e112  LAB_ram_0009e112: movhi 0x10d,r0,r10
ram:0009e116  ld.b 0x40c1[r10],r10
ram:0009e11a  shl 0x1d,r10
ram:0009e11c  shr 0x1f,r10
ram:0009e11e  cmp r12,r10
ram:0009e120  be 0x0009e124
ram:0009e122  mov 0x1,r11
ram:0009e124  LAB_ram_0009e124: mov 0x0,r10
ram:0009e126  tst1 0x1,0x0[sp]
ram:0009e12a  bne 0x0009e134
ram:0009e12c  tst1 0x4,0x0[sp]
ram:0009e130  bne 0x0009e134
ram:0009e132  mov 0x1,r10
ram:0009e134  LAB_ram_0009e134: mov r10,r17
ram:0009e136  movhi 0x10d,r0,r16
ram:0009e13a  ld.b 0x40c1[r16],r16
ram:0009e13e  movea 0xfb,r0,r18
ram:0009e142  and r18,r16
ram:0009e144  andi 0x1,r17,r15
ram:0009e148  shl 0x2,r15
ram:0009e14a  or r15,r16
ram:0009e14c  movhi 0x10d,r0,r1
ram:0009e150  st.b r16,0x40c1[r1]
ram:0009e154  mov r11,r14
ram:0009e156  cmp r0,r14
ram:0009e158  be 0x0009e160
ram:0009e15a  mov 0xa,r6
ram:0009e15c  jarl 0x0001214c,lp
ram:0009e160  LAB_ram_0009e160: ld.w 0x4[sp],lp
ram:0009e164  add 0x8,sp
ram:0009e166  jmp [lp]
*/
