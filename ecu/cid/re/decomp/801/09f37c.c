// Gateway_Handle350 @ ram:0009f37c  (298 bytes)

/* Outside temperature to MS frame */

void Gateway_Handle350(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte local_8;
  byte bStack_7;
  ushort uStack_6;
  
  sig_ls_350_b0_1(&local_8,&bStack_7);
  iVar4 = (int)(char)DAT_ram_010d49d6;
  DAT_ram_010d49d6 = DAT_ram_010d49d6 & 0xef | (bStack_7 & 1) << 4;
  if (-((iVar4 << 0x1b) >> 0x1f) != (uint)bStack_7) {
    il_send(7);
  }
  iVar4 = (int)(char)DAT_ram_010d49d5;
  if ((local_8 & 2) == 0) {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 | 8;
  }
  else {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 & 0xf7;
  }
  if (-((iVar4 << 0x1c) >> 0x1f) != (uint)((local_8 & 2) == 0)) {
    il_send(7);
  }
  sig_ls_350_b1_2(&local_8,&uStack_6);
  DAT_ram_010d49b2 = (undefined1)((int)(uint)uStack_6 >> 2);
  il_send(2);
  bVar1 = 0;
  if (((local_8 & 4) == 0) && ((local_8 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d49b1 & 1;
  bVar2 = 0;
  if (((local_8 & 4) == 0) && ((local_8 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d49b1 = DAT_ram_010d49b1 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(2);
  }
  Gateway_UpdateReverse();
  return;
}


/* ---- disassembly ----
ram:0009f37c  add -0x8,sp
ram:0009f37e  st.w lp,0x4[sp]
ram:0009f382  movea 0x0,sp,r6
ram:0009f386  movea 0x1,sp,r7
ram:0009f38a  jarl 0x0002aa1a,lp
ram:0009f38e  mov 0x0,r10
ram:0009f390  movhi 0x10d,r0,r17
ram:0009f394  ld.b 0x49d6[r17],r17
ram:0009f398  shl 0x1b,r17
ram:0009f39a  shr 0x1f,r17
ram:0009f39c  ld.bu 0x1[sp],r16
ram:0009f3a0  cmp r16,r17
ram:0009f3a2  be 0x0009f3a6
ram:0009f3a4  mov 0x1,r10
ram:0009f3a6  LAB_ram_0009f3a6: ld.bu 0x1[sp],r15
ram:0009f3aa  movhi 0x10d,r0,r14
ram:0009f3ae  ld.b 0x49d6[r14],r14
ram:0009f3b2  movea 0xef,r0,r18
ram:0009f3b6  and r18,r14
ram:0009f3b8  andi 0x1,r15,r13
ram:0009f3bc  shl 0x4,r13
ram:0009f3be  or r13,r14
ram:0009f3c0  movhi 0x10d,r0,r1
ram:0009f3c4  st.b r14,0x49d6[r1]
ram:0009f3c8  mov r10,r12
ram:0009f3ca  cmp r0,r12
ram:0009f3cc  be 0x0009f3d4
ram:0009f3ce  mov 0x7,r6
ram:0009f3d0  jarl 0x0001214c,lp
ram:0009f3d4  LAB_ram_0009f3d4: mov 0x0,r12
ram:0009f3d6  movhi 0x10d,r0,r11
ram:0009f3da  ld.b 0x49d5[r11],r11
ram:0009f3de  shl 0x1c,r11
ram:0009f3e0  shr 0x1f,r11
ram:0009f3e2  tst1 0x1,0x0[sp]
ram:0009f3e6  setfe r10
ram:0009f3ea  cmp r10,r11
ram:0009f3ec  be 0x0009f3f0
ram:0009f3ee  mov 0x1,r12
ram:0009f3f0  LAB_ram_0009f3f0: tst1 0x1,0x0[sp]
ram:0009f3f4  bne 0x0009f400
ram:0009f3f6  movhi 0x10d,r0,r1
ram:0009f3fa  set1 0x3,0x49d5[r1]
ram:0009f3fe  br 0x0009f408
ram:0009f400  LAB_ram_0009f400: movhi 0x10d,r0,r1
ram:0009f404  clr1 0x3,0x49d5[r1]
ram:0009f408  LAB_ram_0009f408: mov r12,r17
ram:0009f40a  cmp r0,r17
ram:0009f40c  be 0x0009f414
ram:0009f40e  mov 0x7,r6
ram:0009f410  jarl 0x0001214c,lp
ram:0009f414  LAB_ram_0009f414: movea 0x0,sp,r6
ram:0009f418  movea 0x2,sp,r7
ram:0009f41c  jarl 0x00028f02,lp
ram:0009f420  ld.hu 0x2[sp],r16
ram:0009f424  mov r16,r15
ram:0009f426  sar 0x2,r15
ram:0009f428  mov r15,r14
ram:0009f42a  zxb r14
ram:0009f42c  mov r14,r13
ram:0009f42e  movhi 0x10d,r0,r1
ram:0009f432  st.b r13,0x49b2[r1]
ram:0009f436  mov 0x2,r6
ram:0009f438  jarl 0x0001214c,lp
ram:0009f43c  mov 0x0,r13
ram:0009f43e  mov 0x0,r10
ram:0009f440  tst1 0x2,0x0[sp]
ram:0009f444  bne 0x0009f44e
ram:0009f446  tst1 0x1,0x0[sp]
ram:0009f44a  bne 0x0009f44e
ram:0009f44c  mov 0x1,r10
ram:0009f44e  LAB_ram_0009f44e: movhi 0x10d,r0,r12
ram:0009f452  ld.b 0x49b1[r12],r12
ram:0009f456  andi 0x1,r12,r12
ram:0009f45a  cmp r10,r12
ram:0009f45c  be 0x0009f460
ram:0009f45e  mov 0x1,r13
ram:0009f460  LAB_ram_0009f460: mov 0x0,r10
ram:0009f462  tst1 0x2,0x0[sp]
ram:0009f466  bne 0x0009f470
ram:0009f468  tst1 0x1,0x0[sp]
ram:0009f46c  bne 0x0009f470
ram:0009f46e  mov 0x1,r10
ram:0009f470  LAB_ram_0009f470: mov r10,r11
ram:0009f472  movhi 0x10d,r0,r10
ram:0009f476  ld.b 0x49b1[r10],r10
ram:0009f47a  movea 0xfe,r0,r18
ram:0009f47e  and r18,r10
ram:0009f480  andi 0x1,r11,r17
ram:0009f484  or r17,r10
ram:0009f486  movhi 0x10d,r0,r1
ram:0009f48a  st.b r10,0x49b1[r1]
ram:0009f48e  mov r13,r16
ram:0009f490  cmp r0,r16
ram:0009f492  be 0x0009f49a
ram:0009f494  mov 0x2,r6
ram:0009f496  jarl 0x0001214c,lp
ram:0009f49a  LAB_ram_0009f49a: jarl 0x0009fcea,lp
ram:0009f49e  ld.w 0x4[sp],lp
ram:0009f4a2  add 0x8,sp
ram:0009f4a4  jmp [lp]
*/
