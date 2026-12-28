// uart_dma_done @ ram:000a8696  (206 bytes)

/* Next piece */

void uart_dma_done(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_5;
  
  ring_skip(&DAT_ram_01101094,DAT_ram_01082bc0);
  if (DAT_ram_01101096 != DAT_ram_01101094) {
    uVar1 = uart_reg_get(6);
    if (((uVar1 & 2) == 0) && (iVar2 = ring_get(&DAT_ram_01101094,&uStack_5), iVar2 != 0)) {
      uart_reg_set(3,uStack_5);
    }
    uVar3 = ring_block(&DAT_ram_01101094,&DAT_ram_01082bc0);
    if (1 < DAT_ram_01082bc0) {
      DMA_Setup(0xfffffa04,uVar3,DAT_ram_01082bc0,DAT_ram_01082bc3,3,0,2);
      return;
    }
  }
  DMA_Release(DAT_ram_010c28ac);
  DAT_ram_01082bc2 = 0;
  uart_tx_irq_on();
  return;
}


/* ---- disassembly ----
ram:000a8696  addi -0x14,sp,sp
ram:000a869a  st.w lp,0x10[sp]
ram:000a869e  movhi 0x108,r0,r17
ram:000a86a2  ld.hu 0x2bc0[r17],r17
ram:000a86a6  mov r17,r7
ram:000a86a8  mov 0x1101094,r6
ram:000a86ae  jarl 0x00037aca,lp
ram:000a86b2  movhi 0x110,r0,r16
ram:000a86b6  ld.hu 0x1096[r16],r16
ram:000a86ba  movhi 0x110,r0,r15
ram:000a86be  ld.hu 0x1094[r15],r15
ram:000a86c2  mov r16,r14
ram:000a86c4  sub r15,r14
ram:000a86c6  cmp r0,r14
ram:000a86c8  be 0x000a8742
ram:000a86ca  mov 0x6,r6
ram:000a86cc  jarl 0x000a8d7a,lp
ram:000a86d0  andi 0x2,r10,r10
ram:000a86d4  cmp r0,r10
ram:000a86d6  bne 0x000a86f6
ram:000a86d8  mov 0x1101094,r6
ram:000a86de  movea 0xf,sp,r7
ram:000a86e2  jarl 0x00037586,lp
ram:000a86e6  cmp r0,r10
ram:000a86e8  be 0x000a86f6
ram:000a86ea  ld.bu 0xf[sp],r13
ram:000a86ee  mov r13,r7
ram:000a86f0  mov 0x3,r6
ram:000a86f2  jarl 0x000a8d08,lp
ram:000a86f6  LAB_ram_000a86f6: mov 0x1101094,r6
ram:000a86fc  mov 0x1082bc0,r7
ram:000a8702  jarl 0x00037a46,lp
ram:000a8706  movhi 0x108,r0,r12
ram:000a870a  ld.hu 0x2bc0[r12],r12
ram:000a870e  cmp 0x1,r12
ram:000a8710  bnh 0x000a8742
ram:000a8712  mov r10,r7
ram:000a8714  movhi 0x108,r0,r11
ram:000a8718  ld.hu 0x2bc0[r11],r11
ram:000a871c  mov r11,r8
ram:000a871e  movhi 0x108,r0,r10
ram:000a8722  ld.bu 0x2bc3[r10],r10
ram:000a8726  mov r10,r9
ram:000a8728  mov 0x3,r17
ram:000a872a  st.w r17,0x0[sp]
ram:000a872e  st.w r0,0x4[sp]
ram:000a8732  mov 0x2,r16
ram:000a8734  st.w r16,0x8[sp]
ram:000a8738  movea -0x5fc,r0,r6
ram:000a873c  jarl 0x000686e2,lp
ram:000a8740  br 0x000a875a
ram:000a8742  LAB_ram_000a8742: movhi 0x10c,r0,r6
ram:000a8746  ld.w 0x28ac[r6],r6
ram:000a874a  jarl 0x00067d5e,lp
ram:000a874e  movhi 0x108,r0,r1
ram:000a8752  st.b r0,0x2bc2[r1]
ram:000a8756  jarl 0x000a8c8c,lp
ram:000a875a  LAB_ram_000a875a: ld.w 0x10[sp],lp
ram:000a875e  addi 0x14,sp,sp
ram:000a8762  jmp [lp]
*/
