// irq_enable_all @ ram:000aa4ca  (14 bytes)

/* Enable interrupts, clears the in-interrupt flag 104635E */

void irq_enable_all(void)

{
  __enable_irq();
  DAT_ram_010d556e = 0;
  return;
}


/* ---- disassembly ----
ram:000aa4ca  ei
ram:000aa4ce  movhi 0x10d,r0,r1
ram:000aa4d2  st.b r0,0x556e[r1]
ram:000aa4d6  jmp [lp]
*/
