// irq_enable_all @ ram:000ab37a  (14 bytes)

/* Enable interrupts, clears the in-interrupt flag 104635E */

void irq_enable_all(void)

{
  __enable_irq();
  DAT_ram_010d5e96 = 0;
  return;
}


/* ---- disassembly ----
ram:000ab37a  ei
ram:000ab37e  movhi 0x10d,r0,r1
ram:000ab382  st.b r0,0x5e96[r1]
ram:000ab386  jmp [lp]
*/
