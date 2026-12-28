// spi_init @ ram:000a76f4  (62 bytes)

/* SPI for the EEPROM */

void spi_init(void)

{
  ring_init(&DAT_ram_010c2858,&DAT_ram_010c2868,0x40);
  spi_reg_set(1,0x1b);
  spi_reg_set(0,0xc0);
  spi_port_init();
  spi_irq_on();
  return;
}


/* ---- disassembly ----
ram:000a76f4  add -0x4,sp
ram:000a76f6  st.w lp,0x0[sp]
ram:000a76fa  mov 0x10c2858,r6
ram:000a7700  mov 0x10c2868,r7
ram:000a7706  movea 0x40,r0,r8
ram:000a770a  jarl 0x000374fe,lp
ram:000a770e  mov 0x1,r6
ram:000a7710  movea 0x1b,r0,r7
ram:000a7714  jarl 0x000a8eba,lp
ram:000a7718  mov 0x0,r6
ram:000a771a  movea 0xc0,r0,r7
ram:000a771e  jarl 0x000a8eba,lp
ram:000a7722  jarl 0x000a8e94,lp
ram:000a7726  jarl 0x000a8e68,lp
ram:000a772a  ld.w 0x0[sp],lp
ram:000a772e  add 0x4,sp
ram:000a7730  jmp [lp]
*/
