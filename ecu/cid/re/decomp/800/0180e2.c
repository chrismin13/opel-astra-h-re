// rx_ls_375_ind @ ram:000180e2  (88 bytes)

/* LS-CAN 375 received: signals valid, tells the application */

void rx_ls_375_ind(void)

{
  DAT_ram_010d4bbf = DAT_ram_010d4bbf | 4;
  DAT_ram_010d4bd6 = DAT_ram_010d4bd6 | 4;
  DAT_ram_010d4c2f = DAT_ram_010d4c2f & 0xfb;
  gw_on_375();
  return;
}


/* ---- disassembly ----
ram:000180e2  add -0x8,sp
ram:000180e4  st.w lp,0x4[sp]
ram:000180e8  st.w r29,0x0[sp]
ram:000180ec  mov r6,r29
ram:000180ee  zxh r29
ram:000180f0  mov 0x10d4bb3,r16
ram:000180f6  addi 0xc,r16,r17
ram:000180fa  mov r17,r15
ram:000180fc  set1 0x2,0x0[r15]
ram:00018100  mov 0x10d4bca,r13
ram:00018106  addi 0xc,r13,r14
ram:0001810a  mov r14,r12
ram:0001810c  set1 0x2,0x0[r12]
ram:00018110  mov 0x10d4c23,r10
ram:00018116  addi 0xc,r10,r11
ram:0001811a  ld.bu 0x0[r11],r17
ram:0001811e  andi 0xfb,r17,r17
ram:00018122  st.b r17,0x0[r11]
ram:00018126  jarl 0x00026572,lp
ram:0001812a  mov r29,r6
ram:0001812c  mov r6,r29
ram:0001812e  ld.w 0x4[sp],lp
ram:00018132  ld.w 0x0[sp],r29
ram:00018136  add 0x8,sp
ram:00018138  jmp [lp]
*/
