// rtc_ram_save @ ram:000a6448  (28 bytes)

/* All 233 bytes and the good mark into the chip */

void rtc_ram_save(void)

{
  rtc_ram_store(0,0xe9);
  rtc_mark_good();
  return;
}


/* ---- disassembly ----
ram:000a6448  add -0x4,sp
ram:000a644a  st.w lp,0x0[sp]
ram:000a644e  mov 0x0,r6
ram:000a6450  movea 0xe9,r0,r7
ram:000a6454  jarl 0x000a67b2,lp
ram:000a6458  jarl 0x000a5338,lp
ram:000a645c  ld.w 0x0[sp],lp
ram:000a6460  add 0x4,sp
ram:000a6462  jmp [lp]
*/
