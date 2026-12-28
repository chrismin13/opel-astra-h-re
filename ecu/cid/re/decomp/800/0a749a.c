// uart_init @ ram:000a749a  (102 bytes)

/* Console UART */

void uart_init(undefined1 param_1)

{
  uint uVar1;
  
  uart_setup(param_1);
  uVar1 = uart_reg_get(0);
  uart_reg_set(0,uVar1 | 0x60);
  uart_reg_set(2,1);
  uart_reg_set(1,0x68);
  ring_clear(&DAT_ram_0110077c);
  DAT_ram_010c1f88 = 0;
  uart_tx_irq_on();
  uart_rx_irq_on();
  uart_err_irq_on();
  DAT_ram_01082bc2 = 0;
  return;
}


/* ---- disassembly ----
ram:000a749a  add -0x4,sp
ram:000a749c  st.w lp,0x0[sp]
ram:000a74a0  mov r6,r10
ram:000a74a2  zxb r10
ram:000a74a4  mov r10,r17
ram:000a74a6  mov r17,r6
ram:000a74a8  jarl 0x000a7432,lp
ram:000a74ac  mov 0x0,r6
ram:000a74ae  jarl 0x000a7ec8,lp
ram:000a74b2  ori 0x60,r10,r10
ram:000a74b6  mov r10,r16
ram:000a74b8  mov r16,r7
ram:000a74ba  mov 0x0,r6
ram:000a74bc  jarl 0x000a7e56,lp
ram:000a74c0  mov 0x2,r6
ram:000a74c2  mov 0x1,r7
ram:000a74c4  jarl 0x000a7e56,lp
ram:000a74c8  mov 0x1,r6
ram:000a74ca  movea 0x68,r0,r7
ram:000a74ce  jarl 0x000a7e56,lp
ram:000a74d2  mov 0x110077c,r6
ram:000a74d8  jarl 0x000379cc,lp
ram:000a74dc  movhi 0x10c,r0,r1
ram:000a74e0  st.b r0,0x1f88[r1]
ram:000a74e4  jarl 0x000a7dda,lp
ram:000a74e8  jarl 0x000a7df4,lp
ram:000a74ec  jarl 0x000a7e0e,lp
ram:000a74f0  movhi 0x108,r0,r1
ram:000a74f4  st.b r0,0x2bc2[r1]
ram:000a74f8  ld.w 0x0[sp],lp
ram:000a74fc  add 0x4,sp
ram:000a74fe  jmp [lp]
*/
