// loader_port_off @ ram:000a7a8e  (128 bytes)

/* Back to normal */

void loader_port_off(void)

{
  loader_timer_stop();
  uart_reg_set(7,1);
  uart_reg_set(0xc,0);
  uart_reg_set(0xd,0);
  uart_reg_set(0xb,0xff);
  uart_reg_set(10,0xff);
  uart_reg_set(9,0);
  uart_reg_set(8,0xff);
  DAT_ram_fffff172 = 0x47;
  DAT_ram_fffff174 = 0x47;
  DAT_ram_fffff176 = 0x47;
  DAT_ram_fffff420 = DAT_ram_fffff420 | 0xc0;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0x3f;
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
  return;
}


/* ---- disassembly ----
ram:000a7a8e  add -0x4,sp
ram:000a7a90  st.w lp,0x0[sp]
ram:000a7a94  jarl 0x000a79c8,lp
ram:000a7a98  mov 0x7,r6
ram:000a7a9a  mov 0x1,r7
ram:000a7a9c  jarl 0x000a7e56,lp
ram:000a7aa0  mov 0xc,r6
ram:000a7aa2  mov 0x0,r7
ram:000a7aa4  jarl 0x000a7e56,lp
ram:000a7aa8  mov 0xd,r6
ram:000a7aaa  mov 0x0,r7
ram:000a7aac  jarl 0x000a7e56,lp
ram:000a7ab0  mov 0xb,r6
ram:000a7ab2  movea 0xff,r0,r7
ram:000a7ab6  jarl 0x000a7e56,lp
ram:000a7aba  mov 0xa,r6
ram:000a7abc  movea 0xff,r0,r7
ram:000a7ac0  jarl 0x000a7e56,lp
ram:000a7ac4  mov 0x9,r6
ram:000a7ac6  mov 0x0,r7
ram:000a7ac8  jarl 0x000a7e56,lp
ram:000a7acc  mov 0x8,r6
ram:000a7ace  movea 0xff,r0,r7
ram:000a7ad2  jarl 0x000a7e56,lp
ram:000a7ad6  movea 0x47,r0,r17
ram:000a7ada  st.b r17,-0xe8e[r0]
ram:000a7ade  movea 0x47,r0,r16
ram:000a7ae2  st.b r16,-0xe8c[r0]
ram:000a7ae6  movea 0x47,r0,r15
ram:000a7aea  st.b r15,-0xe8a[r0]
ram:000a7aee  set1 0x6,-0xbe0[r0]
ram:000a7af2  clr1 0x6,-0xbc0[r0]
ram:000a7af6  set1 0x7,-0xbe0[r0]
ram:000a7afa  clr1 0x7,-0xbc0[r0]
ram:000a7afe  clr1 0x4,-0xbd2[r0]
ram:000a7b02  clr1 0x4,-0xbf2[r0]
ram:000a7b06  ld.w 0x0[sp],lp
ram:000a7b0a  add 0x4,sp
ram:000a7b0c  jmp [lp]
*/
