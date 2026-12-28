// rx_ls_170_ind @ ram:000189d6  (144 bytes)

/* LS-CAN 170 received: signals valid, tells the application */

void rx_ls_170_ind(void)

{
  DAT_ram_010d54ee = DAT_ram_010d54ee | 0xf;
  DAT_ram_010d5505 = DAT_ram_010d5505 | 0xf;
  DAT_ram_010d555d = DAT_ram_010d555d & 7;
  DAT_ram_010d555e = DAT_ram_010d555e & 0xd0;
  gw_on_170();
  return;
}


/* ---- disassembly ----
ram:000189d6  add -0x8,sp
ram:000189d8  st.w lp,0x4[sp]
ram:000189dc  st.w r29,0x0[sp]
ram:000189e0  mov r6,r29
ram:000189e2  zxh r29
ram:000189e4  mov 0x10d54db,r16
ram:000189ea  addi 0x13,r16,r17
ram:000189ee  ld.bu 0x0[r17],r15
ram:000189f2  ori 0xf,r15,r15
ram:000189f6  st.b r15,0x0[r17]
ram:000189fa  mov 0x10d54f2,r13
ram:00018a00  addi 0x13,r13,r14
ram:00018a04  ld.bu 0x0[r14],r12
ram:00018a08  ori 0xf,r12,r12
ram:00018a0c  st.b r12,0x0[r14]
ram:00018a10  mov 0x10d554b,r10
ram:00018a16  addi 0x12,r10,r11
ram:00018a1a  ld.bu 0x0[r11],r17
ram:00018a1e  andi 0x7,r17,r17
ram:00018a22  st.b r17,0x0[r11]
ram:00018a26  mov 0x10d554b,r15
ram:00018a2c  addi 0x13,r15,r16
ram:00018a30  ld.bu 0x0[r16],r14
ram:00018a34  andi 0xf0,r14,r14
ram:00018a38  st.b r14,0x0[r16]
ram:00018a3c  mov 0x10d554b,r12
ram:00018a42  addi 0x13,r12,r13
ram:00018a46  ld.bu 0x0[r13],r11
ram:00018a4a  andi 0xdf,r11,r11
ram:00018a4e  st.b r11,0x0[r13]
ram:00018a52  jarl 0x00025ccc,lp
ram:00018a56  mov r29,r6
ram:00018a58  mov r6,r29
ram:00018a5a  ld.w 0x4[sp],lp
ram:00018a5e  ld.w 0x0[sp],r29
ram:00018a62  add 0x8,sp
ram:00018a64  jmp [lp]
*/
