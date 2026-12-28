// FUN_ram_0009ffbc @ ram:0009ffbc  (410 bytes)

void FUN_ram_0009ffbc(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_00027ee4(&bStack_6,&bStack_5);
  DAT_ram_01044eef = bStack_5;
  FUN_ram_000120a4(9);
  iVar2 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    iVar2 = 1;
  }
  iVar5 = (int)(char)DAT_ram_01044eed;
  cVar1 = '\0';
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01044eed = DAT_ram_01044eed & 0xfd | cVar1 << 1;
  if (-((iVar5 << 0x1e) >> 0x1f) != iVar2) {
    FUN_ram_000120a4(9);
  }
  FUN_ram_00027cfe(&bStack_6,&bStack_5);
  uVar3 = (uint)(char)DAT_ram_01044ef0;
  DAT_ram_01044ef0 = DAT_ram_01044ef0 & 0xf9 | (bStack_5 & 3) << 1;
  if ((uVar3 & 7) >> 1 != (uint)bStack_5) {
    FUN_ram_000120a4(9);
  }
  FUN_ram_00027df8(&bStack_6,&bStack_5);
  bVar4 = DAT_ram_01044ef0 & 1;
  DAT_ram_01044ef0 = DAT_ram_01044ef0 & 0xfe | bStack_5 & 1;
  if (bVar4 != bStack_5) {
    FUN_ram_000120a4(9);
  }
  iVar2 = 0;
  if (((bStack_6 & 2) == 0) && ((bStack_6 & 0x10) == 0)) {
    iVar2 = 1;
  }
  iVar5 = (int)(char)DAT_ram_01044eed;
  cVar1 = '\0';
  if (((bStack_6 & 2) == 0) && ((bStack_6 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01044eed = DAT_ram_01044eed & 0xfb | cVar1 << 2;
  if (-((iVar5 << 0x1d) >> 0x1f) != iVar2) {
    FUN_ram_000120a4(9);
  }
  return;
}


/* ---- disassembly ----
ram:0009ffbc  add -0x8,sp
ram:0009ffbe  st.w lp,0x4[sp]
ram:0009ffc2  movea 0x2,sp,r6
ram:0009ffc6  movea 0x3,sp,r7
ram:0009ffca  jarl 0x00027ee4,lp
ram:0009ffce  ld.bu 0x3[sp],r17
ram:0009ffd2  movhi 0x104,r0,r1
ram:0009ffd6  st.b r17,0x4eef[r1]
ram:0009ffda  mov 0x9,r6
ram:0009ffdc  jarl 0x000120a4,lp
ram:0009ffe0  mov 0x0,r10
ram:0009ffe2  mov 0x0,r11
ram:0009ffe4  tst1 0x2,0x2[sp]
ram:0009ffe8  bne 0x0009fff8
ram:0009ffea  tst1 0x1,0x2[sp]
ram:0009ffee  bne 0x0009fff8
ram:0009fff0  tst1 0x4,0x2[sp]
ram:0009fff4  bne 0x0009fff8
ram:0009fff6  mov 0x1,r11
ram:0009fff8  LAB_ram_0009fff8: movhi 0x104,r0,r16
ram:0009fffc  ld.b 0x4eed[r16],r16
ram:000a0000  shl 0x1e,r16
ram:000a0002  shr 0x1f,r16
ram:000a0004  cmp r11,r16
ram:000a0006  be 0x000a000a
ram:000a0008  mov 0x1,r10
ram:000a000a  LAB_ram_000a000a: mov 0x0,r11
ram:000a000c  tst1 0x2,0x2[sp]
ram:000a0010  bne 0x000a0020
ram:000a0012  tst1 0x1,0x2[sp]
ram:000a0016  bne 0x000a0020
ram:000a0018  tst1 0x4,0x2[sp]
ram:000a001c  bne 0x000a0020
ram:000a001e  mov 0x1,r11
ram:000a0020  LAB_ram_000a0020: mov r11,r15
ram:000a0022  movhi 0x104,r0,r14
ram:000a0026  ld.b 0x4eed[r14],r14
ram:000a002a  movea 0xfd,r0,r18
ram:000a002e  and r18,r14
ram:000a0030  andi 0x1,r15,r13
ram:000a0034  shl 0x1,r13
ram:000a0036  or r13,r14
ram:000a0038  movhi 0x104,r0,r1
ram:000a003c  st.b r14,0x4eed[r1]
ram:000a0040  mov r10,r12
ram:000a0042  cmp r0,r12
ram:000a0044  be 0x000a004c
ram:000a0046  mov 0x9,r6
ram:000a0048  jarl 0x000120a4,lp
ram:000a004c  LAB_ram_000a004c: movea 0x2,sp,r6
ram:000a0050  movea 0x3,sp,r7
ram:000a0054  jarl 0x00027cfe,lp
ram:000a0058  mov 0x0,r12
ram:000a005a  movhi 0x104,r0,r11
ram:000a005e  ld.b 0x4ef0[r11],r11
ram:000a0062  shl 0x1d,r11
ram:000a0064  shr 0x1e,r11
ram:000a0066  ld.bu 0x3[sp],r10
ram:000a006a  cmp r10,r11
ram:000a006c  be 0x000a0070
ram:000a006e  mov 0x1,r12
ram:000a0070  LAB_ram_000a0070: ld.bu 0x3[sp],r17
ram:000a0074  movhi 0x104,r0,r16
ram:000a0078  ld.b 0x4ef0[r16],r16
ram:000a007c  movea 0xf9,r0,r18
ram:000a0080  and r18,r16
ram:000a0082  andi 0x3,r17,r15
ram:000a0086  shl 0x1,r15
ram:000a0088  or r15,r16
ram:000a008a  movhi 0x104,r0,r1
ram:000a008e  st.b r16,0x4ef0[r1]
ram:000a0092  mov r12,r14
ram:000a0094  cmp r0,r14
ram:000a0096  be 0x000a009e
ram:000a0098  mov 0x9,r6
ram:000a009a  jarl 0x000120a4,lp
ram:000a009e  LAB_ram_000a009e: movea 0x2,sp,r6
ram:000a00a2  movea 0x3,sp,r7
ram:000a00a6  jarl 0x00027df8,lp
ram:000a00aa  mov 0x0,r14
ram:000a00ac  movhi 0x104,r0,r13
ram:000a00b0  ld.b 0x4ef0[r13],r13
ram:000a00b4  andi 0x1,r13,r13
ram:000a00b8  ld.bu 0x3[sp],r12
ram:000a00bc  cmp r12,r13
ram:000a00be  be 0x000a00c2
ram:000a00c0  mov 0x1,r14
ram:000a00c2  LAB_ram_000a00c2: ld.bu 0x3[sp],r11
ram:000a00c6  movhi 0x104,r0,r10
ram:000a00ca  ld.b 0x4ef0[r10],r10
ram:000a00ce  movea 0xfe,r0,r18
ram:000a00d2  and r18,r10
ram:000a00d4  andi 0x1,r11,r17
ram:000a00d8  or r17,r10
ram:000a00da  movhi 0x104,r0,r1
ram:000a00de  st.b r10,0x4ef0[r1]
ram:000a00e2  mov r14,r16
ram:000a00e4  cmp r0,r16
ram:000a00e6  be 0x000a00ee
ram:000a00e8  mov 0x9,r6
ram:000a00ea  jarl 0x000120a4,lp
ram:000a00ee  LAB_ram_000a00ee: mov 0x0,r10
ram:000a00f0  mov 0x0,r11
ram:000a00f2  tst1 0x1,0x2[sp]
ram:000a00f6  bne 0x000a0100
ram:000a00f8  tst1 0x4,0x2[sp]
ram:000a00fc  bne 0x000a0100
ram:000a00fe  mov 0x1,r11
ram:000a0100  LAB_ram_000a0100: movhi 0x104,r0,r15
ram:000a0104  ld.b 0x4eed[r15],r15
ram:000a0108  shl 0x1d,r15
ram:000a010a  shr 0x1f,r15
ram:000a010c  cmp r11,r15
ram:000a010e  be 0x000a0112
ram:000a0110  mov 0x1,r10
ram:000a0112  LAB_ram_000a0112: mov 0x0,r11
ram:000a0114  tst1 0x1,0x2[sp]
ram:000a0118  bne 0x000a0122
ram:000a011a  tst1 0x4,0x2[sp]
ram:000a011e  bne 0x000a0122
ram:000a0120  mov 0x1,r11
ram:000a0122  LAB_ram_000a0122: mov r11,r14
ram:000a0124  movhi 0x104,r0,r13
ram:000a0128  ld.b 0x4eed[r13],r13
ram:000a012c  movea 0xfb,r0,r18
ram:000a0130  and r18,r13
ram:000a0132  andi 0x1,r14,r12
ram:000a0136  shl 0x2,r12
ram:000a0138  or r12,r13
ram:000a013a  movhi 0x104,r0,r1
ram:000a013e  st.b r13,0x4eed[r1]
ram:000a0142  mov r10,r11
ram:000a0144  cmp r0,r11
ram:000a0146  be 0x000a014e
ram:000a0148  mov 0x9,r6
ram:000a014a  jarl 0x000120a4,lp
ram:000a014e  LAB_ram_000a014e: ld.w 0x4[sp],lp
ram:000a0152  add 0x8,sp
ram:000a0154  jmp [lp]
*/
