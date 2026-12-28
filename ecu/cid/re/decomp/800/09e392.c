// Gateway_Handle305 @ ram:0009e392  (312 bytes)

/* Three bits of 0x305 to MS frame */

void Gateway_Handle305(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bStack_6;
  byte bStack_5;
  
  iVar3 = (int)(char)DAT_ram_010d40ad;
  if ((DAT_ram_010d41d8 & 1) == 0) {
    DAT_ram_010d40ad = DAT_ram_010d40ad & 0xef;
  }
  else {
    DAT_ram_010d40ad = DAT_ram_010d40ad | 0x10;
  }
  if (-((iVar3 << 0x1b) >> 0x1f) != ((int)(char)DAT_ram_010d41d8 & 1U)) {
    il_send(7);
  }
  sig_ls_305_b2_0(&bStack_6,&bStack_5);
  iVar3 = (int)(char)DAT_ram_010d40ae;
  DAT_ram_010d40ae = DAT_ram_010d40ae & 0xdf | (bStack_5 & 1) << 5;
  if (-((iVar3 << 0x1a) >> 0x1f) != (uint)bStack_5) {
    il_send(7);
  }
  sig_ls_305_b3_7(&bStack_6,&bStack_5);
  bVar2 = DAT_ram_010d40ae & 1;
  DAT_ram_010d40ae = DAT_ram_010d40ae & 0xfe | bStack_5 & 1;
  if (bVar2 != bStack_5) {
    il_send(7);
  }
  bVar1 = (bool)(DAT_ram_010d40ad & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d40ad = DAT_ram_010d40ad | 1;
  }
  else {
    DAT_ram_010d40ad = DAT_ram_010d40ad & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    il_send(7);
  }
  return;
}


/* ---- disassembly ----
ram:0009e392  add -0x8,sp
ram:0009e394  st.w lp,0x4[sp]
ram:0009e398  mov 0x0,r10
ram:0009e39a  movhi 0x10d,r0,r17
ram:0009e39e  ld.b 0x40ad[r17],r17
ram:0009e3a2  shl 0x1b,r17
ram:0009e3a4  shr 0x1f,r17
ram:0009e3a6  movhi 0x10d,r0,r16
ram:0009e3aa  ld.b 0x41d8[r16],r16
ram:0009e3ae  andi 0x1,r16,r16
ram:0009e3b2  cmp r16,r17
ram:0009e3b4  be 0x0009e3b8
ram:0009e3b6  mov 0x1,r10
ram:0009e3b8  LAB_ram_0009e3b8: movhi 0x10d,r0,r1
ram:0009e3bc  tst1 0x0,0x41d8[r1]
ram:0009e3c0  be 0x0009e3cc
ram:0009e3c2  movhi 0x10d,r0,r1
ram:0009e3c6  set1 0x4,0x40ad[r1]
ram:0009e3ca  br 0x0009e3d4
ram:0009e3cc  LAB_ram_0009e3cc: movhi 0x10d,r0,r1
ram:0009e3d0  clr1 0x4,0x40ad[r1]
ram:0009e3d4  LAB_ram_0009e3d4: mov r10,r15
ram:0009e3d6  cmp r0,r15
ram:0009e3d8  be 0x0009e3e0
ram:0009e3da  mov 0x7,r6
ram:0009e3dc  jarl 0x0001214c,lp
ram:0009e3e0  LAB_ram_0009e3e0: movea 0x2,sp,r6
ram:0009e3e4  movea 0x3,sp,r7
ram:0009e3e8  jarl 0x000281fe,lp
ram:0009e3ec  mov 0x0,r15
ram:0009e3ee  movhi 0x10d,r0,r14
ram:0009e3f2  ld.b 0x40ae[r14],r14
ram:0009e3f6  shl 0x1a,r14
ram:0009e3f8  shr 0x1f,r14
ram:0009e3fa  ld.bu 0x3[sp],r13
ram:0009e3fe  cmp r13,r14
ram:0009e400  be 0x0009e404
ram:0009e402  mov 0x1,r15
ram:0009e404  LAB_ram_0009e404: ld.bu 0x3[sp],r12
ram:0009e408  movhi 0x10d,r0,r11
ram:0009e40c  ld.b 0x40ae[r11],r11
ram:0009e410  movea 0xdf,r0,r18
ram:0009e414  and r18,r11
ram:0009e416  andi 0x1,r12,r10
ram:0009e41a  shl 0x5,r10
ram:0009e41c  or r10,r11
ram:0009e41e  movhi 0x10d,r0,r1
ram:0009e422  st.b r11,0x40ae[r1]
ram:0009e426  mov r15,r17
ram:0009e428  cmp r0,r17
ram:0009e42a  be 0x0009e432
ram:0009e42c  mov 0x7,r6
ram:0009e42e  jarl 0x0001214c,lp
ram:0009e432  LAB_ram_0009e432: movea 0x2,sp,r6
ram:0009e436  movea 0x3,sp,r7
ram:0009e43a  jarl 0x000293fa,lp
ram:0009e43e  mov 0x0,r10
ram:0009e440  movhi 0x10d,r0,r16
ram:0009e444  ld.b 0x40ae[r16],r16
ram:0009e448  andi 0x1,r16,r16
ram:0009e44c  ld.bu 0x3[sp],r15
ram:0009e450  cmp r15,r16
ram:0009e452  be 0x0009e456
ram:0009e454  mov 0x1,r10
ram:0009e456  LAB_ram_0009e456: ld.bu 0x3[sp],r14
ram:0009e45a  movhi 0x10d,r0,r13
ram:0009e45e  ld.b 0x40ae[r13],r13
ram:0009e462  movea 0xfe,r0,r18
ram:0009e466  and r18,r13
ram:0009e468  andi 0x1,r14,r12
ram:0009e46c  or r12,r13
ram:0009e46e  movhi 0x10d,r0,r1
ram:0009e472  st.b r13,0x40ae[r1]
ram:0009e476  mov r10,r11
ram:0009e478  cmp r0,r11
ram:0009e47a  be 0x0009e482
ram:0009e47c  mov 0x7,r6
ram:0009e47e  jarl 0x0001214c,lp
ram:0009e482  LAB_ram_0009e482: mov 0x0,r11
ram:0009e484  movhi 0x10d,r0,r10
ram:0009e488  ld.b 0x40ad[r10],r10
ram:0009e48c  andi 0x1,r10,r10
ram:0009e490  tst1 0x1,0x2[sp]
ram:0009e494  setfe r17
ram:0009e498  cmp r17,r10
ram:0009e49a  be 0x0009e49e
ram:0009e49c  mov 0x1,r11
ram:0009e49e  LAB_ram_0009e49e: tst1 0x1,0x2[sp]
ram:0009e4a2  bne 0x0009e4ae
ram:0009e4a4  movhi 0x10d,r0,r1
ram:0009e4a8  set1 0x0,0x40ad[r1]
ram:0009e4ac  br 0x0009e4b6
ram:0009e4ae  LAB_ram_0009e4ae: movhi 0x10d,r0,r1
ram:0009e4b2  clr1 0x0,0x40ad[r1]
ram:0009e4b6  LAB_ram_0009e4b6: mov r11,r16
ram:0009e4b8  cmp r0,r16
ram:0009e4ba  be 0x0009e4c2
ram:0009e4bc  mov 0x7,r6
ram:0009e4be  jarl 0x0001214c,lp
ram:0009e4c2  LAB_ram_0009e4c2: ld.w 0x4[sp],lp
ram:0009e4c6  add 0x8,sp
ram:0009e4c8  jmp [lp]
*/
