// panel_pin_p6_6 @ ram:000a3f3e  (16 bytes)

/* Reads P6.6; not called */

bool panel_pin_p6_6(void)

{
  return ((byte)DAT_ram_fffff40c & 0x40) != 0;
}


/* ---- disassembly ----
ram:000a3f3e  tst1 0x6,-0xbf4[r0]
ram:000a3f42  be 0x000a3f48
ram:000a3f44  mov 0x1,r11
ram:000a3f46  br 0x000a3f4a
ram:000a3f48  LAB_ram_000a3f48: mov 0x0,r11
ram:000a3f4a  LAB_ram_000a3f4a: mov r11,r10
ram:000a3f4c  jmp [lp]
*/
