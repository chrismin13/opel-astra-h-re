// rx_ls_235_timeout @ ram:000186da  (70 bytes)

/* LS-CAN 235 missing: signals set to their time-out values, tells the application */

void rx_ls_235_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c34 = DAT_ram_010d4c34 | 4;
  DAT_ram_010d41e0 = DAT_ram_010d41e0 & 0x7f | 0x80;
  can_global_irq_restore();
  gw_on_235_timeout();
  return;
}


/* ---- disassembly ----
ram:000186da  add -0x4,sp
ram:000186dc  st.w lp,0x0[sp]
ram:000186e0  jarl 0x0000a600,lp
ram:000186e4  mov 0x10d4c23,r16
ram:000186ea  addi 0x11,r16,r17
ram:000186ee  mov r17,r15
ram:000186f0  set1 0x2,0x0[r15]
ram:000186f4  mov 0x10d41e0,r14
ram:000186fa  ld.bu 0x0[r14],r13
ram:000186fe  andi 0x7f,r13,r13
ram:00018702  st.b r13,0x0[r14]
ram:00018706  mov 0x10d41e0,r12
ram:0001870c  set1 0x7,0x0[r12]
ram:00018710  jarl 0x0000a5ce,lp
ram:00018714  jarl 0x00025eb4,lp
ram:00018718  ld.w 0x0[sp],lp
ram:0001871c  add 0x4,sp
ram:0001871e  jmp [lp]
*/
