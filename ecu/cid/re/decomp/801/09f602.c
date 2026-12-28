// Gateway_Handle450 @ ram:0009f602  (276 bytes)

/* 0x450 to MS frame */

void Gateway_Handle450(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_450_b0_0(&bStack_6,&bStack_5);
  bVar3 = DAT_ram_010d49b6 & 1;
  DAT_ram_010d49b6 = DAT_ram_010d49b6 & 0xfe | bStack_5 & 1;
  if (bVar3 != bStack_5) {
    il_send(3);
  }
  bVar1 = (bool)(DAT_ram_010d49b5 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d49b5 = DAT_ram_010d49b5 | 1;
  }
  else {
    DAT_ram_010d49b5 = DAT_ram_010d49b5 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    il_send(3);
  }
  sig_ls_450_b1_0(&bStack_6,&bStack_5);
  DAT_ram_010d49b7 = bStack_5;
  sig_ls_450_b2_0(&bStack_6,&bStack_5);
  DAT_ram_010d49b8 = bStack_5;
  il_send(3);
  iVar2 = (int)(char)DAT_ram_010d49b5;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d49b5 = DAT_ram_010d49b5 | 2;
  }
  else {
    DAT_ram_010d49b5 = DAT_ram_010d49b5 & 0xfd;
  }
  if (-((iVar2 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    il_send(3);
  }
  return;
}


/* ---- disassembly ----
ram:0009f602  add -0x8,sp
ram:0009f604  st.w lp,0x4[sp]
ram:0009f608  movea 0x2,sp,r6
ram:0009f60c  movea 0x3,sp,r7
ram:0009f610  jarl 0x00027ecc,lp
ram:0009f614  mov 0x0,r10
ram:0009f616  movhi 0x10d,r0,r17
ram:0009f61a  ld.b 0x49b6[r17],r17
ram:0009f61e  andi 0x1,r17,r17
ram:0009f622  ld.bu 0x3[sp],r16
ram:0009f626  cmp r16,r17
ram:0009f628  be 0x0009f62c
ram:0009f62a  mov 0x1,r10
ram:0009f62c  LAB_ram_0009f62c: ld.bu 0x3[sp],r15
ram:0009f630  movhi 0x10d,r0,r14
ram:0009f634  ld.b 0x49b6[r14],r14
ram:0009f638  movea 0xfe,r0,r18
ram:0009f63c  and r18,r14
ram:0009f63e  andi 0x1,r15,r13
ram:0009f642  or r13,r14
ram:0009f644  movhi 0x10d,r0,r1
ram:0009f648  st.b r14,0x49b6[r1]
ram:0009f64c  mov r10,r12
ram:0009f64e  cmp r0,r12
ram:0009f650  be 0x0009f658
ram:0009f652  mov 0x3,r6
ram:0009f654  jarl 0x0001214c,lp
ram:0009f658  LAB_ram_0009f658: mov 0x0,r12
ram:0009f65a  movhi 0x10d,r0,r11
ram:0009f65e  ld.b 0x49b5[r11],r11
ram:0009f662  andi 0x1,r11,r11
ram:0009f666  tst1 0x1,0x2[sp]
ram:0009f66a  setfe r10
ram:0009f66e  cmp r10,r11
ram:0009f670  be 0x0009f674
ram:0009f672  mov 0x1,r12
ram:0009f674  LAB_ram_0009f674: tst1 0x1,0x2[sp]
ram:0009f678  bne 0x0009f684
ram:0009f67a  movhi 0x10d,r0,r1
ram:0009f67e  set1 0x0,0x49b5[r1]
ram:0009f682  br 0x0009f68c
ram:0009f684  LAB_ram_0009f684: movhi 0x10d,r0,r1
ram:0009f688  clr1 0x0,0x49b5[r1]
ram:0009f68c  LAB_ram_0009f68c: mov r12,r17
ram:0009f68e  cmp r0,r17
ram:0009f690  be 0x0009f698
ram:0009f692  mov 0x3,r6
ram:0009f694  jarl 0x0001214c,lp
ram:0009f698  LAB_ram_0009f698: movea 0x2,sp,r6
ram:0009f69c  movea 0x3,sp,r7
ram:0009f6a0  jarl 0x00027f70,lp
ram:0009f6a4  ld.bu 0x3[sp],r16
ram:0009f6a8  movhi 0x10d,r0,r1
ram:0009f6ac  st.b r16,0x49b7[r1]
ram:0009f6b0  movea 0x2,sp,r6
ram:0009f6b4  movea 0x3,sp,r7
ram:0009f6b8  jarl 0x00028010,lp
ram:0009f6bc  ld.bu 0x3[sp],r15
ram:0009f6c0  movhi 0x10d,r0,r1
ram:0009f6c4  st.b r15,0x49b8[r1]
ram:0009f6c8  mov 0x3,r6
ram:0009f6ca  jarl 0x0001214c,lp
ram:0009f6ce  mov 0x0,r10
ram:0009f6d0  movhi 0x10d,r0,r14
ram:0009f6d4  ld.b 0x49b5[r14],r14
ram:0009f6d8  shl 0x1e,r14
ram:0009f6da  shr 0x1f,r14
ram:0009f6dc  tst1 0x1,0x2[sp]
ram:0009f6e0  setfe r13
ram:0009f6e4  cmp r13,r14
ram:0009f6e6  be 0x0009f6ea
ram:0009f6e8  mov 0x1,r10
ram:0009f6ea  LAB_ram_0009f6ea: tst1 0x1,0x2[sp]
ram:0009f6ee  bne 0x0009f6fa
ram:0009f6f0  movhi 0x10d,r0,r1
ram:0009f6f4  set1 0x1,0x49b5[r1]
ram:0009f6f8  br 0x0009f702
ram:0009f6fa  LAB_ram_0009f6fa: movhi 0x10d,r0,r1
ram:0009f6fe  clr1 0x1,0x49b5[r1]
ram:0009f702  LAB_ram_0009f702: mov r10,r12
ram:0009f704  cmp r0,r12
ram:0009f706  be 0x0009f70e
ram:0009f708  mov 0x3,r6
ram:0009f70a  jarl 0x0001214c,lp
ram:0009f70e  LAB_ram_0009f70e: ld.w 0x4[sp],lp
ram:0009f712  add 0x8,sp
ram:0009f714  jmp [lp]
*/
