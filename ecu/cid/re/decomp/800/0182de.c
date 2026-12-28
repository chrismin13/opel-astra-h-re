// rx_ls_350_ind @ ram:000182de  (166 bytes)

/* LS-CAN 350 received: signals valid, tells the application */

void rx_ls_350_ind(void)

{
  DAT_ram_010d4bc1 = DAT_ram_010d4bc1 | 0xf0;
  DAT_ram_010d4bc2 = DAT_ram_010d4bc2 | 7;
  DAT_ram_010d4bd8 = DAT_ram_010d4bd8 | 0xf0;
  DAT_ram_010d4bd9 = DAT_ram_010d4bd9 | 7;
  DAT_ram_010d4c31 = DAT_ram_010d4c31 & 0xf;
  DAT_ram_010d4c32 = DAT_ram_010d4c32 & 0xf8;
  gw_on_350();
  return;
}


/* ---- disassembly ----
ram:000182de  add -0x8,sp
ram:000182e0  st.w lp,0x4[sp]
ram:000182e4  st.w r29,0x0[sp]
ram:000182e8  mov r6,r29
ram:000182ea  zxh r29
ram:000182ec  mov 0x10d4bb3,r16
ram:000182f2  addi 0xe,r16,r17
ram:000182f6  ld.bu 0x0[r17],r15
ram:000182fa  ori 0xf0,r15,r15
ram:000182fe  st.b r15,0x0[r17]
ram:00018302  mov 0x10d4bb3,r13
ram:00018308  addi 0xf,r13,r14
ram:0001830c  ld.bu 0x0[r14],r12
ram:00018310  ori 0x7,r12,r12
ram:00018314  st.b r12,0x0[r14]
ram:00018318  mov 0x10d4bca,r10
ram:0001831e  addi 0xe,r10,r11
ram:00018322  ld.bu 0x0[r11],r17
ram:00018326  ori 0xf0,r17,r17
ram:0001832a  st.b r17,0x0[r11]
ram:0001832e  mov 0x10d4bca,r15
ram:00018334  addi 0xf,r15,r16
ram:00018338  ld.bu 0x0[r16],r14
ram:0001833c  ori 0x7,r14,r14
ram:00018340  st.b r14,0x0[r16]
ram:00018344  mov 0x10d4c23,r12
ram:0001834a  addi 0xe,r12,r13
ram:0001834e  ld.bu 0x0[r13],r11
ram:00018352  andi 0xf,r11,r11
ram:00018356  st.b r11,0x0[r13]
ram:0001835a  mov 0x10d4c23,r17
ram:00018360  addi 0xf,r17,r10
ram:00018364  ld.bu 0x0[r10],r16
ram:00018368  andi 0xf8,r16,r16
ram:0001836c  st.b r16,0x0[r10]
ram:00018370  jarl 0x00026290,lp
ram:00018374  mov r29,r6
ram:00018376  mov r6,r29
ram:00018378  ld.w 0x4[sp],lp
ram:0001837c  ld.w 0x0[sp],r29
ram:00018380  add 0x8,sp
ram:00018382  jmp [lp]
*/
