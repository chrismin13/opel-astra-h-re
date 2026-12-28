// uart_init @ ram:000a834c  (102 bytes)

/* Console UART */

void uart_init(undefined1 param_1)

{
  uint uVar1;
  
  uart_setup(param_1);
  uVar1 = uart_reg_get(0);
  uart_reg_set(0,uVar1 | 0x60);
  uart_reg_set(2,1);
  uart_reg_set(1,0x68);
  ring_clear(&DAT_ram_011010a4);
  DAT_ram_010c28b0 = 0;
  uart_tx_irq_on();
  uart_rx_irq_on();
  uart_err_irq_on();
  DAT_ram_01082bc2 = 0;
  return;
}


/* ---- disassembly ----
ram:000a834c  add -0x4,sp
ram:000a834e  st.w lp,0x0[sp]
ram:000a8352  mov r6,r10
ram:000a8354  zxb r10
ram:000a8356  mov r10,r17
ram:000a8358  mov r17,r6
ram:000a835a  jarl 0x000a82e4,lp
ram:000a835e  mov 0x0,r6
ram:000a8360  jarl 0x000a8d7a,lp
ram:000a8364  ori 0x60,r10,r10
ram:000a8368  mov r10,r16
ram:000a836a  mov r16,r7
ram:000a836c  mov 0x0,r6
ram:000a836e  jarl 0x000a8d08,lp
ram:000a8372  mov 0x2,r6
ram:000a8374  mov 0x1,r7
ram:000a8376  jarl 0x000a8d08,lp
ram:000a837a  mov 0x1,r6
ram:000a837c  movea 0x68,r0,r7
ram:000a8380  jarl 0x000a8d08,lp
ram:000a8384  mov 0x11010a4,r6
ram:000a838a  jarl 0x000379de,lp
ram:000a838e  movhi 0x10c,r0,r1
ram:000a8392  st.b r0,0x28b0[r1]
ram:000a8396  jarl 0x000a8c8c,lp
ram:000a839a  jarl 0x000a8ca6,lp
ram:000a839e  jarl 0x000a8cc0,lp
ram:000a83a2  movhi 0x108,r0,r1
ram:000a83a6  st.b r0,0x2bc2[r1]
ram:000a83aa  ld.w 0x0[sp],lp
ram:000a83ae  add 0x4,sp
ram:000a83b0  jmp [lp]
*/
