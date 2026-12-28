// FUN_ram_0009fade @ ram:0009fade  (418 bytes)

void FUN_ram_0009fade(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_00028fae(&bStack_6,&bStack_5);
  iVar4 = (int)(char)DAT_ram_01044f12;
  DAT_ram_01044f12 = DAT_ram_01044f12 & 0xf7 | (bStack_5 & 1) << 3;
  if (-((iVar4 << 0x1c) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(0xd);
  }
  FUN_ram_00028e8a(&bStack_6,&bStack_5);
  iVar4 = (int)(char)DAT_ram_01044f12;
  DAT_ram_01044f12 = DAT_ram_01044f12 & 0xfb | (bStack_5 & 1) << 2;
  if (-((iVar4 << 0x1d) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(0xd);
  }
  iVar4 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    iVar4 = 1;
  }
  iVar2 = (int)(char)DAT_ram_01044f11;
  cVar1 = '\0';
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01044f11 = DAT_ram_01044f11 & 0xfb | cVar1 << 2;
  if (-((iVar2 << 0x1d) >> 0x1f) != iVar4) {
    FUN_ram_000120a4(0xd);
  }
  FUN_ram_00027224(&bStack_6,&bStack_5);
  bVar3 = DAT_ram_01044f12 & 3;
  DAT_ram_01044f12 = DAT_ram_01044f12 & 0xfc | bStack_5 & 3;
  if (bVar3 != bStack_5) {
    FUN_ram_000120a4(0xd);
  }
  iVar4 = (int)(char)DAT_ram_01044f11;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01044f11 = DAT_ram_01044f11 | 2;
  }
  else {
    DAT_ram_01044f11 = DAT_ram_01044f11 & 0xfd;
  }
  if (-((iVar4 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(0xd);
  }
  return;
}


/* ---- disassembly ----
ram:0009fade  add -0x8,sp
ram:0009fae0  st.w lp,0x4[sp]
ram:0009fae4  movea 0x2,sp,r6
ram:0009fae8  movea 0x3,sp,r7
ram:0009faec  jarl 0x00028fae,lp
ram:0009faf0  mov 0x0,r10
ram:0009faf2  movhi 0x104,r0,r17
ram:0009faf6  ld.b 0x4f12[r17],r17
ram:0009fafa  shl 0x1c,r17
ram:0009fafc  shr 0x1f,r17
ram:0009fafe  ld.bu 0x3[sp],r16
ram:0009fb02  cmp r16,r17
ram:0009fb04  be 0x0009fb08
ram:0009fb06  mov 0x1,r10
ram:0009fb08  LAB_ram_0009fb08: ld.bu 0x3[sp],r15
ram:0009fb0c  movhi 0x104,r0,r14
ram:0009fb10  ld.b 0x4f12[r14],r14
ram:0009fb14  movea 0xf7,r0,r18
ram:0009fb18  and r18,r14
ram:0009fb1a  andi 0x1,r15,r13
ram:0009fb1e  shl 0x3,r13
ram:0009fb20  or r13,r14
ram:0009fb22  movhi 0x104,r0,r1
ram:0009fb26  st.b r14,0x4f12[r1]
ram:0009fb2a  mov r10,r12
ram:0009fb2c  cmp r0,r12
ram:0009fb2e  be 0x0009fb36
ram:0009fb30  mov 0xd,r6
ram:0009fb32  jarl 0x000120a4,lp
ram:0009fb36  LAB_ram_0009fb36: movea 0x2,sp,r6
ram:0009fb3a  movea 0x3,sp,r7
ram:0009fb3e  jarl 0x00028e8a,lp
ram:0009fb42  mov 0x0,r12
ram:0009fb44  movhi 0x104,r0,r11
ram:0009fb48  ld.b 0x4f12[r11],r11
ram:0009fb4c  shl 0x1d,r11
ram:0009fb4e  shr 0x1f,r11
ram:0009fb50  ld.bu 0x3[sp],r10
ram:0009fb54  cmp r10,r11
ram:0009fb56  be 0x0009fb5a
ram:0009fb58  mov 0x1,r12
ram:0009fb5a  LAB_ram_0009fb5a: ld.bu 0x3[sp],r17
ram:0009fb5e  movhi 0x104,r0,r16
ram:0009fb62  ld.b 0x4f12[r16],r16
ram:0009fb66  movea 0xfb,r0,r18
ram:0009fb6a  and r18,r16
ram:0009fb6c  andi 0x1,r17,r15
ram:0009fb70  shl 0x2,r15
ram:0009fb72  or r15,r16
ram:0009fb74  movhi 0x104,r0,r1
ram:0009fb78  st.b r16,0x4f12[r1]
ram:0009fb7c  mov r12,r14
ram:0009fb7e  cmp r0,r14
ram:0009fb80  be 0x0009fb88
ram:0009fb82  mov 0xd,r6
ram:0009fb84  jarl 0x000120a4,lp
ram:0009fb88  LAB_ram_0009fb88: mov 0x0,r14
ram:0009fb8a  mov 0x0,r10
ram:0009fb8c  tst1 0x2,0x2[sp]
ram:0009fb90  bne 0x0009fb9a
ram:0009fb92  tst1 0x1,0x2[sp]
ram:0009fb96  bne 0x0009fb9a
ram:0009fb98  mov 0x1,r10
ram:0009fb9a  LAB_ram_0009fb9a: movhi 0x104,r0,r13
ram:0009fb9e  ld.b 0x4f11[r13],r13
ram:0009fba2  shl 0x1d,r13
ram:0009fba4  shr 0x1f,r13
ram:0009fba6  cmp r10,r13
ram:0009fba8  be 0x0009fbac
ram:0009fbaa  mov 0x1,r14
ram:0009fbac  LAB_ram_0009fbac: mov 0x0,r10
ram:0009fbae  tst1 0x2,0x2[sp]
ram:0009fbb2  bne 0x0009fbbc
ram:0009fbb4  tst1 0x1,0x2[sp]
ram:0009fbb8  bne 0x0009fbbc
ram:0009fbba  mov 0x1,r10
ram:0009fbbc  LAB_ram_0009fbbc: mov r10,r12
ram:0009fbbe  movhi 0x104,r0,r11
ram:0009fbc2  ld.b 0x4f11[r11],r11
ram:0009fbc6  movea 0xfb,r0,r18
ram:0009fbca  and r18,r11
ram:0009fbcc  andi 0x1,r12,r10
ram:0009fbd0  shl 0x2,r10
ram:0009fbd2  or r10,r11
ram:0009fbd4  movhi 0x104,r0,r1
ram:0009fbd8  st.b r11,0x4f11[r1]
ram:0009fbdc  mov r14,r17
ram:0009fbde  cmp r0,r17
ram:0009fbe0  be 0x0009fbe8
ram:0009fbe2  mov 0xd,r6
ram:0009fbe4  jarl 0x000120a4,lp
ram:0009fbe8  LAB_ram_0009fbe8: movea 0x2,sp,r6
ram:0009fbec  movea 0x3,sp,r7
ram:0009fbf0  jarl 0x00027224,lp
ram:0009fbf4  mov 0x0,r10
ram:0009fbf6  movhi 0x104,r0,r16
ram:0009fbfa  ld.b 0x4f12[r16],r16
ram:0009fbfe  andi 0x3,r16,r16
ram:0009fc02  ld.bu 0x3[sp],r15
ram:0009fc06  cmp r15,r16
ram:0009fc08  be 0x0009fc0c
ram:0009fc0a  mov 0x1,r10
ram:0009fc0c  LAB_ram_0009fc0c: ld.bu 0x3[sp],r14
ram:0009fc10  movhi 0x104,r0,r13
ram:0009fc14  ld.b 0x4f12[r13],r13
ram:0009fc18  movea 0xfc,r0,r18
ram:0009fc1c  and r18,r13
ram:0009fc1e  andi 0x3,r14,r12
ram:0009fc22  or r12,r13
ram:0009fc24  movhi 0x104,r0,r1
ram:0009fc28  st.b r13,0x4f12[r1]
ram:0009fc2c  mov r10,r11
ram:0009fc2e  cmp r0,r11
ram:0009fc30  be 0x0009fc38
ram:0009fc32  mov 0xd,r6
ram:0009fc34  jarl 0x000120a4,lp
ram:0009fc38  LAB_ram_0009fc38: mov 0x0,r11
ram:0009fc3a  movhi 0x104,r0,r10
ram:0009fc3e  ld.b 0x4f11[r10],r10
ram:0009fc42  shl 0x1e,r10
ram:0009fc44  shr 0x1f,r10
ram:0009fc46  tst1 0x1,0x2[sp]
ram:0009fc4a  setfe r17
ram:0009fc4e  cmp r17,r10
ram:0009fc50  be 0x0009fc54
ram:0009fc52  mov 0x1,r11
ram:0009fc54  LAB_ram_0009fc54: tst1 0x1,0x2[sp]
ram:0009fc58  bne 0x0009fc64
ram:0009fc5a  movhi 0x104,r0,r1
ram:0009fc5e  set1 0x1,0x4f11[r1]
ram:0009fc62  br 0x0009fc6c
ram:0009fc64  LAB_ram_0009fc64: movhi 0x104,r0,r1
ram:0009fc68  clr1 0x1,0x4f11[r1]
ram:0009fc6c  LAB_ram_0009fc6c: mov r11,r16
ram:0009fc6e  cmp r0,r16
ram:0009fc70  be 0x0009fc78
ram:0009fc72  mov 0xd,r6
ram:0009fc74  jarl 0x000120a4,lp
ram:0009fc78  LAB_ram_0009fc78: ld.w 0x4[sp],lp
ram:0009fc7c  add 0x8,sp
ram:0009fc7e  jmp [lp]
*/
