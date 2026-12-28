// FUN_ram_0009fd8a @ ram:0009fd8a  (418 bytes)

void FUN_ram_0009fd8a(void)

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
  
  FUN_ram_000288a2(&local_8,&uStack_6);
  FUN_ram_000194b2(uStack_6);
  bVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    bVar3 = 1;
  }
  bVar6 = DAT_ram_01044ef5 & 1;
  bVar4 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    bVar4 = 1;
  }
  DAT_ram_01044ef5 = DAT_ram_01044ef5 & 0xfe | bVar4;
  if (bVar6 != bVar3) {
    FUN_ram_000120a4(10);
  }
  FUN_ram_00027850(&local_8,&uStack_6);
  FUN_ram_00019500(uStack_6);
  FUN_ram_000120a4(10);
  iVar5 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar5 = 1;
  }
  iVar2 = (int)(char)DAT_ram_01044ef5;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01044ef5 = DAT_ram_01044ef5 & 0xfd | cVar1 << 1;
  if (-((iVar2 << 0x1e) >> 0x1f) != iVar5) {
    FUN_ram_000120a4(10);
  }
  FUN_ram_0002799c(&local_8,&bStack_7);
  DAT_ram_01044efa = DAT_ram_01044efa & 0xfc | bStack_7 & 3;
  iVar5 = 0;
  if (((local_8 & 2) == 0) && ((local_8 & 0x10) == 0)) {
    iVar5 = 1;
  }
  iVar2 = (int)(char)DAT_ram_01044ef5;
  cVar1 = '\0';
  if (((local_8 & 2) == 0) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01044ef5 = DAT_ram_01044ef5 & 0xfb | cVar1 << 2;
  if (-((iVar2 << 0x1d) >> 0x1f) != iVar5) {
    FUN_ram_000120a4(10);
  }
  return;
}


