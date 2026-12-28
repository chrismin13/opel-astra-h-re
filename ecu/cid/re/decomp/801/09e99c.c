// Gateway_Handle110 @ ram:0009e99c  (384 bytes)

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
  DAT_ram_010d4a39 = DAT_ram_010d4a39 & 0xfb | (bStack_7 & 1) << 2;
  il_send(0x11);
  sig_ls_110_b0_3(&local_8,&bStack_7);
  DAT_ram_010d4a39 = DAT_ram_010d4a39 & 0xfe | bStack_7 & 1;
  il_send(0x11);
  sig_ls_110_b0_3_4(&local_8,&uStack_6);
  raw_188_b4_5_set(uStack_6);
  iVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar3 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d4a39;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d4a39 = DAT_ram_010d4a39 & 0xf7 | cVar1 << 3;
  if (-((iVar2 << 0x1c) >> 0x1f) != iVar3) {
    il_send(0x11);
  }
  sig_ls_110_b0_1_2(&local_8,&uStack_6);
  raw_188_b2_3_set(uStack_6);
  iVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar3 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d4a39;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d4a39 = DAT_ram_010d4a39 & 0xfd | cVar1 << 1;
  if (-((iVar2 << 0x1e) >> 0x1f) != iVar3) {
    il_send(0x11);
  }
  return;
}


