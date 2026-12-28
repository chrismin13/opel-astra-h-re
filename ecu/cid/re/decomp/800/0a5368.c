// rtc_mark_running @ ram:000a5368  (42 bytes)

/* Mark 0: the display is running */

void rtc_mark_running(void)

{
  DAT_ram_010d4710 = 0;
  i2c_write(0xa0,0x10,&DAT_ram_010d4710,4);
  return;
}


/* ---- disassembly ----
ram:000a5368  add -0x4,sp
ram:000a536a  st.w lp,0x0[sp]
ram:000a536e  movhi 0x10d,r0,r1
ram:000a5372  st.w r0,0x4710[r1]
ram:000a5376  mov 0x10d4710,r8
ram:000a537c  movea 0xa0,r0,r6
ram:000a5380  movea 0x10,r0,r7
ram:000a5384  mov 0x4,r9
ram:000a5386  jarl 0x000a6020,lp
ram:000a538a  ld.w 0x0[sp],lp
ram:000a538e  add 0x4,sp
ram:000a5390  jmp [lp]
*/
