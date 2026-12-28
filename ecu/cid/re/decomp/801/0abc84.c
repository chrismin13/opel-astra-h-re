// Lcd_Init @ ram:000abc84  (20 bytes)

/* FPGA registers */

undefined4 Lcd_Init(void)

{
  fpga_init();
  return 0;
}


/* ---- disassembly ----
ram:000abc84  add -0x4,sp
ram:000abc86  st.w lp,0x0[sp]
ram:000abc8a  jarl 0x000ab67a,lp
ram:000abc8e  ld.w 0x0[sp],lp
ram:000abc92  mov 0x0,r10
ram:000abc94  add 0x4,sp
ram:000abc96  jmp [lp]
*/
