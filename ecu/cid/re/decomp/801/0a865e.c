// uart_rx_error_irq @ ram:000a865e  (56 bytes)

/* Receive interrupt with error flags */

void uart_rx_error_irq(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = uart_reg_get(4);
  ring_put(&DAT_ram_011010a4,uVar2);
  bVar1 = uart_reg_get(5);
  DAT_ram_010c28b0 = DAT_ram_010c28b0 | bVar1;
  return;
}


/* ---- disassembly ----
ram:000a865e  add -0x4,sp
ram:000a8660  st.w lp,0x0[sp]
ram:000a8664  mov 0x4,r6
ram:000a8666  jarl 0x000a8d7a,lp
ram:000a866a  mov r10,r7
ram:000a866c  mov 0x11010a4,r6
ram:000a8672  jarl 0x000376fa,lp
ram:000a8676  mov 0x5,r6
ram:000a8678  jarl 0x000a8d7a,lp
ram:000a867c  mov r10,r12
ram:000a867e  mov 0x10c28b0,r11
ram:000a8684  ld.bu 0x0[r11],r10
ram:000a8688  or r12,r10
ram:000a868a  st.b r10,0x0[r11]
ram:000a868e  ld.w 0x0[sp],lp
ram:000a8692  add 0x4,sp
ram:000a8694  jmp [lp]
*/
