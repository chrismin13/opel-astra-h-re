// backlight_pin_high @ ram:000ab94c  (14 bytes)

/* P2.1 as port pin, high; not called */

void backlight_pin_high(void)

{
  DAT_ram_fffff444 = DAT_ram_fffff444 & 0xfd;
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfd;
  DAT_ram_fffff404 = DAT_ram_fffff404 | 2;
  return;
}


/* ---- disassembly ----
ram:000ab94c  clr1 0x1,-0xbbc[r0]
ram:000ab950  clr1 0x1,-0xbdc[r0]
ram:000ab954  set1 0x1,-0xbfc[r0]
ram:000ab958  jmp [lp]
*/
