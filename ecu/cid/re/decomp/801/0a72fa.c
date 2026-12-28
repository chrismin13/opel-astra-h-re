// rtc_ram_save @ ram:000a72fa  (28 bytes)

/* All 233 bytes and the good mark into the chip */

void rtc_ram_save(void)

{
  rtc_ram_store(0,0xe9);
  rtc_mark_good();
  return;
}


/* ---- disassembly ----
ram:000a72fa  add -0x4,sp
ram:000a72fc  st.w lp,0x0[sp]
ram:000a7300  mov 0x0,r6
ram:000a7302  movea 0xe9,r0,r7
ram:000a7306  jarl 0x000a7664,lp
ram:000a730a  jarl 0x000a61ea,lp
ram:000a730e  ld.w 0x0[sp],lp
ram:000a7312  add 0x4,sp
ram:000a7314  jmp [lp]
*/
