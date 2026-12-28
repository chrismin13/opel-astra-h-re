// FUN_ram_000a0d86 @ ram:000a0d86  (410 bytes)

void FUN_ram_000a0d86(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_00027f1c(&bStack_6,&bStack_5);
  DAT_ram_01045817 = bStack_5;
  FUN_ram_000120a4(9);
  iVar2 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    iVar2 = 1;
  }
  iVar5 = (int)(char)DAT_ram_01045815;
  cVar1 = '\0';
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01045815 = DAT_ram_01045815 & 0xfd | cVar1 << 1;
  if (-((iVar5 << 0x1e) >> 0x1f) != iVar2) {
    FUN_ram_000120a4(9);
  }
  FUN_ram_00027d36(&bStack_6,&bStack_5);
  uVar3 = (uint)(char)DAT_ram_01045818;
  DAT_ram_01045818 = DAT_ram_01045818 & 0xf9 | (bStack_5 & 3) << 1;
  if ((uVar3 & 7) >> 1 != (uint)bStack_5) {
    FUN_ram_000120a4(9);
  }
  FUN_ram_00027e30(&bStack_6,&bStack_5);
  bVar4 = DAT_ram_01045818 & 1;
  DAT_ram_01045818 = DAT_ram_01045818 & 0xfe | bStack_5 & 1;
  if (bVar4 != bStack_5) {
    FUN_ram_000120a4(9);
  }
  iVar2 = 0;
  if (((bStack_6 & 2) == 0) && ((bStack_6 & 0x10) == 0)) {
    iVar2 = 1;
  }
  iVar5 = (int)(char)DAT_ram_01045815;
  cVar1 = '\0';
  if (((bStack_6 & 2) == 0) && ((bStack_6 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01045815 = DAT_ram_01045815 & 0xfb | cVar1 << 2;
  if (-((iVar5 << 0x1d) >> 0x1f) != iVar2) {
    FUN_ram_000120a4(9);
  }
  return;
}


/* ---- disassembly ----
ram:000a0d86  add -0x8,sp
ram:000a0d88  st.w lp,0x4[sp]
ram:000a0d8c  movea 0x2,sp,r6
ram:000a0d90  movea 0x3,sp,r7
ram:000a0d94  jarl 0x00027f1c,lp
ram:000a0d98  ld.bu 0x3[sp],r17
ram:000a0d9c  movhi 0x104,r0,r1
ram:000a0da0  st.b r17,0x5817[r1]
ram:000a0da4  mov 0x9,r6
ram:000a0da6  jarl 0x000120a4,lp
ram:000a0daa  mov 0x0,r10
ram:000a0dac  mov 0x0,r11
ram:000a0dae  tst1 0x2,0x2[sp]
ram:000a0db2  bne 0x000a0dc2
ram:000a0db4  tst1 0x1,0x2[sp]
ram:000a0db8  bne 0x000a0dc2
ram:000a0dba  tst1 0x4,0x2[sp]
ram:000a0dbe  bne 0x000a0dc2
ram:000a0dc0  mov 0x1,r11
ram:000a0dc2  LAB_ram_000a0dc2: movhi 0x104,r0,r16
ram:000a0dc6  ld.b 0x5815[r16],r16
ram:000a0dca  shl 0x1e,r16
ram:000a0dcc  shr 0x1f,r16
ram:000a0dce  cmp r11,r16
ram:000a0dd0  be 0x000a0dd4
ram:000a0dd2  mov 0x1,r10
ram:000a0dd4  LAB_ram_000a0dd4: mov 0x0,r11
ram:000a0dd6  tst1 0x2,0x2[sp]
ram:000a0dda  bne 0x000a0dea
ram:000a0ddc  tst1 0x1,0x2[sp]
ram:000a0de0  bne 0x000a0dea
ram:000a0de2  tst1 0x4,0x2[sp]
ram:000a0de6  bne 0x000a0dea
ram:000a0de8  mov 0x1,r11
ram:000a0dea  LAB_ram_000a0dea: mov r11,r15
ram:000a0dec  movhi 0x104,r0,r14
ram:000a0df0  ld.b 0x5815[r14],r14
ram:000a0df4  movea 0xfd,r0,r18
ram:000a0df8  and r18,r14
ram:000a0dfa  andi 0x1,r15,r13
ram:000a0dfe  shl 0x1,r13
ram:000a0e00  or r13,r14
ram:000a0e02  movhi 0x104,r0,r1
ram:000a0e06  st.b r14,0x5815[r1]
ram:000a0e0a  mov r10,r12
ram:000a0e0c  cmp r0,r12
ram:000a0e0e  be 0x000a0e16
ram:000a0e10  mov 0x9,r6
ram:000a0e12  jarl 0x000120a4,lp
ram:000a0e16  LAB_ram_000a0e16: movea 0x2,sp,r6
ram:000a0e1a  movea 0x3,sp,r7
ram:000a0e1e  jarl 0x00027d36,lp
ram:000a0e22  mov 0x0,r12
ram:000a0e24  movhi 0x104,r0,r11
ram:000a0e28  ld.b 0x5818[r11],r11
ram:000a0e2c  shl 0x1d,r11
ram:000a0e2e  shr 0x1e,r11
ram:000a0e30  ld.bu 0x3[sp],r10
ram:000a0e34  cmp r10,r11
ram:000a0e36  be 0x000a0e3a
ram:000a0e38  mov 0x1,r12
ram:000a0e3a  LAB_ram_000a0e3a: ld.bu 0x3[sp],r17
ram:000a0e3e  movhi 0x104,r0,r16
ram:000a0e42  ld.b 0x5818[r16],r16
ram:000a0e46  movea 0xf9,r0,r18
ram:000a0e4a  and r18,r16
ram:000a0e4c  andi 0x3,r17,r15
ram:000a0e50  shl 0x1,r15
ram:000a0e52  or r15,r16
ram:000a0e54  movhi 0x104,r0,r1
ram:000a0e58  st.b r16,0x5818[r1]
ram:000a0e5c  mov r12,r14
ram:000a0e5e  cmp r0,r14
ram:000a0e60  be 0x000a0e68
ram:000a0e62  mov 0x9,r6
ram:000a0e64  jarl 0x000120a4,lp
ram:000a0e68  LAB_ram_000a0e68: movea 0x2,sp,r6
ram:000a0e6c  movea 0x3,sp,r7
ram:000a0e70  jarl 0x00027e30,lp
ram:000a0e74  mov 0x0,r14
ram:000a0e76  movhi 0x104,r0,r13
ram:000a0e7a  ld.b 0x5818[r13],r13
ram:000a0e7e  andi 0x1,r13,r13
ram:000a0e82  ld.bu 0x3[sp],r12
ram:000a0e86  cmp r12,r13
ram:000a0e88  be 0x000a0e8c
ram:000a0e8a  mov 0x1,r14
ram:000a0e8c  LAB_ram_000a0e8c: ld.bu 0x3[sp],r11
ram:000a0e90  movhi 0x104,r0,r10
ram:000a0e94  ld.b 0x5818[r10],r10
ram:000a0e98  movea 0xfe,r0,r18
ram:000a0e9c  and r18,r10
ram:000a0e9e  andi 0x1,r11,r17
ram:000a0ea2  or r17,r10
ram:000a0ea4  movhi 0x104,r0,r1
ram:000a0ea8  st.b r10,0x5818[r1]
ram:000a0eac  mov r14,r16
ram:000a0eae  cmp r0,r16
ram:000a0eb0  be 0x000a0eb8
ram:000a0eb2  mov 0x9,r6
ram:000a0eb4  jarl 0x000120a4,lp
ram:000a0eb8  LAB_ram_000a0eb8: mov 0x0,r10
ram:000a0eba  mov 0x0,r11
ram:000a0ebc  tst1 0x1,0x2[sp]
ram:000a0ec0  bne 0x000a0eca
ram:000a0ec2  tst1 0x4,0x2[sp]
ram:000a0ec6  bne 0x000a0eca
ram:000a0ec8  mov 0x1,r11
ram:000a0eca  LAB_ram_000a0eca: movhi 0x104,r0,r15
ram:000a0ece  ld.b 0x5815[r15],r15
ram:000a0ed2  shl 0x1d,r15
ram:000a0ed4  shr 0x1f,r15
ram:000a0ed6  cmp r11,r15
ram:000a0ed8  be 0x000a0edc
ram:000a0eda  mov 0x1,r10
ram:000a0edc  LAB_ram_000a0edc: mov 0x0,r11
ram:000a0ede  tst1 0x1,0x2[sp]
ram:000a0ee2  bne 0x000a0eec
ram:000a0ee4  tst1 0x4,0x2[sp]
ram:000a0ee8  bne 0x000a0eec
ram:000a0eea  mov 0x1,r11
ram:000a0eec  LAB_ram_000a0eec: mov r11,r14
ram:000a0eee  movhi 0x104,r0,r13
ram:000a0ef2  ld.b 0x5815[r13],r13
ram:000a0ef6  movea 0xfb,r0,r18
ram:000a0efa  and r18,r13
ram:000a0efc  andi 0x1,r14,r12
ram:000a0f00  shl 0x2,r12
ram:000a0f02  or r12,r13
ram:000a0f04  movhi 0x104,r0,r1
ram:000a0f08  st.b r13,0x5815[r1]
ram:000a0f0c  mov r10,r11
ram:000a0f0e  cmp r0,r11
ram:000a0f10  be 0x000a0f18
ram:000a0f12  mov 0x9,r6
ram:000a0f14  jarl 0x000120a4,lp
ram:000a0f18  LAB_ram_000a0f18: ld.w 0x4[sp],lp
ram:000a0f1c  add 0x8,sp
ram:000a0f1e  jmp [lp]
*/
