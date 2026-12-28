// dma_irq1 @ ram:00068b02  (62 bytes)

/* Calls the function of DMA channel 1 */

void dma_irq1(void)

{
  if (DAT_ram_0108088c != '\0') {
    (*DAT_ram_01080888)();
  }
  return;
}


/* ---- disassembly ----
ram:00068b02  add -0x8,sp
ram:00068b04  st.w lp,0x4[sp]
ram:00068b08  st.w r29,0x0[sp]
ram:00068b0c  mov 0x1080880,r16
ram:00068b12  addi 0x8,r16,r17
ram:00068b16  ld.bu 0x4[r17],r15
ram:00068b1a  cmp r0,r15
ram:00068b1c  be 0x00068b34
ram:00068b1e  mov 0x1080880,r10
ram:00068b24  addi 0x8,r10,r10
ram:00068b28  ld.w 0x0[r10],r29
ram:00068b2c  mov 0x68b34,lp
ram:00068b32  jmp [r29]
ram:00068b34  LAB_ram_00068b34: ld.w 0x4[sp],lp
ram:00068b38  ld.w 0x0[sp],r29
ram:00068b3c  add 0x8,sp
ram:00068b3e  jmp [lp]
*/
