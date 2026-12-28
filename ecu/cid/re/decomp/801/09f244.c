// Gateway_Handle305 @ ram:0009f244  (312 bytes)

/* Three bits of 0x305 to MS frame */

void Gateway_Handle305(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bStack_6;
  byte bStack_5;
  
  iVar3 = (int)(char)DAT_ram_010d49d5;
  if ((DAT_ram_010d4b00 & 1) == 0) {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 & 0xef;
  }
  else {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 | 0x10;
  }
  if (-((iVar3 << 0x1b) >> 0x1f) != ((int)(char)DAT_ram_010d4b00 & 1U)) {
    il_send(7);
  }
  sig_ls_305_b2_0(&bStack_6,&bStack_5);
  iVar3 = (int)(char)DAT_ram_010d49d6;
  DAT_ram_010d49d6 = DAT_ram_010d49d6 & 0xdf | (bStack_5 & 1) << 5;
  if (-((iVar3 << 0x1a) >> 0x1f) != (uint)bStack_5) {
    il_send(7);
  }
  sig_ls_305_b3_7(&bStack_6,&bStack_5);
  bVar2 = DAT_ram_010d49d6 & 1;
  DAT_ram_010d49d6 = DAT_ram_010d49d6 & 0xfe | bStack_5 & 1;
  if (bVar2 != bStack_5) {
    il_send(7);
  }
  bVar1 = (bool)(DAT_ram_010d49d5 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 | 1;
  }
  else {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    il_send(7);
  }
  return;
}


/* ---- disassembly ----
ram:0009f244  add -0x8,sp
ram:0009f246  st.w lp,0x4[sp]
ram:0009f24a  mov 0x0,r10
ram:0009f24c  movhi 0x10d,r0,r17
ram:0009f250  ld.b 0x49d5[r17],r17
ram:0009f254  shl 0x1b,r17
ram:0009f256  shr 0x1f,r17
ram:0009f258  movhi 0x10d,r0,r16
ram:0009f25c  ld.b 0x4b00[r16],r16
ram:0009f260  andi 0x1,r16,r16
ram:0009f264  cmp r16,r17
ram:0009f266  be 0x0009f26a
ram:0009f268  mov 0x1,r10
ram:0009f26a  LAB_ram_0009f26a: movhi 0x10d,r0,r1
ram:0009f26e  tst1 0x0,0x4b00[r1]
ram:0009f272  be 0x0009f27e
ram:0009f274  movhi 0x10d,r0,r1
ram:0009f278  set1 0x4,0x49d5[r1]
ram:0009f27c  br 0x0009f286
ram:0009f27e  LAB_ram_0009f27e: movhi 0x10d,r0,r1
ram:0009f282  clr1 0x4,0x49d5[r1]
ram:0009f286  LAB_ram_0009f286: mov r10,r15
ram:0009f288  cmp r0,r15
ram:0009f28a  be 0x0009f292
ram:0009f28c  mov 0x7,r6
ram:0009f28e  jarl 0x0001214c,lp
ram:0009f292  LAB_ram_0009f292: movea 0x2,sp,r6
ram:0009f296  movea 0x3,sp,r7
ram:0009f29a  jarl 0x00028210,lp
ram:0009f29e  mov 0x0,r15
ram:0009f2a0  movhi 0x10d,r0,r14
ram:0009f2a4  ld.b 0x49d6[r14],r14
ram:0009f2a8  shl 0x1a,r14
ram:0009f2aa  shr 0x1f,r14
ram:0009f2ac  ld.bu 0x3[sp],r13
ram:0009f2b0  cmp r13,r14
ram:0009f2b2  be 0x0009f2b6
ram:0009f2b4  mov 0x1,r15
ram:0009f2b6  LAB_ram_0009f2b6: ld.bu 0x3[sp],r12
ram:0009f2ba  movhi 0x10d,r0,r11
ram:0009f2be  ld.b 0x49d6[r11],r11
ram:0009f2c2  movea 0xdf,r0,r18
ram:0009f2c6  and r18,r11
ram:0009f2c8  andi 0x1,r12,r10
ram:0009f2cc  shl 0x5,r10
ram:0009f2ce  or r10,r11
ram:0009f2d0  movhi 0x10d,r0,r1
ram:0009f2d4  st.b r11,0x49d6[r1]
ram:0009f2d8  mov r15,r17
ram:0009f2da  cmp r0,r17
ram:0009f2dc  be 0x0009f2e4
ram:0009f2de  mov 0x7,r6
ram:0009f2e0  jarl 0x0001214c,lp
ram:0009f2e4  LAB_ram_0009f2e4: movea 0x2,sp,r6
ram:0009f2e8  movea 0x3,sp,r7
ram:0009f2ec  jarl 0x0002940c,lp
ram:0009f2f0  mov 0x0,r10
ram:0009f2f2  movhi 0x10d,r0,r16
ram:0009f2f6  ld.b 0x49d6[r16],r16
ram:0009f2fa  andi 0x1,r16,r16
ram:0009f2fe  ld.bu 0x3[sp],r15
ram:0009f302  cmp r15,r16
ram:0009f304  be 0x0009f308
ram:0009f306  mov 0x1,r10
ram:0009f308  LAB_ram_0009f308: ld.bu 0x3[sp],r14
ram:0009f30c  movhi 0x10d,r0,r13
ram:0009f310  ld.b 0x49d6[r13],r13
ram:0009f314  movea 0xfe,r0,r18
ram:0009f318  and r18,r13
ram:0009f31a  andi 0x1,r14,r12
ram:0009f31e  or r12,r13
ram:0009f320  movhi 0x10d,r0,r1
ram:0009f324  st.b r13,0x49d6[r1]
ram:0009f328  mov r10,r11
ram:0009f32a  cmp r0,r11
ram:0009f32c  be 0x0009f334
ram:0009f32e  mov 0x7,r6
ram:0009f330  jarl 0x0001214c,lp
ram:0009f334  LAB_ram_0009f334: mov 0x0,r11
ram:0009f336  movhi 0x10d,r0,r10
ram:0009f33a  ld.b 0x49d5[r10],r10
ram:0009f33e  andi 0x1,r10,r10
ram:0009f342  tst1 0x1,0x2[sp]
ram:0009f346  setfe r17
ram:0009f34a  cmp r17,r10
ram:0009f34c  be 0x0009f350
ram:0009f34e  mov 0x1,r11
ram:0009f350  LAB_ram_0009f350: tst1 0x1,0x2[sp]
ram:0009f354  bne 0x0009f360
ram:0009f356  movhi 0x10d,r0,r1
ram:0009f35a  set1 0x0,0x49d5[r1]
ram:0009f35e  br 0x0009f368
ram:0009f360  LAB_ram_0009f360: movhi 0x10d,r0,r1
ram:0009f364  clr1 0x0,0x49d5[r1]
ram:0009f368  LAB_ram_0009f368: mov r11,r16
ram:0009f36a  cmp r0,r16
ram:0009f36c  be 0x0009f374
ram:0009f36e  mov 0x7,r6
ram:0009f370  jarl 0x0001214c,lp
ram:0009f374  LAB_ram_0009f374: ld.w 0x4[sp],lp
ram:0009f378  add 0x8,sp
ram:0009f37a  jmp [lp]
*/
