// uart_tx_irq @ ram:000a8624  (58 bytes)

/* Send interrupt */

void uart_tx_irq(void)

{
  uint uVar1;
  int iVar2;
  undefined1 uStack_5;
  
  uVar1 = uart_reg_get(6);
  if (((uVar1 & 2) == 0) && (iVar2 = ring_get(&DAT_ram_01101094,&uStack_5), iVar2 != 0)) {
    uart_reg_set(3,uStack_5);
  }
  return;
}


/* ---- disassembly ----
ram:000a8624  add -0x8,sp
ram:000a8626  st.w lp,0x4[sp]
ram:000a862a  mov 0x6,r6
ram:000a862c  jarl 0x000a8d7a,lp
ram:000a8630  andi 0x2,r10,r10
ram:000a8634  cmp r0,r10
ram:000a8636  bne 0x000a8656
ram:000a8638  mov 0x1101094,r6
ram:000a863e  movea 0x3,sp,r7
ram:000a8642  jarl 0x00037586,lp
ram:000a8646  cmp r0,r10
ram:000a8648  be 0x000a8656
ram:000a864a  ld.bu 0x3[sp],r17
ram:000a864e  mov r17,r7
ram:000a8650  mov 0x3,r6
ram:000a8652  jarl 0x000a8d08,lp
ram:000a8656  LAB_ram_000a8656: ld.w 0x4[sp],lp
ram:000a865a  add 0x8,sp
ram:000a865c  jmp [lp]
*/
