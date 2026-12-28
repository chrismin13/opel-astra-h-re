// rx_ls_425_timeout @ ram:000180a0  (66 bytes)

/* LS-CAN 425 missing: signals set to their time-out values, tells the application */

void rx_ls_425_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5557 = DAT_ram_010d5557 | 3;
  DAT_ram_010d4aec = DAT_ram_010d4aec & 0xc0;
  can_global_irq_restore();
  gw_on_425_timeout();
  return;
}


/* ---- disassembly ----
ram:000180a0  add -0x4,sp
ram:000180a2  st.w lp,0x0[sp]
ram:000180a6  jarl 0x0000a600,lp
ram:000180aa  mov 0x10d554b,r16
ram:000180b0  addi 0xc,r16,r17
ram:000180b4  ld.bu 0x0[r17],r15
ram:000180b8  ori 0x3,r15,r15
ram:000180bc  st.b r15,0x0[r17]
ram:000180c0  mov 0x10d4aec,r14
ram:000180c6  ld.bu 0x0[r14],r13
ram:000180ca  andi 0xc0,r13,r13
ram:000180ce  st.b r13,0x0[r14]
ram:000180d2  jarl 0x0000a5ce,lp
ram:000180d6  jarl 0x00025f32,lp
ram:000180da  ld.w 0x0[sp],lp
ram:000180de  add 0x4,sp
ram:000180e0  jmp [lp]
*/
