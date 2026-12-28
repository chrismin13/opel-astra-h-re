// uart_setup @ ram:000a7432  (104 bytes)

/* Console UART buffers of 2 KB */

void uart_setup(byte param_1)

{
  ring_init(&DAT_ram_0110076c,&DAT_ram_0110078c,0x800);
  ring_init(&DAT_ram_0110077c,&DAT_ram_01100f8c,0x800);
  uart_port_init();
  if (param_1 == 0) {
    uart_reg_set(0,0x84);
  }
  else {
    uart_reg_set(0,param_1 & 0x9f);
  }
  return;
}


/* ---- disassembly ----
ram:000a7432  add -0x8,sp
ram:000a7434  st.w lp,0x4[sp]
ram:000a7438  st.w r29,0x0[sp]
ram:000a743c  mov r6,r29
ram:000a743e  zxb r29
ram:000a7440  mov 0x110076c,r6
ram:000a7446  mov 0x110078c,r7
ram:000a744c  movea 0x800,r0,r8
ram:000a7450  jarl 0x000374ec,lp
ram:000a7454  mov 0x110077c,r6
ram:000a745a  mov 0x1100f8c,r7
ram:000a7460  movea 0x800,r0,r8
ram:000a7464  jarl 0x000374ec,lp
ram:000a7468  jarl 0x000a7e3c,lp
ram:000a746c  mov r29,r17
ram:000a746e  cmp r0,r17
ram:000a7470  be 0x000a7484
ram:000a7472  andi 0x9f,r29,r29
ram:000a7476  zxb r29
ram:000a7478  mov r29,r16
ram:000a747a  mov r16,r7
ram:000a747c  mov 0x0,r6
ram:000a747e  jarl 0x000a7e56,lp
ram:000a7482  br 0x000a748e
ram:000a7484  LAB_ram_000a7484: mov 0x0,r6
ram:000a7486  movea 0x84,r0,r7
ram:000a748a  jarl 0x000a7e56,lp
ram:000a748e  LAB_ram_000a748e: ld.w 0x4[sp],lp
ram:000a7492  ld.w 0x0[sp],r29
ram:000a7496  add 0x8,sp
ram:000a7498  jmp [lp]
*/
