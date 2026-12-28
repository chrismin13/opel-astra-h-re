// rtc_mark_good @ ram:000a61ea  (48 bytes)

/* Mark 0xAAEE55AA into clock RAM: orderly shutdown */

void rtc_mark_good(void)

{
  DAT_ram_010d5038 = 0xaaee55aa;
  i2c_write(0xa0,0x10,&DAT_ram_010d5038,4);
  return;
}


/* ---- disassembly ----
ram:000a61ea  add -0x4,sp
ram:000a61ec  st.w lp,0x0[sp]
ram:000a61f0  mov 0xaaee55aa,r17
ram:000a61f6  movhi 0x10d,r0,r1
ram:000a61fa  st.w r17,0x5038[r1]
ram:000a61fe  mov 0x10d5038,r8
ram:000a6204  movea 0xa0,r0,r6
ram:000a6208  movea 0x10,r0,r7
ram:000a620c  mov 0x4,r9
ram:000a620e  jarl 0x000a6ed2,lp
ram:000a6212  ld.w 0x0[sp],lp
ram:000a6216  add 0x4,sp
ram:000a6218  jmp [lp]
*/
