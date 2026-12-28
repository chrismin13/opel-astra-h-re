// rx_ls_130_ind @ ram:00018db8  (154 bytes)

/* LS-CAN 130 received: signals valid, tells the application */

void rx_ls_130_ind(void)

{
  DAT_ram_010d4bc7 = DAT_ram_010d4bc7 | 0xe0;
  DAT_ram_010d4bc8 = DAT_ram_010d4bc8 | 1;
  DAT_ram_010d4bde = DAT_ram_010d4bde | 0xe0;
  DAT_ram_010d4bdf = DAT_ram_010d4bdf | 1;
  DAT_ram_010d4c37 = DAT_ram_010d4c37 & 0x1f;
  DAT_ram_010d4c38 = DAT_ram_010d4c38 & 0xfe;
  gw_on_130();
  return;
}


/* ---- disassembly ----
ram:00018db8  add -0x8,sp
ram:00018dba  st.w lp,0x4[sp]
ram:00018dbe  st.w r29,0x0[sp]
ram:00018dc2  mov r6,r29
ram:00018dc4  zxh r29
ram:00018dc6  mov 0x10d4bb3,r16
ram:00018dcc  addi 0x14,r16,r17
ram:00018dd0  ld.bu 0x0[r17],r15
ram:00018dd4  ori 0xe0,r15,r15
ram:00018dd8  st.b r15,0x0[r17]
ram:00018ddc  mov 0x10d4bb3,r13
ram:00018de2  addi 0x15,r13,r14
ram:00018de6  mov r14,r12
ram:00018de8  set1 0x0,0x0[r12]
ram:00018dec  mov 0x10d4bca,r10
ram:00018df2  addi 0x14,r10,r11
ram:00018df6  ld.bu 0x0[r11],r17
ram:00018dfa  ori 0xe0,r17,r17
ram:00018dfe  st.b r17,0x0[r11]
ram:00018e02  mov 0x10d4bca,r15
ram:00018e08  addi 0x15,r15,r16
ram:00018e0c  mov r16,r14
ram:00018e0e  set1 0x0,0x0[r14]
ram:00018e12  mov 0x10d4c23,r12
ram:00018e18  addi 0x14,r12,r13
ram:00018e1c  ld.bu 0x0[r13],r11
ram:00018e20  andi 0x1f,r11,r11
ram:00018e24  st.b r11,0x0[r13]
ram:00018e28  mov 0x10d4c23,r17
ram:00018e2e  addi 0x15,r17,r10
ram:00018e32  ld.bu 0x0[r10],r16
ram:00018e36  andi 0xfe,r16,r16
ram:00018e3a  st.b r16,0x0[r10]
ram:00018e3e  jarl 0x000260b2,lp
ram:00018e42  mov r29,r6
ram:00018e44  mov r6,r29
ram:00018e46  ld.w 0x4[sp],lp
ram:00018e4a  ld.w 0x0[sp],r29
ram:00018e4e  add 0x8,sp
ram:00018e50  jmp [lp]
*/
