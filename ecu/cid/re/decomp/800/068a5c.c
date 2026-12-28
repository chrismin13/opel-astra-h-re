// dma_irq3 @ ram:00068a5c  (62 bytes)

/* Calls the function of DMA channel 3 */

void dma_irq3(void)

{
  if (DAT_ram_0108089c != '\0') {
    (*DAT_ram_01080898)();
  }
  return;
}


/* ---- disassembly ----
ram:00068a5c  add -0x8,sp
ram:00068a5e  st.w lp,0x4[sp]
ram:00068a62  st.w r29,0x0[sp]
ram:00068a66  mov 0x1080880,r16
ram:00068a6c  addi 0x18,r16,r17
ram:00068a70  ld.bu 0x4[r17],r15
ram:00068a74  cmp r0,r15
ram:00068a76  be 0x00068a8e
ram:00068a78  mov 0x1080880,r10
ram:00068a7e  addi 0x18,r10,r10
ram:00068a82  ld.w 0x0[r10],r29
ram:00068a86  mov 0x68a8e,lp
ram:00068a8c  jmp [r29]
ram:00068a8e  LAB_ram_00068a8e: ld.w 0x4[sp],lp
ram:00068a92  ld.w 0x0[sp],r29
ram:00068a96  add 0x8,sp
ram:00068a98  jmp [lp]
*/