/* ---- disassembly ----
ram:0009fd8a  add -0x8,sp
ram:0009fd8c  st.w lp,0x4[sp]
ram:0009fd90  movea 0x0,sp,r6
ram:0009fd94  movea 0x2,sp,r7
ram:0009fd98  jarl 0x000288a2,lp
ram:0009fd9c  ld.hu 0x2[sp],r17
ram:0009fda0  mov r17,r6
ram:0009fda2  jarl 0x000194b2,lp
ram:0009fda6  mov 0x0,r10
ram:0009fda8  mov 0x0,r11
ram:0009fdaa  tst1 0x2,0x0[sp]
ram:0009fdae  bne 0x0009fdbe
ram:0009fdb0  tst1 0x1,0x0[sp]
ram:0009fdb4  bne 0x0009fdbe
ram:0009fdb6  tst1 0x4,0x0[sp]
ram:0009fdba  bne 0x0009fdbe
ram:0009fdbc  mov 0x1,r11
ram:0009fdbe  LAB_ram_0009fdbe: movhi 0x104,r0,r16
ram:0009fdc2  ld.b 0x4ef5[r16],r16
ram:0009fdc6  andi 0x1,r16,r16
ram:0009fdca  cmp r11,r16
ram:0009fdcc  be 0x0009fdd0
ram:0009fdce  mov 0x1,r10
ram:0009fdd0  LAB_ram_0009fdd0: mov 0x0,r11
ram:0009fdd2  tst1 0x2,0x0[sp]
ram:0009fdd6  bne 0x0009fde6
ram:0009fdd8  tst1 0x1,0x0[sp]
ram:0009fddc  bne 0x0009fde6
ram:0009fdde  tst1 0x4,0x0[sp]
ram:0009fde2  bne 0x0009fde6
ram:0009fde4  mov 0x1,r11
ram:0009fde6  LAB_ram_0009fde6: mov r11,r15
ram:0009fde8  movhi 0x104,r0,r14
ram:0009fdec  ld.b 0x4ef5[r14],r14
ram:0009fdf0  movea 0xfe,r0,r18
ram:0009fdf4  and r18,r14
ram:0009fdf6  andi 0x1,r15,r13
ram:0009fdfa  or r13,r14
ram:0009fdfc  movhi 0x104,r0,r1
ram:0009fe00  st.b r14,0x4ef5[r1]
ram:0009fe04  mov r10,r12
ram:0009fe06  cmp r0,r12
ram:0009fe08  be 0x0009fe10
ram:0009fe0a  mov 0xa,r6
ram:0009fe0c  jarl 0x000120a4,lp
ram:0009fe10  LAB_ram_0009fe10: movea 0x0,sp,r6
ram:0009fe14  movea 0x2,sp,r7
ram:0009fe18  jarl 0x00027850,lp
ram:0009fe1c  ld.hu 0x2[sp],r11
ram:0009fe20  mov r11,r6
ram:0009fe22  jarl 0x00019500,lp
ram:0009fe26  mov 0xa,r6
ram:0009fe28  jarl 0x000120a4,lp
ram:0009fe2c  mov 0x0,r11
ram:0009fe2e  mov 0x0,r12
ram:0009fe30  tst1 0x2,0x0[sp]
ram:0009fe34  bne 0x0009fe44
ram:0009fe36  tst1 0x1,0x0[sp]
ram:0009fe3a  bne 0x0009fe44
ram:0009fe3c  tst1 0x4,0x0[sp]
ram:0009fe40  bne 0x0009fe44
ram:0009fe42  mov 0x1,r12
ram:0009fe44  LAB_ram_0009fe44: movhi 0x104,r0,r10
ram:0009fe48  ld.b 0x4ef5[r10],r10
ram:0009fe4c  shl 0x1e,r10
ram:0009fe4e  shr 0x1f,r10
ram:0009fe50  cmp r12,r10
ram:0009fe52  be 0x0009fe56
ram:0009fe54  mov 0x1,r11
ram:0009fe56  LAB_ram_0009fe56: mov 0x0,r10
ram:0009fe58  tst1 0x2,0x0[sp]
ram:0009fe5c  bne 0x0009fe6c
ram:0009fe5e  tst1 0x1,0x0[sp]
ram:0009fe62  bne 0x0009fe6c
ram:0009fe64  tst1 0x4,0x0[sp]
ram:0009fe68  bne 0x0009fe6c
ram:0009fe6a  mov 0x1,r10
ram:0009fe6c  LAB_ram_0009fe6c: mov r10,r17
ram:0009fe6e  movhi 0x104,r0,r16
ram:0009fe72  ld.b 0x4ef5[r16],r16
ram:0009fe76  movea 0xfd,r0,r18
ram:0009fe7a  and r18,r16
ram:0009fe7c  andi 0x1,r17,r15
ram:0009fe80  shl 0x1,r15
ram:0009fe82  or r15,r16
ram:0009fe84  movhi 0x104,r0,r1
ram:0009fe88  st.b r16,0x4ef5[r1]
ram:0009fe8c  mov r11,r14
ram:0009fe8e  cmp r0,r14
ram:0009fe90  be 0x0009fe98
ram:0009fe92  mov 0xa,r6
ram:0009fe94  jarl 0x000120a4,lp
ram:0009fe98  LAB_ram_0009fe98: movea 0x0,sp,r6
ram:0009fe9c  movea 0x1,sp,r7
ram:0009fea0  jarl 0x0002799c,lp
ram:0009fea4  ld.bu 0x1[sp],r13
ram:0009fea8  movhi 0x104,r0,r12
ram:0009feac  ld.b 0x4efa[r12],r12
ram:0009feb0  movea 0xfc,r0,r18
ram:0009feb4  and r18,r12
ram:0009feb6  andi 0x3,r13,r11
ram:0009feba  or r11,r12
ram:0009febc  movhi 0x104,r0,r1
ram:0009fec0  st.b r12,0x4efa[r1]
ram:0009fec4  mov 0x0,r11
ram:0009fec6  mov 0x0,r12
ram:0009fec8  tst1 0x1,0x0[sp]
ram:0009fecc  bne 0x0009fed6
ram:0009fece  tst1 0x4,0x0[sp]
ram:0009fed2  bne 0x0009fed6
ram:0009fed4  mov 0x1,r12
ram:0009fed6  LAB_ram_0009fed6: movhi 0x104,r0,r10
ram:0009feda  ld.b 0x4ef5[r10],r10
ram:0009fede  shl 0x1d,r10
ram:0009fee0  shr 0x1f,r10
ram:0009fee2  cmp r12,r10
ram:0009fee4  be 0x0009fee8
ram:0009fee6  mov 0x1,r11
ram:0009fee8  LAB_ram_0009fee8: mov 0x0,r10
ram:0009feea  tst1 0x1,0x0[sp]
ram:0009feee  bne 0x0009fef8
ram:0009fef0  tst1 0x4,0x0[sp]
ram:0009fef4  bne 0x0009fef8
ram:0009fef6  mov 0x1,r10
ram:0009fef8  LAB_ram_0009fef8: mov r10,r17
ram:0009fefa  movhi 0x104,r0,r16
ram:0009fefe  ld.b 0x4ef5[r16],r16
ram:0009ff02  movea 0xfb,r0,r18
ram:0009ff06  and r18,r16
ram:0009ff08  andi 0x1,r17,r15
ram:0009ff0c  shl 0x2,r15
ram:0009ff0e  or r15,r16
ram:0009ff10  movhi 0x104,r0,r1
ram:0009ff14  st.b r16,0x4ef5[r1]
ram:0009ff18  mov r11,r14
ram:0009ff1a  cmp r0,r14
ram:0009ff1c  be 0x0009ff24
ram:0009ff1e  mov 0xa,r6
ram:0009ff20  jarl 0x000120a4,lp
ram:0009ff24  LAB_ram_0009ff24: ld.w 0x4[sp],lp
ram:0009ff28  add 0x8,sp
ram:0009ff2a  jmp [lp]
*/
