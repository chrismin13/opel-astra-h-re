// uart_put_from_fa02 @ ram:000a8606  (30 bytes)

/* Receive interrupt */

void uart_put_from_fa02(void)

{
  ring_put(&DAT_ram_011010a4,DAT_ram_fffffa02);
  return;
}


/* ---- disassembly ----
ram:000a8606  add -0x4,sp
ram:000a8608  st.w lp,0x0[sp]
ram:000a860c  ld.bu -0x5fe[r0],r17
ram:000a8610  mov r17,r7
ram:000a8612  mov 0x11010a4,r6
ram:000a8618  jarl 0x000376fa,lp
ram:000a861c  ld.w 0x0[sp],lp
ram:000a8620  add 0x4,sp
ram:000a8622  jmp [lp]
*/
