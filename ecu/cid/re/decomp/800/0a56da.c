// rtc_writes_blocked @ ram:000a56da  (12 bytes)

/* Low battery */

undefined4 rtc_writes_blocked(void)

{
  return DAT_ram_010c1f18;
}


/* ---- disassembly ----
ram:000a56da  movhi 0x10c,r0,r11
ram:000a56de  ld.w 0x1f18[r11],r11
ram:000a56e2  mov r11,r10
ram:000a56e4  jmp [lp]
*/
