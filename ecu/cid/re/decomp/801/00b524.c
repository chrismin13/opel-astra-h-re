// can_irq_tx_ls @ ram:0000b524  (88 bytes)

/* LS-CAN transmit interrupt */

void can_irq_tx_ls(void)

{
  if ((DAT_ram_010801c4 & 2) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  can_tx_done(1);
  if ((DAT_ram_010801c4 & 2) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000b524  add -0x4,sp
ram:0000b526  st.w lp,0x0[sp]
ram:0000b52a  mov 0x10801c0,r15
ram:0000b530  addi 0x4,r15,r16
ram:0000b534  ld.w 0x0[r16],r17
ram:0000b538  andi 0x2,r17,r17
ram:0000b53c  cmp r0,r17
ram:0000b53e  be 0x0000b54c
ram:0000b540  clr1 0x5,-0xbde[r0]
ram:0000b544  clr1 0x5,-0xbbe[r0]
ram:0000b548  clr1 0x5,-0xbfe[r0]
ram:0000b54c  LAB_ram_0000b54c: mov 0x1,r6
ram:0000b54e  jarl 0x0000b57c,lp
ram:0000b552  mov 0x10801c0,r12
ram:0000b558  addi 0x4,r12,r13
ram:0000b55c  ld.w 0x0[r13],r14
ram:0000b560  andi 0x2,r14,r14
ram:0000b564  cmp r0,r14
ram:0000b566  be 0x0000b574
ram:0000b568  clr1 0x5,-0xbde[r0]
ram:0000b56c  clr1 0x5,-0xbbe[r0]
ram:0000b570  set1 0x5,-0xbfe[r0]
ram:0000b574  LAB_ram_0000b574: ld.w 0x0[sp],lp
ram:0000b578  add 0x4,sp
ram:0000b57a  jmp [lp]
*/
