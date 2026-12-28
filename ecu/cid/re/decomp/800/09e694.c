// Gateway_Handle230 @ ram:0009e694  (188 bytes)

/* 0x230 to MS frame */

void Gateway_Handle230(void)

{
  uint uVar1;
  int iVar2;
  byte local_c;
  byte bStack_b;
  ushort uStack_a;
  
  sig_ls_230_b2_0(&local_c,&bStack_b);
  DAT_ram_010d40ae = DAT_ram_010d40ae & 0xf9 | (bStack_b & 3) << 1;
  il_send(7);
  iVar2 = (int)(char)DAT_ram_010d40ad;
  if ((local_c & 2) == 0) {
    DAT_ram_010d40ad = DAT_ram_010d40ad | 2;
  }
  else {
    DAT_ram_010d40ad = DAT_ram_010d40ad & 0xfd;
  }
  if (-((iVar2 << 0x1e) >> 0x1f) != (uint)((local_c & 2) == 0)) {
    il_send(7);
  }
  sig_ls_230_b3_4(&local_c,&uStack_a);
  uVar1 = raw_4f0_b3_4_get();
  raw_4f0_b3_4_set(uStack_a);
  if (uVar1 != uStack_a) {
    il_send(7);
  }
  return;
}


/* ---- disassembly ----
ram:0009e694  add -0xc,sp
ram:0009e696  st.w lp,0x8[sp]
ram:0009e69a  st.w r29,0x4[sp]
ram:0009e69e  movea 0x0,sp,r6
ram:0009e6a2  movea 0x1,sp,r7
ram:0009e6a6  jarl 0x0002a946,lp
ram:0009e6aa  ld.bu 0x1[sp],r17
ram:0009e6ae  movhi 0x10d,r0,r16
ram:0009e6b2  ld.b 0x40ae[r16],r16
ram:0009e6b6  movea 0xf9,r0,r18
ram:0009e6ba  and r18,r16
ram:0009e6bc  andi 0x3,r17,r15
ram:0009e6c0  shl 0x1,r15
ram:0009e6c2  or r15,r16
ram:0009e6c4  movhi 0x10d,r0,r1
ram:0009e6c8  st.b r16,0x40ae[r1]
ram:0009e6cc  mov 0x7,r6
ram:0009e6ce  jarl 0x0001214c,lp
ram:0009e6d2  mov 0x0,r10
ram:0009e6d4  movhi 0x10d,r0,r14
ram:0009e6d8  ld.b 0x40ad[r14],r14
ram:0009e6dc  shl 0x1e,r14
ram:0009e6de  shr 0x1f,r14
ram:0009e6e0  tst1 0x1,0x0[sp]
ram:0009e6e4  setfe r13
ram:0009e6e8  cmp r13,r14
ram:0009e6ea  be 0x0009e6ee
ram:0009e6ec  mov 0x1,r10
ram:0009e6ee  LAB_ram_0009e6ee: tst1 0x1,0x0[sp]
ram:0009e6f2  bne 0x0009e6fe
ram:0009e6f4  movhi 0x10d,r0,r1
ram:0009e6f8  set1 0x1,0x40ad[r1]
ram:0009e6fc  br 0x0009e706
ram:0009e6fe  LAB_ram_0009e6fe: movhi 0x10d,r0,r1
ram:0009e702  clr1 0x1,0x40ad[r1]
ram:0009e706  LAB_ram_0009e706: mov r10,r12
ram:0009e708  cmp r0,r12
ram:0009e70a  be 0x0009e712
ram:0009e70c  mov 0x7,r6
ram:0009e70e  jarl 0x0001214c,lp
ram:0009e712  LAB_ram_0009e712: movea 0x0,sp,r6
ram:0009e716  movea 0x2,sp,r7
ram:0009e71a  jarl 0x0002a860,lp
ram:0009e71e  mov 0x0,r29
ram:0009e720  jarl 0x0001945a,lp
ram:0009e724  ld.hu 0x2[sp],r11
ram:0009e728  cmp r11,r10
ram:0009e72a  be 0x0009e72e
ram:0009e72c  mov 0x1,r29
ram:0009e72e  LAB_ram_0009e72e: ld.hu 0x2[sp],r11
ram:0009e732  mov r11,r6
ram:0009e734  jarl 0x000193f4,lp
ram:0009e738  mov r29,r10
ram:0009e73a  cmp r0,r10
ram:0009e73c  be 0x0009e744
ram:0009e73e  mov 0x7,r6
ram:0009e740  jarl 0x0001214c,lp
ram:0009e744  LAB_ram_0009e744: ld.w 0x8[sp],lp
ram:0009e748  ld.w 0x4[sp],r29
ram:0009e74c  add 0xc,sp
ram:0009e74e  jmp [lp]
*/
