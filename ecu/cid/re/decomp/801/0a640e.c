// rtc_was_reset @ ram:000a640e  (16 bytes)

/* 1 = date and time were lost, start from the build date */

undefined1 rtc_was_reset(void)

{
  return DAT_ram_010c2844;
}


/* ---- disassembly ----
ram:000a640e  movhi 0x10c,r0,r17
ram:000a6412  ld.bu 0x2844[r17],r17
ram:000a6416  mov r17,r11
ram:000a6418  zxb r11
ram:000a641a  mov r11,r10
ram:000a641c  jmp [lp]
*/
