// rtc_mark_good @ ram:000a5338  (48 bytes)

/* Mark 0xAAEE55AA into clock RAM: orderly shutdown */

void rtc_mark_good(void)

{
  DAT_ram_010d4710 = 0xaaee55aa;
  i2c_write(0xa0,0x10,&DAT_ram_010d4710,4);
  return;
}


/* ---- disassembly ----
ram:000a5338  add -0x4,sp
ram:000a533a  st.w lp,0x0[sp]
ram:000a533e  mov 0xaaee55aa,r17
ram:000a5344  movhi 0x10d,r0,r1
ram:000a5348  st.w r17,0x4710[r1]
ram:000a534c  mov 0x10d4710,r8
ram:000a5352  movea 0xa0,r0,r6
ram:000a5356  movea 0x10,r0,r7
ram:000a535a  mov 0x4,r9
ram:000a535c  jarl 0x000a6020,lp
ram:000a5360  ld.w 0x0[sp],lp
ram:000a5364  add 0x4,sp
ram:000a5366  jmp [lp]
*/
