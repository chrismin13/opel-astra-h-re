// rtc_mark_running @ ram:000a621a  (42 bytes)

/* Mark 0: the display is running */

void rtc_mark_running(void)

{
  DAT_ram_010d5038 = 0;
  i2c_write(0xa0,0x10,&DAT_ram_010d5038,4);
  return;
}


/* ---- disassembly ----
ram:000a621a  add -0x4,sp
ram:000a621c  st.w lp,0x0[sp]
ram:000a6220  movhi 0x10d,r0,r1
ram:000a6224  st.w r0,0x5038[r1]
ram:000a6228  mov 0x10d5038,r8
ram:000a622e  movea 0xa0,r0,r6
ram:000a6232  movea 0x10,r0,r7
ram:000a6236  mov 0x4,r9
ram:000a6238  jarl 0x000a6ed2,lp
ram:000a623c  ld.w 0x0[sp],lp
ram:000a6240  add 0x4,sp
ram:000a6242  jmp [lp]
*/
