// rtc_woke_by_timer @ ram:000a641e  (16 bytes)

/* 1 = the alarm of the clock chip switched the display on */

undefined1 rtc_woke_by_timer(void)

{
  return DAT_ram_010c2845;
}


/* ---- disassembly ----
ram:000a641e  movhi 0x10c,r0,r17
ram:000a6422  ld.bu 0x2845[r17],r17
ram:000a6426  mov r17,r11
ram:000a6428  zxb r11
ram:000a642a  mov r11,r10
ram:000a642c  jmp [lp]
*/
