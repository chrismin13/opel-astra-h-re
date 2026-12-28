// dma_irq0 @ ram:000689ae  (50 bytes)

/* Calls the function of DMA channel 0 */

void dma_irq0(void)

{
  if (DAT_ram_01080884 != '\0') {
    (*DAT_ram_01080880)();
  }
  return;
}


/* ---- disassembly ----
ram:000689ae  add -0x8,sp
ram:000689b0  st.w lp,0x4[sp]
ram:000689b4  st.w r29,0x0[sp]
ram:000689b8  movhi 0x108,r0,r17
ram:000689bc  ld.bu 0x884[r17],r17
ram:000689c0  cmp r0,r17
ram:000689c2  be 0x000689d4
ram:000689c4  movhi 0x108,r0,r29
ram:000689c8  ld.w 0x880[r29],r29
ram:000689cc  mov 0x689d4,lp
ram:000689d2  jmp [r29]
ram:000689d4  LAB_ram_000689d4: ld.w 0x4[sp],lp
ram:000689d8  ld.w 0x0[sp],r29
ram:000689dc  add 0x8,sp
ram:000689de  jmp [lp]
*/
