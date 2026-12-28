// rx_ls_090_ind @ ram:0001921a  (100 bytes)

/* LS-CAN 090 received: signals valid, tells the application */

void rx_ls_090_ind(void)

{
  DAT_ram_010d4bc9 = DAT_ram_010d4bc9 | 0x60;
  DAT_ram_010d4be0 = DAT_ram_010d4be0 | 0x60;
  DAT_ram_010d4c39 = DAT_ram_010d4c39 & 0x9f;
  gw_on_090();
  return;
}


/* ---- disassembly ----
ram:0001921a  add -0x8,sp
ram:0001921c  st.w lp,0x4[sp]
ram:00019220  st.w r29,0x0[sp]
ram:00019224  mov r6,r29
ram:00019226  zxh r29
ram:00019228  mov 0x10d4bb3,r16
ram:0001922e  addi 0x16,r16,r17
ram:00019232  ld.bu 0x0[r17],r15
ram:00019236  ori 0x60,r15,r15
ram:0001923a  st.b r15,0x0[r17]
ram:0001923e  mov 0x10d4bca,r13
ram:00019244  addi 0x16,r13,r14
ram:00019248  ld.bu 0x0[r14],r12
ram:0001924c  ori 0x60,r12,r12
ram:00019250  st.b r12,0x0[r14]
ram:00019254  mov 0x10d4c23,r10
ram:0001925a  addi 0x16,r10,r11
ram:0001925e  ld.bu 0x0[r11],r17
ram:00019262  andi 0x9f,r17,r17
ram:00019266  st.b r17,0x0[r11]
ram:0001926a  jarl 0x00026496,lp
ram:0001926e  mov r29,r6
ram:00019270  mov r6,r29
ram:00019272  ld.w 0x4[sp],lp
ram:00019276  ld.w 0x0[sp],r29
ram:0001927a  add 0x8,sp
ram:0001927c  jmp [lp]
*/
