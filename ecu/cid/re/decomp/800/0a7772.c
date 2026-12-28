// uart_tx_irq @ ram:000a7772  (58 bytes)

/* Send interrupt */

void uart_tx_irq(void)

{
  uint uVar1;
  int iVar2;
  undefined1 uStack_5;
  
  uVar1 = uart_reg_get(6);
  if (((uVar1 & 2) == 0) && (iVar2 = ring_get(&DAT_ram_0110076c,&uStack_5), iVar2 != 0)) {
    uart_reg_set(3,uStack_5);
  }
  return;
}


/* ---- disassembly ----
ram:000a7772  add -0x8,sp
ram:000a7774  st.w lp,0x4[sp]
ram:000a7778  mov 0x6,r6
ram:000a777a  jarl 0x000a7ec8,lp
ram:000a777e  andi 0x2,r10,r10
ram:000a7782  cmp r0,r10
ram:000a7784  bne 0x000a77a4
ram:000a7786  mov 0x110076c,r6
ram:000a778c  movea 0x3,sp,r7
ram:000a7790  jarl 0x00037574,lp
ram:000a7794  cmp r0,r10
ram:000a7796  be 0x000a77a4
ram:000a7798  ld.bu 0x3[sp],r17
ram:000a779c  mov r17,r7
ram:000a779e  mov 0x3,r6
ram:000a77a0  jarl 0x000a7e56,lp
ram:000a77a4  LAB_ram_000a77a4: ld.w 0x4[sp],lp
ram:000a77a8  add 0x8,sp
ram:000a77aa  jmp [lp]
*/
