// Gateway_Handle350 @ ram:0009e4ca  (298 bytes)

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
  iVar4 = (int)(char)DAT_ram_010d40ae;
  DAT_ram_010d40ae = DAT_ram_010d40ae & 0xef | (bStack_7 & 1) << 4;
  if (-((iVar4 << 0x1b) >> 0x1f) != (uint)bStack_7) {
    il_send(7);
  }
  iVar4 = (int)(char)DAT_ram_010d40ad;
  if ((local_8 & 2) == 0) {
    DAT_ram_010d40ad = DAT_ram_010d40ad | 8;
  }
  else {
    DAT_ram_010d40ad = DAT_ram_010d40ad & 0xf7;
  }
  if (-((iVar4 << 0x1c) >> 0x1f) != (uint)((local_8 & 2) == 0)) {
    il_send(7);
  }
  sig_ls_350_b1_2(&local_8,&uStack_6);
  DAT_ram_010d408a = (undefined1)((int)(uint)uStack_6 >> 2);
  il_send(2);
  bVar1 = 0;
  if (((local_8 & 4) == 0) && ((local_8 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d4089 & 1;
  bVar2 = 0;
  if (((local_8 & 4) == 0) && ((local_8 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d4089 = DAT_ram_010d4089 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(2);
  }
  Gateway_UpdateReverse();
  return;
}


/* ---- disassembly ----
ram:0009e4ca  add -0x8,sp
ram:0009e4cc  st.w lp,0x4[sp]
ram:0009e4d0  movea 0x0,sp,r6
ram:0009e4d4  movea 0x1,sp,r7
ram:0009e4d8  jarl 0x0002aa08,lp
ram:0009e4dc  mov 0x0,r10
ram:0009e4de  movhi 0x10d,r0,r17
ram:0009e4e2  ld.b 0x40ae[r17],r17
ram:0009e4e6  shl 0x1b,r17
ram:0009e4e8  shr 0x1f,r17
ram:0009e4ea  ld.bu 0x1[sp],r16
ram:0009e4ee  cmp r16,r17
ram:0009e4f0  be 0x0009e4f4
ram:0009e4f2  mov 0x1,r10
ram:0009e4f4  LAB_ram_0009e4f4: ld.bu 0x1[sp],r15
ram:0009e4f8  movhi 0x10d,r0,r14
ram:0009e4fc  ld.b 0x40ae[r14],r14
ram:0009e500  movea 0xef,r0,r18
ram:0009e504  and r18,r14
ram:0009e506  andi 0x1,r15,r13
ram:0009e50a  shl 0x4,r13
ram:0009e50c  or r13,r14
ram:0009e50e  movhi 0x10d,r0,r1
ram:0009e512  st.b r14,0x40ae[r1]
ram:0009e516  mov r10,r12
ram:0009e518  cmp r0,r12
ram:0009e51a  be 0x0009e522
ram:0009e51c  mov 0x7,r6
ram:0009e51e  jarl 0x0001214c,lp
ram:0009e522  LAB_ram_0009e522: mov 0x0,r12
ram:0009e524  movhi 0x10d,r0,r11
ram:0009e528  ld.b 0x40ad[r11],r11
ram:0009e52c  shl 0x1c,r11
ram:0009e52e  shr 0x1f,r11
ram:0009e530  tst1 0x1,0x0[sp]
ram:0009e534  setfe r10
ram:0009e538  cmp r10,r11
ram:0009e53a  be 0x0009e53e
ram:0009e53c  mov 0x1,r12
ram:0009e53e  LAB_ram_0009e53e: tst1 0x1,0x0[sp]
ram:0009e542  bne 0x0009e54e
ram:0009e544  movhi 0x10d,r0,r1
ram:0009e548  set1 0x3,0x40ad[r1]
ram:0009e54c  br 0x0009e556
ram:0009e54e  LAB_ram_0009e54e: movhi 0x10d,r0,r1
ram:0009e552  clr1 0x3,0x40ad[r1]
ram:0009e556  LAB_ram_0009e556: mov r12,r17
ram:0009e558  cmp r0,r17
ram:0009e55a  be 0x0009e562
ram:0009e55c  mov 0x7,r6
ram:0009e55e  jarl 0x0001214c,lp
ram:0009e562  LAB_ram_0009e562: movea 0x0,sp,r6
ram:0009e566  movea 0x2,sp,r7
ram:0009e56a  jarl 0x00028ef0,lp
ram:0009e56e  ld.hu 0x2[sp],r16
ram:0009e572  mov r16,r15
ram:0009e574  sar 0x2,r15
ram:0009e576  mov r15,r14
ram:0009e578  zxb r14
ram:0009e57a  mov r14,r13
ram:0009e57c  movhi 0x10d,r0,r1
ram:0009e580  st.b r13,0x408a[r1]
ram:0009e584  mov 0x2,r6
ram:0009e586  jarl 0x0001214c,lp
ram:0009e58a  mov 0x0,r13
ram:0009e58c  mov 0x0,r10
ram:0009e58e  tst1 0x2,0x0[sp]
ram:0009e592  bne 0x0009e59c
ram:0009e594  tst1 0x1,0x0[sp]
ram:0009e598  bne 0x0009e59c
ram:0009e59a  mov 0x1,r10
ram:0009e59c  LAB_ram_0009e59c: movhi 0x10d,r0,r12
ram:0009e5a0  ld.b 0x4089[r12],r12
ram:0009e5a4  andi 0x1,r12,r12
ram:0009e5a8  cmp r10,r12
ram:0009e5aa  be 0x0009e5ae
ram:0009e5ac  mov 0x1,r13
ram:0009e5ae  LAB_ram_0009e5ae: mov 0x0,r10
ram:0009e5b0  tst1 0x2,0x0[sp]
ram:0009e5b4  bne 0x0009e5be
ram:0009e5b6  tst1 0x1,0x0[sp]
ram:0009e5ba  bne 0x0009e5be
ram:0009e5bc  mov 0x1,r10
ram:0009e5be  LAB_ram_0009e5be: mov r10,r11
ram:0009e5c0  movhi 0x10d,r0,r10
ram:0009e5c4  ld.b 0x4089[r10],r10
ram:0009e5c8  movea 0xfe,r0,r18
ram:0009e5cc  and r18,r10
ram:0009e5ce  andi 0x1,r11,r17
ram:0009e5d2  or r17,r10
ram:0009e5d4  movhi 0x10d,r0,r1
ram:0009e5d8  st.b r10,0x4089[r1]
ram:0009e5dc  mov r13,r16
ram:0009e5de  cmp r0,r16
ram:0009e5e0  be 0x0009e5e8
ram:0009e5e2  mov 0x2,r6
ram:0009e5e4  jarl 0x0001214c,lp
ram:0009e5e8  LAB_ram_0009e5e8: jarl 0x0009ee38,lp
ram:0009e5ec  ld.w 0x4[sp],lp
ram:0009e5f0  add 0x8,sp
ram:0009e5f2  jmp [lp]
*/
