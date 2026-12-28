// uart_clear @ ram:000a83b2  (40 bytes)

/* (1 receive, 0 send) */

void uart_clear(int param_1)

{
  if (param_1 == 1) {
    ring_clear(&DAT_ram_011010a4);
  }
  else {
    ring_clear(&DAT_ram_01101094);
  }
  return;
}


/* ---- disassembly ----
ram:000a83b2  add -0x4,sp
ram:000a83b4  st.w lp,0x0[sp]
ram:000a83b8  cmp 0x1,r6
ram:000a83ba  bne 0x000a83c8
ram:000a83bc  mov 0x11010a4,r6
ram:000a83c2  jarl 0x000379de,lp
ram:000a83c6  br 0x000a83d2
ram:000a83c8  LAB_ram_000a83c8: mov 0x1101094,r6
ram:000a83ce  jarl 0x000379de,lp
ram:000a83d2  LAB_ram_000a83d2: ld.w 0x0[sp],lp
ram:000a83d6  add 0x4,sp
ram:000a83d8  jmp [lp]
*/
