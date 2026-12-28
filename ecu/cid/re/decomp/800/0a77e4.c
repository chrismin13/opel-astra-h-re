// uart_dma_done @ ram:000a77e4  (206 bytes)

/* Next piece */

void uart_dma_done(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_5;
  
  ring_skip(&DAT_ram_0110076c,DAT_ram_01082bc0);
  if (DAT_ram_0110076e != DAT_ram_0110076c) {
    uVar1 = uart_reg_get(6);
    if (((uVar1 & 2) == 0) && (iVar2 = ring_get(&DAT_ram_0110076c,&uStack_5), iVar2 != 0)) {
      uart_reg_set(3,uStack_5);
    }
    uVar3 = ring_block(&DAT_ram_0110076c,&DAT_ram_01082bc0);
    if (1 < DAT_ram_01082bc0) {
      DMA_Setup(0xfffffa04,uVar3,DAT_ram_01082bc0,DAT_ram_01082bc3,3,0,2);
      return;
    }
  }
  DMA_Release(DAT_ram_010c1f84);
  DAT_ram_01082bc2 = 0;
  uart_tx_irq_on();
  return;
}


/* ---- disassembly ----
ram:000a77e4  addi -0x14,sp,sp
ram:000a77e8  st.w lp,0x10[sp]
ram:000a77ec  movhi 0x108,r0,r17
ram:000a77f0  ld.hu 0x2bc0[r17],r17
ram:000a77f4  mov r17,r7
ram:000a77f6  mov 0x110076c,r6
ram:000a77fc  jarl 0x00037ab8,lp
ram:000a7800  movhi 0x110,r0,r16
ram:000a7804  ld.hu 0x76e[r16],r16
ram:000a7808  movhi 0x110,r0,r15
ram:000a780c  ld.hu 0x76c[r15],r15
ram:000a7810  mov r16,r14
ram:000a7812  sub r15,r14
ram:000a7814  cmp r0,r14
ram:000a7816  be 0x000a7890
ram:000a7818  mov 0x6,r6
ram:000a781a  jarl 0x000a7ec8,lp
ram:000a781e  andi 0x2,r10,r10
ram:000a7822  cmp r0,r10
ram:000a7824  bne 0x000a7844
ram:000a7826  mov 0x110076c,r6
ram:000a782c  movea 0xf,sp,r7
ram:000a7830  jarl 0x00037574,lp
ram:000a7834  cmp r0,r10
ram:000a7836  be 0x000a7844
ram:000a7838  ld.bu 0xf[sp],r13
ram:000a783c  mov r13,r7
ram:000a783e  mov 0x3,r6
ram:000a7840  jarl 0x000a7e56,lp
ram:000a7844  LAB_ram_000a7844: mov 0x110076c,r6
ram:000a784a  mov 0x1082bc0,r7
ram:000a7850  jarl 0x00037a34,lp
ram:000a7854  movhi 0x108,r0,r12
ram:000a7858  ld.hu 0x2bc0[r12],r12
ram:000a785c  cmp 0x1,r12
ram:000a785e  bnh 0x000a7890
ram:000a7860  mov r10,r7
ram:000a7862  movhi 0x108,r0,r11
ram:000a7866  ld.hu 0x2bc0[r11],r11
ram:000a786a  mov r11,r8
ram:000a786c  movhi 0x108,r0,r10
ram:000a7870  ld.bu 0x2bc3[r10],r10
ram:000a7874  mov r10,r9
ram:000a7876  mov 0x3,r17
ram:000a7878  st.w r17,0x0[sp]
ram:000a787c  st.w r0,0x4[sp]
ram:000a7880  mov 0x2,r16
ram:000a7882  st.w r16,0x8[sp]
ram:000a7886  movea -0x5fc,r0,r6
ram:000a788a  jarl 0x000685c0,lp
ram:000a788e  br 0x000a78a8
ram:000a7890  LAB_ram_000a7890: movhi 0x10c,r0,r6
ram:000a7894  ld.w 0x1f84[r6],r6
ram:000a7898  jarl 0x00067c3c,lp
ram:000a789c  movhi 0x108,r0,r1
ram:000a78a0  st.b r0,0x2bc2[r1]
ram:000a78a4  jarl 0x000a7dda,lp
ram:000a78a8  LAB_ram_000a78a8: ld.w 0x10[sp],lp
ram:000a78ac  addi 0x14,sp,sp
ram:000a78b0  jmp [lp]
*/
