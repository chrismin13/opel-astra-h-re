// loader_port_off @ ram:000a8940  (128 bytes)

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
ram:000a8940  add -0x4,sp
ram:000a8942  st.w lp,0x0[sp]
ram:000a8946  jarl 0x000a887a,lp
ram:000a894a  mov 0x7,r6
ram:000a894c  mov 0x1,r7
ram:000a894e  jarl 0x000a8d08,lp
ram:000a8952  mov 0xc,r6
ram:000a8954  mov 0x0,r7
ram:000a8956  jarl 0x000a8d08,lp
ram:000a895a  mov 0xd,r6
ram:000a895c  mov 0x0,r7
ram:000a895e  jarl 0x000a8d08,lp
ram:000a8962  mov 0xb,r6
ram:000a8964  movea 0xff,r0,r7
ram:000a8968  jarl 0x000a8d08,lp
ram:000a896c  mov 0xa,r6
ram:000a896e  movea 0xff,r0,r7
ram:000a8972  jarl 0x000a8d08,lp
ram:000a8976  mov 0x9,r6
ram:000a8978  mov 0x0,r7
ram:000a897a  jarl 0x000a8d08,lp
ram:000a897e  mov 0x8,r6
ram:000a8980  movea 0xff,r0,r7
ram:000a8984  jarl 0x000a8d08,lp
ram:000a8988  movea 0x47,r0,r17
ram:000a898c  st.b r17,-0xe8e[r0]
ram:000a8990  movea 0x47,r0,r16
ram:000a8994  st.b r16,-0xe8c[r0]
ram:000a8998  movea 0x47,r0,r15
ram:000a899c  st.b r15,-0xe8a[r0]
ram:000a89a0  set1 0x6,-0xbe0[r0]
ram:000a89a4  clr1 0x6,-0xbc0[r0]
ram:000a89a8  set1 0x7,-0xbe0[r0]
ram:000a89ac  clr1 0x7,-0xbc0[r0]
ram:000a89b0  clr1 0x4,-0xbd2[r0]
ram:000a89b4  clr1 0x4,-0xbf2[r0]
ram:000a89b8  ld.w 0x0[sp],lp
ram:000a89bc  add 0x4,sp
ram:000a89be  jmp [lp]
*/
