// rx_ls_108_ind @ ram:0001912a  (100 bytes)

/* LS-CAN 108 received: signals valid, tells the application */

void rx_ls_108_ind(void)

{
  DAT_ram_010d54f1 = DAT_ram_010d54f1 | 0x1e;
  DAT_ram_010d5508 = DAT_ram_010d5508 | 0x1e;
  DAT_ram_010d5561 = DAT_ram_010d5561 & 0xe1;
  gw_on_108();
  return;
}


/* ---- disassembly ----
ram:0001912a  add -0x8,sp
ram:0001912c  st.w lp,0x4[sp]
ram:00019130  st.w r29,0x0[sp]
ram:00019134  mov r6,r29
ram:00019136  zxh r29
ram:00019138  mov 0x10d54db,r16
ram:0001913e  addi 0x16,r16,r17
ram:00019142  ld.bu 0x0[r17],r15
ram:00019146  ori 0x1e,r15,r15
ram:0001914a  st.b r15,0x0[r17]
ram:0001914e  mov 0x10d54f2,r13
ram:00019154  addi 0x16,r13,r14
ram:00019158  ld.bu 0x0[r14],r12
ram:0001915c  ori 0x1e,r12,r12
ram:00019160  st.b r12,0x0[r14]
ram:00019164  mov 0x10d554b,r10
ram:0001916a  addi 0x16,r10,r11
ram:0001916e  ld.bu 0x0[r11],r17
ram:00019172  andi 0xe1,r17,r17
ram:00019176  st.b r17,0x0[r11]
ram:0001917a  jarl 0x00025f68,lp
ram:0001917e  mov r29,r6
ram:00019180  mov r6,r29
ram:00019182  ld.w 0x4[sp],lp
ram:00019186  ld.w 0x0[sp],r29
ram:0001918a  add 0x8,sp
ram:0001918c  jmp [lp]
*/
