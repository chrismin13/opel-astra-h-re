// uart_read @ ram:000a7528  (154 bytes)

/* (buffer, length, error) */

undefined2 uart_read(undefined4 param_1,undefined2 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uStack_e;
  
  uStack_e = param_2;
  uart_rx_irq_off();
  iVar2 = ring_read(&DAT_ram_0110077c,param_1,&uStack_e);
  if (iVar2 == 0) {
    uStack_e = 0;
  }
  bVar1 = ring_get_overflow(&DAT_ram_0110077c);
  DAT_ram_010c1f88 = DAT_ram_010c1f88 | bVar1;
  if (DAT_ram_010c1f88 != 0) {
    ring_set_overflow(&DAT_ram_0110077c,0);
  }
  *param_3 = DAT_ram_010c1f88;
  DAT_ram_010c1f88 = 0;
  uart_rx_irq_on();
  return uStack_e;
}


/* ---- disassembly ----
ram:000a7528  add -0x10,sp
ram:000a752a  st.w lp,0xc[sp]
ram:000a752e  st.w r28,0x8[sp]
ram:000a7532  st.w r29,0x4[sp]
ram:000a7536  mov r6,r29
ram:000a7538  st.h r7,0x2[sp]
ram:000a753c  mov r8,r28
ram:000a753e  jarl 0x000a7e32,lp
ram:000a7542  mov r29,r7
ram:000a7544  mov 0x110077c,r6
ram:000a754a  movea 0x2,sp,r8
ram:000a754e  jarl 0x000375d0,lp
ram:000a7552  cmp r0,r10
ram:000a7554  bne 0x000a755a
ram:000a7556  st.h r0,0x2[sp]
ram:000a755a  LAB_ram_000a755a: mov 0x110077c,r6
ram:000a7560  jarl 0x0003755c,lp
ram:000a7564  mov r10,r12
ram:000a7566  mov 0x10c1f88,r11
ram:000a756c  ld.bu 0x0[r11],r10
ram:000a7570  or r12,r10
ram:000a7572  st.b r10,0x0[r11]
ram:000a7576  movhi 0x10c,r0,r17
ram:000a757a  ld.bu 0x1f88[r17],r17
ram:000a757e  cmp r0,r17
ram:000a7580  be 0x000a758e
ram:000a7582  mov 0x110077c,r6
ram:000a7588  mov 0x0,r7
ram:000a758a  jarl 0x0003756a,lp
ram:000a758e  LAB_ram_000a758e: movhi 0x10c,r0,r16
ram:000a7592  ld.bu 0x1f88[r16],r16
ram:000a7596  st.b r16,0x0[r28]
ram:000a759a  movhi 0x10c,r0,r1
ram:000a759e  st.b r0,0x1f88[r1]
ram:000a75a2  jarl 0x000a7df4,lp
ram:000a75a6  ld.hu 0x2[sp],r15
ram:000a75aa  mov r15,r11
ram:000a75ac  zxh r11
ram:000a75ae  mov r11,r10
ram:000a75b0  ld.w 0xc[sp],lp
ram:000a75b4  ld.w 0x4[sp],r29
ram:000a75b8  ld.w 0x8[sp],r28
ram:000a75bc  addi 0x10,sp,sp
ram:000a75c0  jmp [lp]
*/
