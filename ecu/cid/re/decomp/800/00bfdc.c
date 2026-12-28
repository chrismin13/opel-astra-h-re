// can_irq_rx_ms @ ram:0000bfdc  (88 bytes)

/* MS-CAN receive interrupt */

void can_irq_rx_ms(void)

{
  if ((DAT_ram_010801c4 & 4) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  can_rx_loop(0);
  if ((DAT_ram_010801c4 & 4) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000bfdc  add -0x4,sp
ram:0000bfde  st.w lp,0x0[sp]
ram:0000bfe2  mov 0x10801c0,r15
ram:0000bfe8  addi 0x4,r15,r16
ram:0000bfec  ld.w 0x0[r16],r17
ram:0000bff0  andi 0x4,r17,r17
ram:0000bff4  cmp r0,r17
ram:0000bff6  be 0x0000c004
ram:0000bff8  clr1 0x5,-0xbde[r0]
ram:0000bffc  clr1 0x5,-0xbbe[r0]
ram:0000c000  clr1 0x5,-0xbfe[r0]
ram:0000c004  LAB_ram_0000c004: mov 0x0,r6
ram:0000c006  jarl 0x0000c08c,lp
ram:0000c00a  mov 0x10801c0,r12
ram:0000c010  addi 0x4,r12,r13
ram:0000c014  ld.w 0x0[r13],r14
ram:0000c018  andi 0x4,r14,r14
ram:0000c01c  cmp r0,r14
ram:0000c01e  be 0x0000c02c
ram:0000c020  clr1 0x5,-0xbde[r0]
ram:0000c024  clr1 0x5,-0xbbe[r0]
ram:0000c028  set1 0x5,-0xbfe[r0]
ram:0000c02c  LAB_ram_0000c02c: ld.w 0x0[sp],lp
ram:0000c030  add 0x4,sp
ram:0000c032  jmp [lp]
*/
