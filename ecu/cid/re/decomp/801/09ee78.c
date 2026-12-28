// Gateway_Handle108 @ ram:0009ee78  (418 bytes)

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
  bVar6 = DAT_ram_010d49e9 & 1;
  bVar4 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    bVar4 = 1;
  }
  DAT_ram_010d49e9 = DAT_ram_010d49e9 & 0xfe | bVar4;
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
  iVar2 = (int)(char)DAT_ram_010d49e9;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d49e9 = DAT_ram_010d49e9 & 0xfd | cVar1 << 1;
  if (-((iVar2 << 0x1e) >> 0x1f) != iVar5) {
    il_send(10);
  }
  sig_ls_108_b0_4(&local_8,&bStack_7);
  DAT_ram_010d49ee = DAT_ram_010d49ee & 0xfc | bStack_7 & 3;
  iVar5 = 0;
  if (((local_8 & 2) == 0) && ((local_8 & 0x10) == 0)) {
    iVar5 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d49e9;
  cVar1 = '\0';
  if (((local_8 & 2) == 0) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d49e9 = DAT_ram_010d49e9 & 0xfb | cVar1 << 2;
  if (-((iVar2 << 0x1d) >> 0x1f) != iVar5) {
    il_send(10);
  }
  return;
}


/* ---- disassembly ----
ram:0009ee78  add -0x8,sp
ram:0009ee7a  st.w lp,0x4[sp]
ram:0009ee7e  movea 0x0,sp,r6
ram:0009ee82  movea 0x2,sp,r7
ram:0009ee86  jarl 0x00028746,lp
ram:0009ee8a  ld.hu 0x2[sp],r17
ram:0009ee8e  mov r17,r6
ram:0009ee90  jarl 0x0001955a,lp
ram:0009ee94  mov 0x0,r10
ram:0009ee96  mov 0x0,r11
ram:0009ee98  tst1 0x2,0x0[sp]
ram:0009ee9c  bne 0x0009eeac
ram:0009ee9e  tst1 0x1,0x0[sp]
ram:0009eea2  bne 0x0009eeac
ram:0009eea4  tst1 0x4,0x0[sp]
ram:0009eea8  bne 0x0009eeac
ram:0009eeaa  mov 0x1,r11
ram:0009eeac  LAB_ram_0009eeac: movhi 0x10d,r0,r16
ram:0009eeb0  ld.b 0x49e9[r16],r16
ram:0009eeb4  andi 0x1,r16,r16
ram:0009eeb8  cmp r11,r16
ram:0009eeba  be 0x0009eebe
ram:0009eebc  mov 0x1,r10
ram:0009eebe  LAB_ram_0009eebe: mov 0x0,r11
ram:0009eec0  tst1 0x2,0x0[sp]
ram:0009eec4  bne 0x0009eed4
ram:0009eec6  tst1 0x1,0x0[sp]
ram:0009eeca  bne 0x0009eed4
ram:0009eecc  tst1 0x4,0x0[sp]
ram:0009eed0  bne 0x0009eed4
ram:0009eed2  mov 0x1,r11
ram:0009eed4  LAB_ram_0009eed4: mov r11,r15
ram:0009eed6  movhi 0x10d,r0,r14
ram:0009eeda  ld.b 0x49e9[r14],r14
ram:0009eede  movea 0xfe,r0,r18
ram:0009eee2  and r18,r14
ram:0009eee4  andi 0x1,r15,r13
ram:0009eee8  or r13,r14
ram:0009eeea  movhi 0x10d,r0,r1
ram:0009eeee  st.b r14,0x49e9[r1]
ram:0009eef2  mov r10,r12
ram:0009eef4  cmp r0,r12
ram:0009eef6  be 0x0009eefe
ram:0009eef8  mov 0xa,r6
ram:0009eefa  jarl 0x0001214c,lp
ram:0009eefe  LAB_ram_0009eefe: movea 0x0,sp,r6
ram:0009ef02  movea 0x2,sp,r7
ram:0009ef06  jarl 0x000276f4,lp
ram:0009ef0a  ld.hu 0x2[sp],r11
ram:0009ef0e  mov r11,r6
ram:0009ef10  jarl 0x000195a8,lp
ram:0009ef14  mov 0xa,r6
ram:0009ef16  jarl 0x0001214c,lp
ram:0009ef1a  mov 0x0,r11
ram:0009ef1c  mov 0x0,r12
ram:0009ef1e  tst1 0x2,0x0[sp]
ram:0009ef22  bne 0x0009ef32
ram:0009ef24  tst1 0x1,0x0[sp]
ram:0009ef28  bne 0x0009ef32
ram:0009ef2a  tst1 0x4,0x0[sp]
ram:0009ef2e  bne 0x0009ef32
ram:0009ef30  mov 0x1,r12
ram:0009ef32  LAB_ram_0009ef32: movhi 0x10d,r0,r10
ram:0009ef36  ld.b 0x49e9[r10],r10
ram:0009ef3a  shl 0x1e,r10
ram:0009ef3c  shr 0x1f,r10
ram:0009ef3e  cmp r12,r10
ram:0009ef40  be 0x0009ef44
ram:0009ef42  mov 0x1,r11
ram:0009ef44  LAB_ram_0009ef44: mov 0x0,r10
ram:0009ef46  tst1 0x2,0x0[sp]
ram:0009ef4a  bne 0x0009ef5a
ram:0009ef4c  tst1 0x1,0x0[sp]
ram:0009ef50  bne 0x0009ef5a
ram:0009ef52  tst1 0x4,0x0[sp]
ram:0009ef56  bne 0x0009ef5a
ram:0009ef58  mov 0x1,r10
ram:0009ef5a  LAB_ram_0009ef5a: mov r10,r17
ram:0009ef5c  movhi 0x10d,r0,r16
ram:0009ef60  ld.b 0x49e9[r16],r16
ram:0009ef64  movea 0xfd,r0,r18
ram:0009ef68  and r18,r16
ram:0009ef6a  andi 0x1,r17,r15
ram:0009ef6e  shl 0x1,r15
ram:0009ef70  or r15,r16
ram:0009ef72  movhi 0x10d,r0,r1
ram:0009ef76  st.b r16,0x49e9[r1]
ram:0009ef7a  mov r11,r14
ram:0009ef7c  cmp r0,r14
ram:0009ef7e  be 0x0009ef86
ram:0009ef80  mov 0xa,r6
ram:0009ef82  jarl 0x0001214c,lp
ram:0009ef86  LAB_ram_0009ef86: movea 0x0,sp,r6
ram:0009ef8a  movea 0x1,sp,r7
ram:0009ef8e  jarl 0x00027840,lp
ram:0009ef92  ld.bu 0x1[sp],r13
ram:0009ef96  movhi 0x10d,r0,r12
ram:0009ef9a  ld.b 0x49ee[r12],r12
ram:0009ef9e  movea 0xfc,r0,r18
ram:0009efa2  and r18,r12
ram:0009efa4  andi 0x3,r13,r11
ram:0009efa8  or r11,r12
ram:0009efaa  movhi 0x10d,r0,r1
ram:0009efae  st.b r12,0x49ee[r1]
ram:0009efb2  mov 0x0,r11
ram:0009efb4  mov 0x0,r12
ram:0009efb6  tst1 0x1,0x0[sp]
ram:0009efba  bne 0x0009efc4
ram:0009efbc  tst1 0x4,0x0[sp]
ram:0009efc0  bne 0x0009efc4
ram:0009efc2  mov 0x1,r12
ram:0009efc4  LAB_ram_0009efc4: movhi 0x10d,r0,r10
ram:0009efc8  ld.b 0x49e9[r10],r10
ram:0009efcc  shl 0x1d,r10
ram:0009efce  shr 0x1f,r10
ram:0009efd0  cmp r12,r10
ram:0009efd2  be 0x0009efd6
ram:0009efd4  mov 0x1,r11
ram:0009efd6  LAB_ram_0009efd6: mov 0x0,r10
ram:0009efd8  tst1 0x1,0x0[sp]
ram:0009efdc  bne 0x0009efe6
ram:0009efde  tst1 0x4,0x0[sp]
ram:0009efe2  bne 0x0009efe6
ram:0009efe4  mov 0x1,r10
ram:0009efe6  LAB_ram_0009efe6: mov r10,r17
ram:0009efe8  movhi 0x10d,r0,r16
ram:0009efec  ld.b 0x49e9[r16],r16
ram:0009eff0  movea 0xfb,r0,r18
ram:0009eff4  and r18,r16
ram:0009eff6  andi 0x1,r17,r15
ram:0009effa  shl 0x2,r15
ram:0009effc  or r15,r16
ram:0009effe  movhi 0x10d,r0,r1
ram:0009f002  st.b r16,0x49e9[r1]
ram:0009f006  mov r11,r14
ram:0009f008  cmp r0,r14
ram:0009f00a  be 0x0009f012
ram:0009f00c  mov 0xa,r6
ram:0009f00e  jarl 0x0001214c,lp
ram:0009f012  LAB_ram_0009f012: ld.w 0x4[sp],lp
ram:0009f016  add 0x8,sp
ram:0009f018  jmp [lp]
*/
