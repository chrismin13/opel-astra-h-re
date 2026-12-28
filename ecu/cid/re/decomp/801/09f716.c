// Gateway_Handle090 @ ram:0009f716  (304 bytes)

/* 0x090 to MS frame; inferred: read in the code, not tried in the emulator */

void Gateway_Handle090(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_090_b0_7(&bStack_6,&bStack_5);
  iVar3 = (int)(char)DAT_ram_010d49d2;
  DAT_ram_010d49d2 = DAT_ram_010d49d2 & 0xfb | (bStack_5 & 1) << 2;
  if (-((iVar3 << 0x1d) >> 0x1f) != (uint)bStack_5) {
    il_send(6);
  }
  iVar3 = (int)(char)DAT_ram_010d49d1;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d49d1 = DAT_ram_010d49d1 | 2;
  }
  else {
    DAT_ram_010d49d1 = DAT_ram_010d49d1 & 0xfd;
  }
  if (-((iVar3 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    il_send(6);
  }
  sig_ls_090_b0_0(&bStack_6,&bStack_5);
  bVar2 = DAT_ram_010d49d2 & 3;
  DAT_ram_010d49d2 = DAT_ram_010d49d2 & 0xfc | bStack_5 & 3;
  if (bVar2 != bStack_5) {
    il_send(6);
  }
  bVar1 = (bool)(DAT_ram_010d49d1 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d49d1 = DAT_ram_010d49d1 | 1;
  }
  else {
    DAT_ram_010d49d1 = DAT_ram_010d49d1 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    il_send(6);
  }
  return;
}


/* ---- disassembly ----
ram:0009f716  add -0x8,sp
ram:0009f718  st.w lp,0x4[sp]
ram:0009f71c  movea 0x2,sp,r6
ram:0009f720  movea 0x3,sp,r7
ram:0009f724  jarl 0x000294ca,lp
ram:0009f728  mov 0x0,r10
ram:0009f72a  movhi 0x10d,r0,r17
ram:0009f72e  ld.b 0x49d2[r17],r17
ram:0009f732  shl 0x1d,r17
ram:0009f734  shr 0x1f,r17
ram:0009f736  ld.bu 0x3[sp],r16
ram:0009f73a  cmp r16,r17
ram:0009f73c  be 0x0009f740
ram:0009f73e  mov 0x1,r10
ram:0009f740  LAB_ram_0009f740: ld.bu 0x3[sp],r15
ram:0009f744  movhi 0x10d,r0,r14
ram:0009f748  ld.b 0x49d2[r14],r14
ram:0009f74c  movea 0xfb,r0,r18
ram:0009f750  and r18,r14
ram:0009f752  andi 0x1,r15,r13
ram:0009f756  shl 0x2,r13
ram:0009f758  or r13,r14
ram:0009f75a  movhi 0x10d,r0,r1
ram:0009f75e  st.b r14,0x49d2[r1]
ram:0009f762  mov r10,r12
ram:0009f764  cmp r0,r12
ram:0009f766  be 0x0009f76e
ram:0009f768  mov 0x6,r6
ram:0009f76a  jarl 0x0001214c,lp
ram:0009f76e  LAB_ram_0009f76e: mov 0x0,r12
ram:0009f770  movhi 0x10d,r0,r11
ram:0009f774  ld.b 0x49d1[r11],r11
ram:0009f778  shl 0x1e,r11
ram:0009f77a  shr 0x1f,r11
ram:0009f77c  tst1 0x1,0x2[sp]
ram:0009f780  setfe r10
ram:0009f784  cmp r10,r11
ram:0009f786  be 0x0009f78a
ram:0009f788  mov 0x1,r12
ram:0009f78a  LAB_ram_0009f78a: tst1 0x1,0x2[sp]
ram:0009f78e  bne 0x0009f79a
ram:0009f790  movhi 0x10d,r0,r1
ram:0009f794  set1 0x1,0x49d1[r1]
ram:0009f798  br 0x0009f7a2
ram:0009f79a  LAB_ram_0009f79a: movhi 0x10d,r0,r1
ram:0009f79e  clr1 0x1,0x49d1[r1]
ram:0009f7a2  LAB_ram_0009f7a2: mov r12,r17
ram:0009f7a4  cmp r0,r17
ram:0009f7a6  be 0x0009f7ae
ram:0009f7a8  mov 0x6,r6
ram:0009f7aa  jarl 0x0001214c,lp
ram:0009f7ae  LAB_ram_0009f7ae: movea 0x2,sp,r6
ram:0009f7b2  movea 0x3,sp,r7
ram:0009f7b6  jarl 0x00029026,lp
ram:0009f7ba  mov 0x0,r10
ram:0009f7bc  movhi 0x10d,r0,r16
ram:0009f7c0  ld.b 0x49d2[r16],r16
ram:0009f7c4  andi 0x3,r16,r16
ram:0009f7c8  ld.bu 0x3[sp],r15
ram:0009f7cc  cmp r15,r16
ram:0009f7ce  be 0x0009f7d2
ram:0009f7d0  mov 0x1,r10
ram:0009f7d2  LAB_ram_0009f7d2: ld.bu 0x3[sp],r14
ram:0009f7d6  movhi 0x10d,r0,r13
ram:0009f7da  ld.b 0x49d2[r13],r13
ram:0009f7de  movea 0xfc,r0,r18
ram:0009f7e2  and r18,r13
ram:0009f7e4  andi 0x3,r14,r12
ram:0009f7e8  or r12,r13
ram:0009f7ea  movhi 0x10d,r0,r1
ram:0009f7ee  st.b r13,0x49d2[r1]
ram:0009f7f2  mov r10,r11
ram:0009f7f4  cmp r0,r11
ram:0009f7f6  be 0x0009f7fe
ram:0009f7f8  mov 0x6,r6
ram:0009f7fa  jarl 0x0001214c,lp
ram:0009f7fe  LAB_ram_0009f7fe: mov 0x0,r11
ram:0009f800  movhi 0x10d,r0,r10
ram:0009f804  ld.b 0x49d1[r10],r10
ram:0009f808  andi 0x1,r10,r10
ram:0009f80c  tst1 0x1,0x2[sp]
ram:0009f810  setfe r17
ram:0009f814  cmp r17,r10
ram:0009f816  be 0x0009f81a
ram:0009f818  mov 0x1,r11
ram:0009f81a  LAB_ram_0009f81a: tst1 0x1,0x2[sp]
ram:0009f81e  bne 0x0009f82a
ram:0009f820  movhi 0x10d,r0,r1
ram:0009f824  set1 0x0,0x49d1[r1]
ram:0009f828  br 0x0009f832
ram:0009f82a  LAB_ram_0009f82a: movhi 0x10d,r0,r1
ram:0009f82e  clr1 0x0,0x49d1[r1]
ram:0009f832  LAB_ram_0009f832: mov r11,r16
ram:0009f834  cmp r0,r16
ram:0009f836  be 0x0009f83e
ram:0009f838  mov 0x6,r6
ram:0009f83a  jarl 0x0001214c,lp
ram:0009f83e  LAB_ram_0009f83e: ld.w 0x4[sp],lp
ram:0009f842  add 0x8,sp
ram:0009f844  jmp [lp]
*/
