// spi_init @ ram:000a6842  (62 bytes)

/* SPI for the EEPROM */

void spi_init(void)

{
  ring_init(&DAT_ram_010c1f30,&DAT_ram_010c1f40,0x40);
  spi_reg_set(1,0x1b);
  spi_reg_set(0,0xc0);
  spi_port_init();
  spi_irq_on();
  return;
}


/* ---- disassembly ----
ram:000a6842  add -0x4,sp
ram:000a6844  st.w lp,0x0[sp]
ram:000a6848  mov 0x10c1f30,r6
ram:000a684e  mov 0x10c1f40,r7
ram:000a6854  movea 0x40,r0,r8
ram:000a6858  jarl 0x000374ec,lp
ram:000a685c  mov 0x1,r6
ram:000a685e  movea 0x1b,r0,r7
ram:000a6862  jarl 0x000a8008,lp
ram:000a6866  mov 0x0,r6
ram:000a6868  movea 0xc0,r0,r7
ram:000a686c  jarl 0x000a8008,lp
ram:000a6870  jarl 0x000a7fe2,lp
ram:000a6874  jarl 0x000a7fb6,lp
ram:000a6878  ld.w 0x0[sp],lp
ram:000a687c  add 0x4,sp
ram:000a687e  jmp [lp]
*/
