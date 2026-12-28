// panel_pin_p6_6 @ ram:000a308c  (16 bytes)

/* Reads P6.6; not called */

bool panel_pin_p6_6(void)

{
  return ((byte)DAT_ram_fffff40c & 0x40) != 0;
}


/* ---- disassembly ----
ram:000a308c  tst1 0x6,-0xbf4[r0]
ram:000a3090  be 0x000a3096
ram:000a3092  mov 0x1,r11
ram:000a3094  br 0x000a3098
ram:000a3096  LAB_ram_000a3096: mov 0x0,r11
ram:000a3098  LAB_ram_000a3098: mov r11,r10
ram:000a309a  jmp [lp]
*/
