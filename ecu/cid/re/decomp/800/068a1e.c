// dma_irq2 @ ram:00068a1e  (62 bytes)

/* Calls the function of DMA channel 2 */

void dma_irq2(void)

{
  if (DAT_ram_01080894 != '\0') {
    (*DAT_ram_01080890)();
  }
  return;
}


/* ---- disassembly ----
ram:00068a1e  add -0x8,sp
ram:00068a20  st.w lp,0x4[sp]
ram:00068a24  st.w r29,0x0[sp]
ram:00068a28  mov 0x1080880,r16
ram:00068a2e  addi 0x10,r16,r17
ram:00068a32  ld.bu 0x4[r17],r15
ram:00068a36  cmp r0,r15
ram:00068a38  be 0x00068a50
ram:00068a3a  mov 0x1080880,r10
ram:00068a40  addi 0x10,r10,r10
ram:00068a44  ld.w 0x0[r10],r29
ram:00068a48  mov 0x68a50,lp
ram:00068a4e  jmp [r29]
ram:00068a50  LAB_ram_00068a50: ld.w 0x4[sp],lp
ram:00068a54  ld.w 0x0[sp],r29
ram:00068a58  add 0x8,sp
ram:00068a5a  jmp [lp]
*/
