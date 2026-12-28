// lowvolt_irq_init @ ram:000a4144  (26 bytes)

/* P5.2 interrupt: battery below 11 V */

void lowvolt_irq_init(void)

{
  DAT_ram_fffff42a = DAT_ram_fffff42a | 4;
  DAT_ram_fffff44a = DAT_ram_fffff44a | 4;
  DAT_ram_fffff40a = DAT_ram_fffff40a & 0xfb;
  DAT_ram_fffff880 = DAT_ram_fffff880 & 0xf3;
  DAT_ram_fffff11a = 0;
  return;
}


/* ---- disassembly ----
ram:000a4144  set1 0x2,-0xbd6[r0]
ram:000a4148  set1 0x2,-0xbb6[r0]
ram:000a414c  clr1 0x2,-0xbf6[r0]
ram:000a4150  clr1 0x3,-0x780[r0]
ram:000a4154  clr1 0x2,-0x780[r0]
ram:000a4158  st.b r0,-0xee6[r0]
ram:000a415c  jmp [lp]
*/
