// Gateway_Handle470 @ ram:0009f858  (186 bytes)

/* LS 0x470 byte 0 bits 0-2 to MS frame 0x4F2, only when that frame is received */

void Gateway_Handle470(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_470_b0(&bStack_6,&bStack_5);
  bVar1 = DAT_ram_010d49ce & 7;
  DAT_ram_010d49ce = DAT_ram_010d49ce & 0xf8 | bStack_5 & 7;
  if (bVar1 != bStack_5) {
    il_send(5);
  }
  bVar1 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d49cd & 1;
  bVar2 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d49cd = DAT_ram_010d49cd & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(5);
  }
  return;
}


/* ---- disassembly ----
ram:0009f858  add -0x8,sp
ram:0009f85a  st.w lp,0x4[sp]
ram:0009f85e  movea 0x2,sp,r6
ram:0009f862  movea 0x3,sp,r7
ram:0009f866  jarl 0x00029306,lp
ram:0009f86a  mov 0x0,r10
ram:0009f86c  movhi 0x10d,r0,r17
ram:0009f870  ld.b 0x49ce[r17],r17
ram:0009f874  andi 0x7,r17,r17
ram:0009f878  ld.bu 0x3[sp],r16
ram:0009f87c  cmp r16,r17
ram:0009f87e  be 0x0009f882
ram:0009f880  mov 0x1,r10
ram:0009f882  LAB_ram_0009f882: ld.bu 0x3[sp],r15
ram:0009f886  movhi 0x10d,r0,r14
ram:0009f88a  ld.b 0x49ce[r14],r14
ram:0009f88e  movea 0xf8,r0,r18
ram:0009f892  and r18,r14
ram:0009f894  andi 0x7,r15,r13
ram:0009f898  or r13,r14
ram:0009f89a  movhi 0x10d,r0,r1
ram:0009f89e  st.b r14,0x49ce[r1]
ram:0009f8a2  mov r10,r12
ram:0009f8a4  cmp r0,r12
ram:0009f8a6  be 0x0009f8ae
ram:0009f8a8  mov 0x5,r6
ram:0009f8aa  jarl 0x0001214c,lp
ram:0009f8ae  LAB_ram_0009f8ae: mov 0x0,r12
ram:0009f8b0  mov 0x0,r10
ram:0009f8b2  tst1 0x2,0x2[sp]
ram:0009f8b6  bne 0x0009f8c0
ram:0009f8b8  tst1 0x1,0x2[sp]
ram:0009f8bc  bne 0x0009f8c0
ram:0009f8be  mov 0x1,r10
ram:0009f8c0  LAB_ram_0009f8c0: movhi 0x10d,r0,r11
ram:0009f8c4  ld.b 0x49cd[r11],r11
ram:0009f8c8  andi 0x1,r11,r11
ram:0009f8cc  cmp r10,r11
ram:0009f8ce  be 0x0009f8d2
ram:0009f8d0  mov 0x1,r12
ram:0009f8d2  LAB_ram_0009f8d2: mov 0x0,r10
ram:0009f8d4  tst1 0x2,0x2[sp]
ram:0009f8d8  bne 0x0009f8e2
ram:0009f8da  tst1 0x1,0x2[sp]
ram:0009f8de  bne 0x0009f8e2
ram:0009f8e0  mov 0x1,r10
ram:0009f8e2  LAB_ram_0009f8e2: movhi 0x10d,r0,r17
ram:0009f8e6  ld.b 0x49cd[r17],r17
ram:0009f8ea  movea 0xfe,r0,r18
ram:0009f8ee  and r18,r17
ram:0009f8f0  andi 0x1,r10,r16
ram:0009f8f4  or r16,r17
ram:0009f8f6  movhi 0x10d,r0,r1
ram:0009f8fa  st.b r17,0x49cd[r1]
ram:0009f8fe  mov r12,r15
ram:0009f900  cmp r0,r15
ram:0009f902  be 0x0009f90a
ram:0009f904  mov 0x5,r6
ram:0009f906  jarl 0x0001214c,lp
ram:0009f90a  LAB_ram_0009f90a: ld.w 0x4[sp],lp
ram:0009f90e  add 0x8,sp
ram:0009f910  jmp [lp]
*/
