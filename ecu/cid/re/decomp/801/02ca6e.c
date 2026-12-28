// CGI_UartInit @ ram:0002ca6e  (72 bytes)

/* UART1 settings and pin P7.3 as input */

void CGI_UartInit(void)

{
  uart2_port_init();
  uart2_reg_set(0,0x80);
  uart2_reg_set(0,0x84);
  uart2_reg_set(2,0);
  uart2_reg_set(1,0xd);
  uart2_reg_set(0,0xe4);
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xf7;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xf7;
  return;
}


/* ---- disassembly ----
ram:0002ca6e  add -0x4,sp
ram:0002ca70  st.w lp,0x0[sp]
ram:0002ca74  jarl 0x000a8f90,lp
ram:0002ca78  mov 0x0,r6
ram:0002ca7a  movea 0x80,r0,r7
ram:0002ca7e  jarl 0x000a8faa,lp
ram:0002ca82  mov 0x0,r6
ram:0002ca84  movea 0x84,r0,r7
ram:0002ca88  jarl 0x000a8faa,lp
ram:0002ca8c  mov 0x2,r6
ram:0002ca8e  mov 0x0,r7
ram:0002ca90  jarl 0x000a8faa,lp
ram:0002ca94  mov 0x1,r6
ram:0002ca96  mov 0xd,r7
ram:0002ca98  jarl 0x000a8faa,lp
ram:0002ca9c  mov 0x0,r6
ram:0002ca9e  movea 0xe4,r0,r7
ram:0002caa2  jarl 0x000a8faa,lp
ram:0002caa6  clr1 0x3,-0xbd2[r0]
ram:0002caaa  clr1 0x3,-0xbf2[r0]
ram:0002caae  ld.w 0x0[sp],lp
ram:0002cab2  add 0x4,sp
ram:0002cab4  jmp [lp]
*/
