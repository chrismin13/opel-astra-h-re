// dma_irq1 @ ram:000689e0  (62 bytes)

/* Calls the function of DMA channel 1 */

void dma_irq1(void)

{
  if (DAT_ram_0108088c != '\0') {
    (*DAT_ram_01080888)();
  }
  return;
}


/* ---- disassembly ----
ram:000689e0  add -0x8,sp
ram:000689e2  st.w lp,0x4[sp]
ram:000689e6  st.w r29,0x0[sp]
ram:000689ea  mov 0x1080880,r16
ram:000689f0  addi 0x8,r16,r17
ram:000689f4  ld.bu 0x4[r17],r15
ram:000689f8  cmp r0,r15
ram:000689fa  be 0x00068a12
ram:000689fc  mov 0x1080880,r10
ram:00068a02  addi 0x8,r10,r10
ram:00068a06  ld.w 0x0[r10],r29
ram:00068a0a  mov 0x68a12,lp
ram:00068a10  jmp [r29]
ram:00068a12  LAB_ram_00068a12: ld.w 0x4[sp],lp
ram:00068a16  ld.w 0x0[sp],r29
ram:00068a1a  add 0x8,sp
ram:00068a1c  jmp [lp]
*/
