// Lcd_Init @ ram:000aadd4  (20 bytes)

/* FPGA registers */

undefined4 Lcd_Init(void)

{
  fpga_init();
  return 0;
}


/* ---- disassembly ----
ram:000aadd4  add -0x4,sp
ram:000aadd6  st.w lp,0x0[sp]
ram:000aadda  jarl 0x000aa7ca,lp
ram:000aadde  ld.w 0x0[sp],lp
ram:000aade2  mov 0x0,r10
ram:000aade4  add 0x4,sp
ram:000aade6  jmp [lp]
*/
