// Gateway_Handle230 @ ram:0009f546  (188 bytes)

/* 0x230 to MS frame */

void Gateway_Handle230(void)

{
  uint uVar1;
  int iVar2;
  byte local_c;
  byte bStack_b;
  ushort uStack_a;
  
  sig_ls_230_b2_0(&local_c,&bStack_b);
  DAT_ram_010d49d6 = DAT_ram_010d49d6 & 0xf9 | (bStack_b & 3) << 1;
  il_send(7);
  iVar2 = (int)(char)DAT_ram_010d49d5;
  if ((local_c & 2) == 0) {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 | 2;
  }
  else {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 & 0xfd;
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
ram:0009f546  add -0xc,sp
ram:0009f548  st.w lp,0x8[sp]
ram:0009f54c  st.w r29,0x4[sp]
ram:0009f550  movea 0x0,sp,r6
ram:0009f554  movea 0x1,sp,r7
ram:0009f558  jarl 0x0002a958,lp
ram:0009f55c  ld.bu 0x1[sp],r17
ram:0009f560  movhi 0x10d,r0,r16
ram:0009f564  ld.b 0x49d6[r16],r16
ram:0009f568  movea 0xf9,r0,r18
ram:0009f56c  and r18,r16
ram:0009f56e  andi 0x3,r17,r15
ram:0009f572  shl 0x1,r15
ram:0009f574  or r15,r16
ram:0009f576  movhi 0x10d,r0,r1
ram:0009f57a  st.b r16,0x49d6[r1]
ram:0009f57e  mov 0x7,r6
ram:0009f580  jarl 0x0001214c,lp
ram:0009f584  mov 0x0,r10
ram:0009f586  movhi 0x10d,r0,r14
ram:0009f58a  ld.b 0x49d5[r14],r14
ram:0009f58e  shl 0x1e,r14
ram:0009f590  shr 0x1f,r14
ram:0009f592  tst1 0x1,0x0[sp]
ram:0009f596  setfe r13
ram:0009f59a  cmp r13,r14
ram:0009f59c  be 0x0009f5a0
ram:0009f59e  mov 0x1,r10
ram:0009f5a0  LAB_ram_0009f5a0: tst1 0x1,0x0[sp]
ram:0009f5a4  bne 0x0009f5b0
ram:0009f5a6  movhi 0x10d,r0,r1
ram:0009f5aa  set1 0x1,0x49d5[r1]
ram:0009f5ae  br 0x0009f5b8
ram:0009f5b0  LAB_ram_0009f5b0: movhi 0x10d,r0,r1
ram:0009f5b4  clr1 0x1,0x49d5[r1]
ram:0009f5b8  LAB_ram_0009f5b8: mov r10,r12
ram:0009f5ba  cmp r0,r12
ram:0009f5bc  be 0x0009f5c4
ram:0009f5be  mov 0x7,r6
ram:0009f5c0  jarl 0x0001214c,lp
ram:0009f5c4  LAB_ram_0009f5c4: movea 0x0,sp,r6
ram:0009f5c8  movea 0x2,sp,r7
ram:0009f5cc  jarl 0x0002a872,lp
ram:0009f5d0  mov 0x0,r29
ram:0009f5d2  jarl 0x0001945a,lp
ram:0009f5d6  ld.hu 0x2[sp],r11
ram:0009f5da  cmp r11,r10
ram:0009f5dc  be 0x0009f5e0
ram:0009f5de  mov 0x1,r29
ram:0009f5e0  LAB_ram_0009f5e0: ld.hu 0x2[sp],r11
ram:0009f5e4  mov r11,r6
ram:0009f5e6  jarl 0x000193f4,lp
ram:0009f5ea  mov r29,r10
ram:0009f5ec  cmp r0,r10
ram:0009f5ee  be 0x0009f5f6
ram:0009f5f0  mov 0x7,r6
ram:0009f5f2  jarl 0x0001214c,lp
ram:0009f5f6  LAB_ram_0009f5f6: ld.w 0x8[sp],lp
ram:0009f5fa  ld.w 0x4[sp],r29
ram:0009f5fe  add 0xc,sp
ram:0009f600  jmp [lp]
*/
