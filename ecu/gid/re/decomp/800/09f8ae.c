// FUN_ram_0009f8ae @ ram:0009f8ae  (384 bytes)

void FUN_ram_0009f8ae(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte local_8;
  byte bStack_7;
  undefined2 uStack_6;
  
  FUN_ram_0002844c(&local_8,&bStack_7);
  DAT_ram_01044f45 = DAT_ram_01044f45 & 0xfb | (bStack_7 & 1) << 2;
  FUN_ram_000120a4(0x11);
  FUN_ram_00027bb8(&local_8,&bStack_7);
  DAT_ram_01044f45 = DAT_ram_01044f45 & 0xfe | bStack_7 & 1;
  FUN_ram_000120a4(0x11);
  FUN_ram_00028592(&local_8,&uStack_6);
  FUN_ram_000197c6(uStack_6);
  iVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar3 = 1;
  }
  iVar2 = (int)(char)DAT_ram_01044f45;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01044f45 = DAT_ram_01044f45 & 0xf7 | cVar1 << 3;
  if (-((iVar2 << 0x1c) >> 0x1f) != iVar3) {
    FUN_ram_000120a4(0x11);
  }
  FUN_ram_00027a96(&local_8,&uStack_6);
  FUN_ram_00019778(uStack_6);
  iVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar3 = 1;
  }
  iVar2 = (int)(char)DAT_ram_01044f45;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01044f45 = DAT_ram_01044f45 & 0xfd | cVar1 << 1;
  if (-((iVar2 << 0x1e) >> 0x1f) != iVar3) {
    FUN_ram_000120a4(0x11);
  }
  return;
}


