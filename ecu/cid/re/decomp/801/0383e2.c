// os_time_ms @ ram:000383e2  (12 bytes)

/* OS time in ms */

undefined4 os_time_ms(void)

{
  return DAT_ram_010d48d4;
}


/* ---- disassembly ----
ram:000383e2  movhi 0x10d,r0,r11
ram:000383e6  ld.w 0x48d4[r11],r11
ram:000383ea  mov r11,r10
ram:000383ec  jmp [lp]
*/
