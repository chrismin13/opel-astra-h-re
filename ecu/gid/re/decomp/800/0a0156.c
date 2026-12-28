// FUN_ram_000a0156 @ ram:000a0156  (312 bytes)

void FUN_ram_000a0156(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bStack_6;
  byte bStack_5;
  
  iVar3 = (int)(char)DAT_ram_01044ee1;
  if ((DAT_ram_0104500c & 1) == 0) {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 & 0xef;
  }
  else {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 | 0x10;
  }
  if (-((iVar3 << 0x1b) >> 0x1f) != ((int)(char)DAT_ram_0104500c & 1U)) {
    FUN_ram_000120a4(7);
  }
  FUN_ram_0002836c(&bStack_6,&bStack_5);
  iVar3 = (int)(char)DAT_ram_01044ee2;
  DAT_ram_01044ee2 = DAT_ram_01044ee2 & 0xdf | (bStack_5 & 1) << 5;
  if (-((iVar3 << 0x1a) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(7);
  }
  FUN_ram_00029568(&bStack_6,&bStack_5);
  bVar2 = DAT_ram_01044ee2 & 1;
  DAT_ram_01044ee2 = DAT_ram_01044ee2 & 0xfe | bStack_5 & 1;
  if (bVar2 != bStack_5) {
    FUN_ram_000120a4(7);
  }
  bVar1 = (bool)(DAT_ram_01044ee1 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 | 1;
  }
  else {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(7);
  }
  return;
}


/* ---- disassembly ----
ram:000a0156  add -0x8,sp
ram:000a0158  st.w lp,0x4[sp]
ram:000a015c  mov 0x0,r10
ram:000a015e  movhi 0x104,r0,r17
ram:000a0162  ld.b 0x4ee1[r17],r17
ram:000a0166  shl 0x1b,r17
ram:000a0168  shr 0x1f,r17
ram:000a016a  movhi 0x104,r0,r16
ram:000a016e  ld.b 0x500c[r16],r16
ram:000a0172  andi 0x1,r16,r16
ram:000a0176  cmp r16,r17
ram:000a0178  be 0x000a017c
ram:000a017a  mov 0x1,r10
ram:000a017c  LAB_ram_000a017c: movhi 0x104,r0,r1
ram:000a0180  tst1 0x0,0x500c[r1]
ram:000a0184  be 0x000a0190
ram:000a0186  movhi 0x104,r0,r1
ram:000a018a  set1 0x4,0x4ee1[r1]
ram:000a018e  br 0x000a0198
ram:000a0190  LAB_ram_000a0190: movhi 0x104,r0,r1
ram:000a0194  clr1 0x4,0x4ee1[r1]
ram:000a0198  LAB_ram_000a0198: mov r10,r15
ram:000a019a  cmp r0,r15
ram:000a019c  be 0x000a01a4
ram:000a019e  mov 0x7,r6
ram:000a01a0  jarl 0x000120a4,lp
ram:000a01a4  LAB_ram_000a01a4: movea 0x2,sp,r6
ram:000a01a8  movea 0x3,sp,r7
ram:000a01ac  jarl 0x0002836c,lp
ram:000a01b0  mov 0x0,r15
ram:000a01b2  movhi 0x104,r0,r14
ram:000a01b6  ld.b 0x4ee2[r14],r14
ram:000a01ba  shl 0x1a,r14
ram:000a01bc  shr 0x1f,r14
ram:000a01be  ld.bu 0x3[sp],r13
ram:000a01c2  cmp r13,r14
ram:000a01c4  be 0x000a01c8
ram:000a01c6  mov 0x1,r15
ram:000a01c8  LAB_ram_000a01c8: ld.bu 0x3[sp],r12
ram:000a01cc  movhi 0x104,r0,r11
ram:000a01d0  ld.b 0x4ee2[r11],r11
ram:000a01d4  movea 0xdf,r0,r18
ram:000a01d8  and r18,r11
ram:000a01da  andi 0x1,r12,r10
ram:000a01de  shl 0x5,r10
ram:000a01e0  or r10,r11
ram:000a01e2  movhi 0x104,r0,r1
ram:000a01e6  st.b r11,0x4ee2[r1]
ram:000a01ea  mov r15,r17
ram:000a01ec  cmp r0,r17
ram:000a01ee  be 0x000a01f6
ram:000a01f0  mov 0x7,r6
ram:000a01f2  jarl 0x000120a4,lp
ram:000a01f6  LAB_ram_000a01f6: movea 0x2,sp,r6
ram:000a01fa  movea 0x3,sp,r7
ram:000a01fe  jarl 0x00029568,lp
ram:000a0202  mov 0x0,r10
ram:000a0204  movhi 0x104,r0,r16
ram:000a0208  ld.b 0x4ee2[r16],r16
ram:000a020c  andi 0x1,r16,r16
ram:000a0210  ld.bu 0x3[sp],r15
ram:000a0214  cmp r15,r16
ram:000a0216  be 0x000a021a
ram:000a0218  mov 0x1,r10
ram:000a021a  LAB_ram_000a021a: ld.bu 0x3[sp],r14
ram:000a021e  movhi 0x104,r0,r13
ram:000a0222  ld.b 0x4ee2[r13],r13
ram:000a0226  movea 0xfe,r0,r18
ram:000a022a  and r18,r13
ram:000a022c  andi 0x1,r14,r12
ram:000a0230  or r12,r13
ram:000a0232  movhi 0x104,r0,r1
ram:000a0236  st.b r13,0x4ee2[r1]
ram:000a023a  mov r10,r11
ram:000a023c  cmp r0,r11
ram:000a023e  be 0x000a0246
ram:000a0240  mov 0x7,r6
ram:000a0242  jarl 0x000120a4,lp
ram:000a0246  LAB_ram_000a0246: mov 0x0,r11
ram:000a0248  movhi 0x104,r0,r10
ram:000a024c  ld.b 0x4ee1[r10],r10
ram:000a0250  andi 0x1,r10,r10
ram:000a0254  tst1 0x1,0x2[sp]
ram:000a0258  setfe r17
ram:000a025c  cmp r17,r10
ram:000a025e  be 0x000a0262
ram:000a0260  mov 0x1,r11
ram:000a0262  LAB_ram_000a0262: tst1 0x1,0x2[sp]
ram:000a0266  bne 0x000a0272
ram:000a0268  movhi 0x104,r0,r1
ram:000a026c  set1 0x0,0x4ee1[r1]
ram:000a0270  br 0x000a027a
ram:000a0272  LAB_ram_000a0272: movhi 0x104,r0,r1
ram:000a0276  clr1 0x0,0x4ee1[r1]
ram:000a027a  LAB_ram_000a027a: mov r11,r16
ram:000a027c  cmp r0,r16
ram:000a027e  be 0x000a0286
ram:000a0280  mov 0x7,r6
ram:000a0282  jarl 0x000120a4,lp
ram:000a0286  LAB_ram_000a0286: ld.w 0x4[sp],lp
ram:000a028a  add 0x8,sp
ram:000a028c  jmp [lp]
*/
