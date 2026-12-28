// rtc_woke_by_timer @ ram:000a556c  (16 bytes)

/* 1 = the alarm of the clock chip switched the display on */

undefined1 rtc_woke_by_timer(void)

{
  return DAT_ram_010c1f1d;
}


/* ---- disassembly ----
ram:000a556c  movhi 0x10c,r0,r17
ram:000a5570  ld.bu 0x1f1d[r17],r17
ram:000a5574  mov r17,r11
ram:000a5576  zxb r11
ram:000a5578  mov r11,r10
ram:000a557a  jmp [lp]
*/
