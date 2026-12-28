// rx_ls_110_timeout @ ram:000190c6  (100 bytes)

/* LS-CAN 110 missing: signals set to their time-out values, tells the application */

void rx_ls_110_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c38 = DAT_ram_010d4c38 | 0xe0;
  DAT_ram_010d4c39 = DAT_ram_010d4c39 | 1;
  DAT_ram_010d421c = DAT_ram_010d421c & 0xf0 | 3;
  can_global_irq_restore();
  gw_on_110_timeout();
  return;
}


/* ---- disassembly ----
ram:000190c6  add -0x4,sp
ram:000190c8  st.w lp,0x0[sp]
ram:000190cc  jarl 0x0000a600,lp
ram:000190d0  mov 0x10d4c23,r16
ram:000190d6  addi 0x15,r16,r17
ram:000190da  ld.bu 0x0[r17],r15
ram:000190de  ori 0xe0,r15,r15
ram:000190e2  st.b r15,0x0[r17]
ram:000190e6  mov 0x10d4c23,r13
ram:000190ec  addi 0x16,r13,r14
ram:000190f0  mov r14,r12
ram:000190f2  set1 0x0,0x0[r12]
ram:000190f6  mov 0x10d421c,r11
ram:000190fc  ld.bu 0x0[r11],r10
ram:00019100  andi 0xf0,r10,r10
ram:00019104  st.b r10,0x0[r11]
ram:00019108  mov 0x10d421c,r17
ram:0001910e  ld.bu 0x0[r17],r16
ram:00019112  ori 0x3,r16,r16
ram:00019116  st.b r16,0x0[r17]
ram:0001911a  jarl 0x0000a5ce,lp
ram:0001911e  jarl 0x00025c0e,lp
ram:00019122  ld.w 0x0[sp],lp
ram:00019126  add 0x4,sp
ram:00019128  jmp [lp]
*/