/* ---- disassembly ----
ram:0009e99c  add -0x8,sp
ram:0009e99e  st.w lp,0x4[sp]
ram:0009e9a2  movea 0x0,sp,r6
ram:0009e9a6  movea 0x1,sp,r7
ram:0009e9aa  jarl 0x000282f0,lp
ram:0009e9ae  ld.bu 0x1[sp],r17
ram:0009e9b2  movhi 0x10d,r0,r16
ram:0009e9b6  ld.b 0x4a39[r16],r16
ram:0009e9ba  movea 0xfb,r0,r18
ram:0009e9be  and r18,r16
ram:0009e9c0  andi 0x1,r17,r15
ram:0009e9c4  shl 0x2,r15
ram:0009e9c6  or r15,r16
ram:0009e9c8  movhi 0x10d,r0,r1
ram:0009e9cc  st.b r16,0x4a39[r1]
ram:0009e9d0  movea 0x11,r0,r6
ram:0009e9d4  jarl 0x0001214c,lp
ram:0009e9d8  movea 0x0,sp,r6
ram:0009e9dc  movea 0x1,sp,r7
ram:0009e9e0  jarl 0x00027a5c,lp
ram:0009e9e4  ld.bu 0x1[sp],r14
ram:0009e9e8  movhi 0x10d,r0,r13
ram:0009e9ec  ld.b 0x4a39[r13],r13
ram:0009e9f0  movea 0xfe,r0,r18
ram:0009e9f4  and r18,r13
ram:0009e9f6  andi 0x1,r14,r12
ram:0009e9fa  or r12,r13
ram:0009e9fc  movhi 0x10d,r0,r1
ram:0009ea00  st.b r13,0x4a39[r1]
ram:0009ea04  movea 0x11,r0,r6
ram:0009ea08  jarl 0x0001214c,lp
ram:0009ea0c  movea 0x0,sp,r6
ram:0009ea10  movea 0x2,sp,r7
ram:0009ea14  jarl 0x00028436,lp
ram:0009ea18  ld.hu 0x2[sp],r11
ram:0009ea1c  mov r11,r6
ram:0009ea1e  jarl 0x0001986e,lp
ram:0009ea22  mov 0x0,r11
ram:0009ea24  mov 0x0,r12
ram:0009ea26  tst1 0x2,0x0[sp]
ram:0009ea2a  bne 0x0009ea3a
ram:0009ea2c  tst1 0x1,0x0[sp]
ram:0009ea30  bne 0x0009ea3a
ram:0009ea32  tst1 0x4,0x0[sp]
ram:0009ea36  bne 0x0009ea3a
ram:0009ea38  mov 0x1,r12
ram:0009ea3a  LAB_ram_0009ea3a: movhi 0x10d,r0,r10
ram:0009ea3e  ld.b 0x4a39[r10],r10
ram:0009ea42  shl 0x1c,r10
ram:0009ea44  shr 0x1f,r10
ram:0009ea46  cmp r12,r10
ram:0009ea48  be 0x0009ea4c
ram:0009ea4a  mov 0x1,r11
ram:0009ea4c  LAB_ram_0009ea4c: mov 0x0,r10
ram:0009ea4e  tst1 0x2,0x0[sp]
ram:0009ea52  bne 0x0009ea62
ram:0009ea54  tst1 0x1,0x0[sp]
ram:0009ea58  bne 0x0009ea62
ram:0009ea5a  tst1 0x4,0x0[sp]
ram:0009ea5e  bne 0x0009ea62
ram:0009ea60  mov 0x1,r10
ram:0009ea62  LAB_ram_0009ea62: mov r10,r17
ram:0009ea64  movhi 0x10d,r0,r16
ram:0009ea68  ld.b 0x4a39[r16],r16
ram:0009ea6c  movea 0xf7,r0,r18
ram:0009ea70  and r18,r16
ram:0009ea72  andi 0x1,r17,r15
ram:0009ea76  shl 0x3,r15
ram:0009ea78  or r15,r16
ram:0009ea7a  movhi 0x10d,r0,r1
ram:0009ea7e  st.b r16,0x4a39[r1]
ram:0009ea82  mov r11,r14
ram:0009ea84  cmp r0,r14
ram:0009ea86  be 0x0009ea90
ram:0009ea88  movea 0x11,r0,r6
ram:0009ea8c  jarl 0x0001214c,lp
ram:0009ea90  LAB_ram_0009ea90: movea 0x0,sp,r6
ram:0009ea94  movea 0x2,sp,r7
ram:0009ea98  jarl 0x0002793a,lp
ram:0009ea9c  ld.hu 0x2[sp],r13
ram:0009eaa0  mov r13,r6
ram:0009eaa2  jarl 0x00019820,lp
ram:0009eaa6  mov 0x0,r13
ram:0009eaa8  mov 0x0,r10
ram:0009eaaa  tst1 0x2,0x0[sp]
ram:0009eaae  bne 0x0009eabe
ram:0009eab0  tst1 0x1,0x0[sp]
ram:0009eab4  bne 0x0009eabe
ram:0009eab6  tst1 0x4,0x0[sp]
ram:0009eaba  bne 0x0009eabe
ram:0009eabc  mov 0x1,r10
ram:0009eabe  LAB_ram_0009eabe: movhi 0x10d,r0,r12
ram:0009eac2  ld.b 0x4a39[r12],r12
ram:0009eac6  shl 0x1e,r12
ram:0009eac8  shr 0x1f,r12
ram:0009eaca  cmp r10,r12
ram:0009eacc  be 0x0009ead0
ram:0009eace  mov 0x1,r13
ram:0009ead0  LAB_ram_0009ead0: mov 0x0,r10
ram:0009ead2  tst1 0x2,0x0[sp]
ram:0009ead6  bne 0x0009eae6
ram:0009ead8  tst1 0x1,0x0[sp]
ram:0009eadc  bne 0x0009eae6
ram:0009eade  tst1 0x4,0x0[sp]
ram:0009eae2  bne 0x0009eae6
ram:0009eae4  mov 0x1,r10
ram:0009eae6  LAB_ram_0009eae6: mov r10,r11
ram:0009eae8  movhi 0x10d,r0,r10
ram:0009eaec  ld.b 0x4a39[r10],r10
ram:0009eaf0  movea 0xfd,r0,r18
ram:0009eaf4  and r18,r10
ram:0009eaf6  andi 0x1,r11,r17
ram:0009eafa  shl 0x1,r17
ram:0009eafc  or r17,r10
ram:0009eafe  movhi 0x10d,r0,r1
ram:0009eb02  st.b r10,0x4a39[r1]
ram:0009eb06  mov r13,r16
ram:0009eb08  cmp r0,r16
ram:0009eb0a  be 0x0009eb14
ram:0009eb0c  movea 0x11,r0,r6
ram:0009eb10  jarl 0x0001214c,lp
ram:0009eb14  LAB_ram_0009eb14: ld.w 0x4[sp],lp
ram:0009eb18  add 0x8,sp
ram:0009eb1a  jmp [lp]
*/
