// rx_ls_235_ind @ ram:00018682  (88 bytes)

/* LS-CAN 235 received: signals valid, tells the application */

void rx_ls_235_ind(void)

{
  DAT_ram_010d54ec = DAT_ram_010d54ec | 4;
  DAT_ram_010d5503 = DAT_ram_010d5503 | 4;
  DAT_ram_010d555c = DAT_ram_010d555c & 0xfb;
  gw_on_235();
  return;
}


/* ---- disassembly ----
ram:00018682  add -0x8,sp
ram:00018684  st.w lp,0x4[sp]
ram:00018688  st.w r29,0x0[sp]
ram:0001868c  mov r6,r29
ram:0001868e  zxh r29
ram:00018690  mov 0x10d54db,r16
ram:00018696  addi 0x11,r16,r17
ram:0001869a  mov r17,r15
ram:0001869c  set1 0x2,0x0[r15]
ram:000186a0  mov 0x10d54f2,r13
ram:000186a6  addi 0x11,r13,r14
ram:000186aa  mov r14,r12
ram:000186ac  set1 0x2,0x0[r12]
ram:000186b0  mov 0x10d554b,r10
ram:000186b6  addi 0x11,r10,r11
ram:000186ba  ld.bu 0x0[r11],r17
ram:000186be  andi 0xfb,r17,r17
ram:000186c2  st.b r17,0x0[r11]
ram:000186c6  jarl 0x00025df6,lp
ram:000186ca  mov r29,r6
ram:000186cc  mov r6,r29
ram:000186ce  ld.w 0x4[sp],lp
ram:000186d2  ld.w 0x0[sp],r29
ram:000186d6  add 0x8,sp
ram:000186d8  jmp [lp]
*/
