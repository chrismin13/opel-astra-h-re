// dma_irq2 @ ram:00068b40  (62 bytes)

/* Calls the function of DMA channel 2 */

void dma_irq2(void)

{
  if (DAT_ram_01080894 != '\0') {
    (*DAT_ram_01080890)();
  }
  return;
}


/* ---- disassembly ----
ram:00068b40  add -0x8,sp
ram:00068b42  st.w lp,0x4[sp]
ram:00068b46  st.w r29,0x0[sp]
ram:00068b4a  mov 0x1080880,r16
ram:00068b50  addi 0x10,r16,r17
ram:00068b54  ld.bu 0x4[r17],r15
ram:00068b58  cmp r0,r15
ram:00068b5a  be 0x00068b72
ram:00068b5c  mov 0x1080880,r10
ram:00068b62  addi 0x10,r10,r10
ram:00068b66  ld.w 0x0[r10],r29
ram:00068b6a  mov 0x68b72,lp
ram:00068b70  jmp [r29]
ram:00068b72  LAB_ram_00068b72: ld.w 0x4[sp],lp
ram:00068b76  ld.w 0x0[sp],r29
ram:00068b7a  add 0x8,sp
ram:00068b7c  jmp [lp]
*/
