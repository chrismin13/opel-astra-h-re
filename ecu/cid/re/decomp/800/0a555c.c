// rtc_was_reset @ ram:000a555c  (16 bytes)

/* 1 = date and time were lost, start from the build date */

undefined1 rtc_was_reset(void)

{
  return DAT_ram_010c1f1c;
}


/* ---- disassembly ----
ram:000a555c  movhi 0x10c,r0,r17
ram:000a5560  ld.bu 0x1f1c[r17],r17
ram:000a5564  mov r17,r11
ram:000a5566  zxb r11
ram:000a5568  mov r11,r10
ram:000a556a  jmp [lp]
*/
