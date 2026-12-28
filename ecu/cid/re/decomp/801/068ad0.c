// dma_irq0 @ ram:00068ad0  (50 bytes)

/* Calls the function of DMA channel 0 */

void dma_irq0(void)

{
  if (DAT_ram_01080884 != '\0') {
    (*DAT_ram_01080880)();
  }
  return;
}


/* ---- disassembly ----
ram:00068ad0  add -0x8,sp
ram:00068ad2  st.w lp,0x4[sp]
ram:00068ad6  st.w r29,0x0[sp]
ram:00068ada  movhi 0x108,r0,r17
ram:00068ade  ld.bu 0x884[r17],r17
ram:00068ae2  cmp r0,r17
ram:00068ae4  be 0x00068af6
ram:00068ae6  movhi 0x108,r0,r29
ram:00068aea  ld.w 0x880[r29],r29
ram:00068aee  mov 0x68af6,lp
ram:00068af4  jmp [r29]
ram:00068af6  LAB_ram_00068af6: ld.w 0x4[sp],lp
ram:00068afa  ld.w 0x0[sp],r29
ram:00068afe  add 0x8,sp
ram:00068b00  jmp [lp]
*/
