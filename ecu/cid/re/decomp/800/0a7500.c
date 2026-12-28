// uart_clear @ ram:000a7500  (40 bytes)

/* (1 receive, 0 send) */

void uart_clear(int param_1)

{
  if (param_1 == 1) {
    ring_clear(&DAT_ram_0110077c);
  }
  else {
    ring_clear(&DAT_ram_0110076c);
  }
  return;
}


/* ---- disassembly ----
ram:000a7500  add -0x4,sp
ram:000a7502  st.w lp,0x0[sp]
ram:000a7506  cmp 0x1,r6
ram:000a7508  bne 0x000a7516
ram:000a750a  mov 0x110077c,r6
ram:000a7510  jarl 0x000379cc,lp
ram:000a7514  br 0x000a7520
ram:000a7516  LAB_ram_000a7516: mov 0x110076c,r6
ram:000a751c  jarl 0x000379cc,lp
ram:000a7520  LAB_ram_000a7520: ld.w 0x0[sp],lp
ram:000a7524  add 0x4,sp
ram:000a7526  jmp [lp]
*/
