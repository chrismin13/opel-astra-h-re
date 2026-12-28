// Gateway_Handle175 @ ram:0009e5f4  (160 bytes)

/* 0x175 byte 0 bit 2 to MS frame */

void Gateway_Handle175(void)

{
  int iVar1;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_175_b0_2(&bStack_6,&bStack_5);
  iVar1 = (int)(char)DAT_ram_010d40ae;
  DAT_ram_010d40ae = DAT_ram_010d40ae & 0xf7 | (bStack_5 & 1) << 3;
  if (-((iVar1 << 0x1c) >> 0x1f) != (uint)bStack_5) {
    il_send(7);
  }
  iVar1 = (int)(char)DAT_ram_010d40ad;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d40ad = DAT_ram_010d40ad | 4;
  }
  else {
    DAT_ram_010d40ad = DAT_ram_010d40ad & 0xfb;
  }
  if (-((iVar1 << 0x1d) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    il_send(7);
  }
  return;
}


/* ---- disassembly ----
ram:0009e5f4  add -0x8,sp
ram:0009e5f6  st.w lp,0x4[sp]
ram:0009e5fa  movea 0x2,sp,r6
ram:0009e5fe  movea 0x3,sp,r7
ram:0009e602  jarl 0x0002aace,lp
ram:0009e606  mov 0x0,r10
ram:0009e608  movhi 0x10d,r0,r17
ram:0009e60c  ld.b 0x40ae[r17],r17
ram:0009e610  shl 0x1c,r17
ram:0009e612  shr 0x1f,r17
ram:0009e614  ld.bu 0x3[sp],r16
ram:0009e618  cmp r16,r17
ram:0009e61a  be 0x0009e61e
ram:0009e61c  mov 0x1,r10
ram:0009e61e  LAB_ram_0009e61e: ld.bu 0x3[sp],r15
ram:0009e622  movhi 0x10d,r0,r14
ram:0009e626  ld.b 0x40ae[r14],r14
ram:0009e62a  movea 0xf7,r0,r18
ram:0009e62e  and r18,r14
ram:0009e630  andi 0x1,r15,r13
ram:0009e634  shl 0x3,r13
ram:0009e636  or r13,r14
ram:0009e638  movhi 0x10d,r0,r1
ram:0009e63c  st.b r14,0x40ae[r1]
ram:0009e640  mov r10,r12
ram:0009e642  cmp r0,r12
ram:0009e644  be 0x0009e64c
ram:0009e646  mov 0x7,r6
ram:0009e648  jarl 0x0001214c,lp
ram:0009e64c  LAB_ram_0009e64c: mov 0x0,r12
ram:0009e64e  movhi 0x10d,r0,r11
ram:0009e652  ld.b 0x40ad[r11],r11
ram:0009e656  shl 0x1d,r11
ram:0009e658  shr 0x1f,r11
ram:0009e65a  tst1 0x1,0x2[sp]
ram:0009e65e  setfe r10
ram:0009e662  cmp r10,r11
ram:0009e664  be 0x0009e668
ram:0009e666  mov 0x1,r12
ram:0009e668  LAB_ram_0009e668: tst1 0x1,0x2[sp]
ram:0009e66c  bne 0x0009e678
ram:0009e66e  movhi 0x10d,r0,r1
ram:0009e672  set1 0x2,0x40ad[r1]
ram:0009e676  br 0x0009e680
ram:0009e678  LAB_ram_0009e678: movhi 0x10d,r0,r1
ram:0009e67c  clr1 0x2,0x40ad[r1]
ram:0009e680  LAB_ram_0009e680: mov r12,r17
ram:0009e682  cmp r0,r17
ram:0009e684  be 0x0009e68c
ram:0009e686  mov 0x7,r6
ram:0009e688  jarl 0x0001214c,lp
ram:0009e68c  LAB_ram_0009e68c: ld.w 0x4[sp],lp
ram:0009e690  add 0x8,sp
ram:0009e692  jmp [lp]
*/
