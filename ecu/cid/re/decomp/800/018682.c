// rx_ls_235_ind @ ram:00018682  (88 bytes)

/* LS-CAN 235 received: signals valid, tells the application */

void rx_ls_235_ind(void)

{
  DAT_ram_010d4bc4 = DAT_ram_010d4bc4 | 4;
  DAT_ram_010d4bdb = DAT_ram_010d4bdb | 4;
  DAT_ram_010d4c34 = DAT_ram_010d4c34 & 0xfb;
  gw_on_235();
  return;
}


/* ---- disassembly ----
ram:00018682  add -0x8,sp
ram:00018684  st.w lp,0x4[sp]
ram:00018688  st.w r29,0x0[sp]
ram:0001868c  mov r6,r29
ram:0001868e  zxh r29
ram:00018690  mov 0x10d4bb3,r16
ram:00018696  addi 0x11,r16,r17
ram:0001869a  mov r17,r15
ram:0001869c  set1 0x2,0x0[r15]
ram:000186a0  mov 0x10d4bca,r13
ram:000186a6  addi 0x11,r13,r14
ram:000186aa  mov r14,r12
ram:000186ac  set1 0x2,0x0[r12]
ram:000186b0  mov 0x10d4c23,r10
ram:000186b6  addi 0x11,r10,r11
ram:000186ba  ld.bu 0x0[r11],r17
ram:000186be  andi 0xfb,r17,r17
ram:000186c2  st.b r17,0x0[r11]
ram:000186c6  jarl 0x00025de4,lp
ram:000186ca  mov r29,r6
ram:000186cc  mov r6,r29
ram:000186ce  ld.w 0x4[sp],lp
ram:000186d2  ld.w 0x0[sp],r29
ram:000186d6  add 0x8,sp
ram:000186d8  jmp [lp]
*/
