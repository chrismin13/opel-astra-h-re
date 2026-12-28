// can_irq_tx_ms @ ram:0000b4cc  (88 bytes)

/* MS-CAN transmit interrupt */

void can_irq_tx_ms(void)

{
  if ((DAT_ram_010801c4 & 8) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  can_tx_done(0);
  if ((DAT_ram_010801c4 & 8) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000b4cc  add -0x4,sp
ram:0000b4ce  st.w lp,0x0[sp]
ram:0000b4d2  mov 0x10801c0,r15
ram:0000b4d8  addi 0x4,r15,r16
ram:0000b4dc  ld.w 0x0[r16],r17
ram:0000b4e0  andi 0x8,r17,r17
ram:0000b4e4  cmp r0,r17
ram:0000b4e6  be 0x0000b4f4
ram:0000b4e8  clr1 0x5,-0xbde[r0]
ram:0000b4ec  clr1 0x5,-0xbbe[r0]
ram:0000b4f0  clr1 0x5,-0xbfe[r0]
ram:0000b4f4  LAB_ram_0000b4f4: mov 0x0,r6
ram:0000b4f6  jarl 0x0000b57c,lp
ram:0000b4fa  mov 0x10801c0,r12
ram:0000b500  addi 0x4,r12,r13
ram:0000b504  ld.w 0x0[r13],r14
ram:0000b508  andi 0x8,r14,r14
ram:0000b50c  cmp r0,r14
ram:0000b50e  be 0x0000b51c
ram:0000b510  clr1 0x5,-0xbde[r0]
ram:0000b514  clr1 0x5,-0xbbe[r0]
ram:0000b518  set1 0x5,-0xbfe[r0]
ram:0000b51c  LAB_ram_0000b51c: ld.w 0x0[sp],lp
ram:0000b520  add 0x4,sp
ram:0000b522  jmp [lp]
*/
