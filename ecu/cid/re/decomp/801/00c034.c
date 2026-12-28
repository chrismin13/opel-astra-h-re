// can_irq_rx_ls @ ram:0000c034  (88 bytes)

/* LS-CAN receive interrupt */

void can_irq_rx_ls(void)

{
  if ((DAT_ram_010801c4 & 1) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  can_rx_loop(1);
  if ((DAT_ram_010801c4 & 1) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000c034  add -0x4,sp
ram:0000c036  st.w lp,0x0[sp]
ram:0000c03a  mov 0x10801c0,r15
ram:0000c040  addi 0x4,r15,r16
ram:0000c044  ld.w 0x0[r16],r17
ram:0000c048  andi 0x1,r17,r17
ram:0000c04c  cmp r0,r17
ram:0000c04e  be 0x0000c05c
ram:0000c050  clr1 0x5,-0xbde[r0]
ram:0000c054  clr1 0x5,-0xbbe[r0]
ram:0000c058  clr1 0x5,-0xbfe[r0]
ram:0000c05c  LAB_ram_0000c05c: mov 0x1,r6
ram:0000c05e  jarl 0x0000c08c,lp
ram:0000c062  mov 0x10801c0,r12
ram:0000c068  addi 0x4,r12,r13
ram:0000c06c  ld.w 0x0[r13],r14
ram:0000c070  andi 0x1,r14,r14
ram:0000c074  cmp r0,r14
ram:0000c076  be 0x0000c084
ram:0000c078  clr1 0x5,-0xbde[r0]
ram:0000c07c  clr1 0x5,-0xbbe[r0]
ram:0000c080  set1 0x5,-0xbfe[r0]
ram:0000c084  LAB_ram_0000c084: ld.w 0x0[sp],lp
ram:0000c088  add 0x4,sp
ram:0000c08a  jmp [lp]
*/