/* ---- disassembly ----
ram:0009f8ae  add -0x8,sp
ram:0009f8b0  st.w lp,0x4[sp]
ram:0009f8b4  movea 0x0,sp,r6
ram:0009f8b8  movea 0x1,sp,r7
ram:0009f8bc  jarl 0x0002844c,lp
ram:0009f8c0  ld.bu 0x1[sp],r17
ram:0009f8c4  movhi 0x104,r0,r16
ram:0009f8c8  ld.b 0x4f45[r16],r16
ram:0009f8cc  movea 0xfb,r0,r18
ram:0009f8d0  and r18,r16
ram:0009f8d2  andi 0x1,r17,r15
ram:0009f8d6  shl 0x2,r15
ram:0009f8d8  or r15,r16
ram:0009f8da  movhi 0x104,r0,r1
ram:0009f8de  st.b r16,0x4f45[r1]
ram:0009f8e2  movea 0x11,r0,r6
ram:0009f8e6  jarl 0x000120a4,lp
ram:0009f8ea  movea 0x0,sp,r6
ram:0009f8ee  movea 0x1,sp,r7
ram:0009f8f2  jarl 0x00027bb8,lp
ram:0009f8f6  ld.bu 0x1[sp],r14
ram:0009f8fa  movhi 0x104,r0,r13
ram:0009f8fe  ld.b 0x4f45[r13],r13
ram:0009f902  movea 0xfe,r0,r18
ram:0009f906  and r18,r13
ram:0009f908  andi 0x1,r14,r12
ram:0009f90c  or r12,r13
ram:0009f90e  movhi 0x104,r0,r1
ram:0009f912  st.b r13,0x4f45[r1]
ram:0009f916  movea 0x11,r0,r6
ram:0009f91a  jarl 0x000120a4,lp
ram:0009f91e  movea 0x0,sp,r6
ram:0009f922  movea 0x2,sp,r7
ram:0009f926  jarl 0x00028592,lp
ram:0009f92a  ld.hu 0x2[sp],r11
ram:0009f92e  mov r11,r6
ram:0009f930  jarl 0x000197c6,lp
ram:0009f934  mov 0x0,r11
ram:0009f936  mov 0x0,r12
ram:0009f938  tst1 0x2,0x0[sp]
ram:0009f93c  bne 0x0009f94c
ram:0009f93e  tst1 0x1,0x0[sp]
ram:0009f942  bne 0x0009f94c
ram:0009f944  tst1 0x4,0x0[sp]
ram:0009f948  bne 0x0009f94c
ram:0009f94a  mov 0x1,r12
ram:0009f94c  LAB_ram_0009f94c: movhi 0x104,r0,r10
ram:0009f950  ld.b 0x4f45[r10],r10
ram:0009f954  shl 0x1c,r10
ram:0009f956  shr 0x1f,r10
ram:0009f958  cmp r12,r10
ram:0009f95a  be 0x0009f95e
ram:0009f95c  mov 0x1,r11
ram:0009f95e  LAB_ram_0009f95e: mov 0x0,r10
ram:0009f960  tst1 0x2,0x0[sp]
ram:0009f964  bne 0x0009f974
ram:0009f966  tst1 0x1,0x0[sp]
ram:0009f96a  bne 0x0009f974
ram:0009f96c  tst1 0x4,0x0[sp]
ram:0009f970  bne 0x0009f974
ram:0009f972  mov 0x1,r10
ram:0009f974  LAB_ram_0009f974: mov r10,r17
ram:0009f976  movhi 0x104,r0,r16
ram:0009f97a  ld.b 0x4f45[r16],r16
ram:0009f97e  movea 0xf7,r0,r18
ram:0009f982  and r18,r16
ram:0009f984  andi 0x1,r17,r15
ram:0009f988  shl 0x3,r15
ram:0009f98a  or r15,r16
ram:0009f98c  movhi 0x104,r0,r1
ram:0009f990  st.b r16,0x4f45[r1]
ram:0009f994  mov r11,r14
ram:0009f996  cmp r0,r14
ram:0009f998  be 0x0009f9a2
ram:0009f99a  movea 0x11,r0,r6
ram:0009f99e  jarl 0x000120a4,lp
ram:0009f9a2  LAB_ram_0009f9a2: movea 0x0,sp,r6
ram:0009f9a6  movea 0x2,sp,r7
ram:0009f9aa  jarl 0x00027a96,lp
ram:0009f9ae  ld.hu 0x2[sp],r13
ram:0009f9b2  mov r13,r6
ram:0009f9b4  jarl 0x00019778,lp
ram:0009f9b8  mov 0x0,r13
ram:0009f9ba  mov 0x0,r10
ram:0009f9bc  tst1 0x2,0x0[sp]
ram:0009f9c0  bne 0x0009f9d0
ram:0009f9c2  tst1 0x1,0x0[sp]
ram:0009f9c6  bne 0x0009f9d0
ram:0009f9c8  tst1 0x4,0x0[sp]
ram:0009f9cc  bne 0x0009f9d0
ram:0009f9ce  mov 0x1,r10
ram:0009f9d0  LAB_ram_0009f9d0: movhi 0x104,r0,r12
ram:0009f9d4  ld.b 0x4f45[r12],r12
ram:0009f9d8  shl 0x1e,r12
ram:0009f9da  shr 0x1f,r12
ram:0009f9dc  cmp r10,r12
ram:0009f9de  be 0x0009f9e2
ram:0009f9e0  mov 0x1,r13
ram:0009f9e2  LAB_ram_0009f9e2: mov 0x0,r10
ram:0009f9e4  tst1 0x2,0x0[sp]
ram:0009f9e8  bne 0x0009f9f8
ram:0009f9ea  tst1 0x1,0x0[sp]
ram:0009f9ee  bne 0x0009f9f8
ram:0009f9f0  tst1 0x4,0x0[sp]
ram:0009f9f4  bne 0x0009f9f8
ram:0009f9f6  mov 0x1,r10
ram:0009f9f8  LAB_ram_0009f9f8: mov r10,r11
ram:0009f9fa  movhi 0x104,r0,r10
ram:0009f9fe  ld.b 0x4f45[r10],r10
ram:0009fa02  movea 0xfd,r0,r18
ram:0009fa06  and r18,r10
ram:0009fa08  andi 0x1,r11,r17
ram:0009fa0c  shl 0x1,r17
ram:0009fa0e  or r17,r10
ram:0009fa10  movhi 0x104,r0,r1
ram:0009fa14  st.b r10,0x4f45[r1]
ram:0009fa18  mov r13,r16
ram:0009fa1a  cmp r0,r16
ram:0009fa1c  be 0x0009fa26
ram:0009fa1e  movea 0x11,r0,r6
ram:0009fa22  jarl 0x000120a4,lp
ram:0009fa26  LAB_ram_0009fa26: ld.w 0x4[sp],lp
ram:0009fa2a  add 0x8,sp
ram:0009fa2c  jmp [lp]
*/
