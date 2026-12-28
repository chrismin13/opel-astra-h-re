// uart_put_from_fa02 @ ram:000a7754  (30 bytes)

/* Receive interrupt */

void uart_put_from_fa02(void)

{
  ring_put(&DAT_ram_0110077c,DAT_ram_fffffa02);
  return;
}


/* ---- disassembly ----
ram:000a7754  add -0x4,sp
ram:000a7756  st.w lp,0x0[sp]
ram:000a775a  ld.bu -0x5fe[r0],r17
ram:000a775e  mov r17,r7
ram:000a7760  mov 0x110077c,r6
ram:000a7766  jarl 0x000376e8,lp
ram:000a776a  ld.w 0x0[sp],lp
ram:000a776e  add 0x4,sp
ram:000a7770  jmp [lp]
*/
