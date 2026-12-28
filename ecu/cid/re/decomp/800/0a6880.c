// spi_set_callback @ ram:000a6880  (10 bytes)

/* (function) */

void spi_set_callback(undefined4 param_1)

{
  DAT_ram_0108295c = param_1;
  return;
}


/* ---- disassembly ----
ram:000a6880  movhi 0x108,r0,r1
ram:000a6884  st.w r6,0x295c[r1]
ram:000a6888  jmp [lp]
*/
