// Gateway_Handle175 @ ram:0009f4a6  (160 bytes)

/* 0x175 byte 0 bit 2 to MS frame */

void Gateway_Handle175(void)

{
  int iVar1;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_175_b0_2(&bStack_6,&bStack_5);
  iVar1 = (int)(char)DAT_ram_010d49d6;
  DAT_ram_010d49d6 = DAT_ram_010d49d6 & 0xf7 | (bStack_5 & 1) << 3;
  if (-((iVar1 << 0x1c) >> 0x1f) != (uint)bStack_5) {
    il_send(7);
  }
  iVar1 = (int)(char)DAT_ram_010d49d5;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 | 4;
  }
  else {
    DAT_ram_010d49d5 = DAT_ram_010d49d5 & 0xfb;
  }
  if (-((iVar1 << 0x1d) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    il_send(7);
  }
  return;
}


/* ---- disassembly ----
ram:0009f4a6  add -0x8,sp
ram:0009f4a8  st.w lp,0x4[sp]
ram:0009f4ac  movea 0x2,sp,r6
ram:0009f4b0  movea 0x3,sp,r7
ram:0009f4b4  jarl 0x0002aae0,lp
ram:0009f4b8  mov 0x0,r10
ram:0009f4ba  movhi 0x10d,r0,r17
ram:0009f4be  ld.b 0x49d6[r17],r17
ram:0009f4c2  shl 0x1c,r17
ram:0009f4c4  shr 0x1f,r17
ram:0009f4c6  ld.bu 0x3[sp],r16
ram:0009f4ca  cmp r16,r17
ram:0009f4cc  be 0x0009f4d0
ram:0009f4ce  mov 0x1,r10
ram:0009f4d0  LAB_ram_0009f4d0: ld.bu 0x3[sp],r15
ram:0009f4d4  movhi 0x10d,r0,r14
ram:0009f4d8  ld.b 0x49d6[r14],r14
ram:0009f4dc  movea 0xf7,r0,r18
ram:0009f4e0  and r18,r14
ram:0009f4e2  andi 0x1,r15,r13
ram:0009f4e6  shl 0x3,r13
ram:0009f4e8  or r13,r14
ram:0009f4ea  movhi 0x10d,r0,r1
ram:0009f4ee  st.b r14,0x49d6[r1]
ram:0009f4f2  mov r10,r12
ram:0009f4f4  cmp r0,r12
ram:0009f4f6  be 0x0009f4fe
ram:0009f4f8  mov 0x7,r6
ram:0009f4fa  jarl 0x0001214c,lp
ram:0009f4fe  LAB_ram_0009f4fe: mov 0x0,r12
ram:0009f500  movhi 0x10d,r0,r11
ram:0009f504  ld.b 0x49d5[r11],r11
ram:0009f508  shl 0x1d,r11
ram:0009f50a  shr 0x1f,r11
ram:0009f50c  tst1 0x1,0x2[sp]
ram:0009f510  setfe r10
ram:0009f514  cmp r10,r11
ram:0009f516  be 0x0009f51a
ram:0009f518  mov 0x1,r12
ram:0009f51a  LAB_ram_0009f51a: tst1 0x1,0x2[sp]
ram:0009f51e  bne 0x0009f52a
ram:0009f520  movhi 0x10d,r0,r1
ram:0009f524  set1 0x2,0x49d5[r1]
ram:0009f528  br 0x0009f532
ram:0009f52a  LAB_ram_0009f52a: movhi 0x10d,r0,r1
ram:0009f52e  clr1 0x2,0x49d5[r1]
ram:0009f532  LAB_ram_0009f532: mov r12,r17
ram:0009f534  cmp r0,r17
ram:0009f536  be 0x0009f53e
ram:0009f538  mov 0x7,r6
ram:0009f53a  jarl 0x0001214c,lp
ram:0009f53e  LAB_ram_0009f53e: ld.w 0x4[sp],lp
ram:0009f542  add 0x8,sp
ram:0009f544  jmp [lp]
*/
