// dma_irq3 @ ram:00068b7e  (62 bytes)

/* Calls the function of DMA channel 3 */

void dma_irq3(void)

{
  if (DAT_ram_0108089c != '\0') {
    (*DAT_ram_01080898)();
  }
  return;
}


/* ---- disassembly ----
ram:00068b7e  add -0x8,sp
ram:00068b80  st.w lp,0x4[sp]
ram:00068b84  st.w r29,0x0[sp]
ram:00068b88  mov 0x1080880,r16
ram:00068b8e  addi 0x18,r16,r17
ram:00068b92  ld.bu 0x4[r17],r15
ram:00068b96  cmp r0,r15
ram:00068b98  be 0x00068bb0
ram:00068b9a  mov 0x1080880,r10
ram:00068ba0  addi 0x18,r10,r10
ram:00068ba4  ld.w 0x0[r10],r29
ram:00068ba8  mov 0x68bb0,lp
ram:00068bae  jmp [r29]
ram:00068bb0  LAB_ram_00068bb0: ld.w 0x4[sp],lp
ram:00068bb4  ld.w 0x0[sp],r29
ram:00068bb8  add 0x8,sp
ram:00068bba  jmp [lp]
*/
