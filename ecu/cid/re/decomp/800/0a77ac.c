// uart_rx_error_irq @ ram:000a77ac  (56 bytes)

/* Receive interrupt with error flags */

void uart_rx_error_irq(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = uart_reg_get(4);
  ring_put(&DAT_ram_0110077c,uVar2);
  bVar1 = uart_reg_get(5);
  DAT_ram_010c1f88 = DAT_ram_010c1f88 | bVar1;
  return;
}


/* ---- disassembly ----
ram:000a77ac  add -0x4,sp
ram:000a77ae  st.w lp,0x0[sp]
ram:000a77b2  mov 0x4,r6
ram:000a77b4  jarl 0x000a7ec8,lp
ram:000a77b8  mov r10,r7
ram:000a77ba  mov 0x110077c,r6
ram:000a77c0  jarl 0x000376e8,lp
ram:000a77c4  mov 0x5,r6
ram:000a77c6  jarl 0x000a7ec8,lp
ram:000a77ca  mov r10,r12
ram:000a77cc  mov 0x10c1f88,r11
ram:000a77d2  ld.bu 0x0[r11],r10
ram:000a77d6  or r12,r10
ram:000a77d8  st.b r10,0x0[r11]
ram:000a77dc  ld.w 0x0[sp],lp
ram:000a77e0  add 0x4,sp
ram:000a77e2  jmp [lp]
*/
