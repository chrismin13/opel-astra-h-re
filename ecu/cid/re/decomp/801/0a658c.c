// rtc_writes_blocked @ ram:000a658c  (12 bytes)

/* Low battery */

undefined4 rtc_writes_blocked(void)

{
  return DAT_ram_010c2840;
}


/* ---- disassembly ----
ram:000a658c  movhi 0x10c,r0,r11
ram:000a6590  ld.w 0x2840[r11],r11
ram:000a6594  mov r11,r10
ram:000a6596  jmp [lp]
*/
