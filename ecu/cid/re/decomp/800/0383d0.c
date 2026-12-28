// os_time_ms @ ram:000383d0  (12 bytes)

/* OS time in ms */

undefined4 os_time_ms(void)

{
  return DAT_ram_010d3fac;
}


/* ---- disassembly ----
ram:000383d0  movhi 0x10d,r0,r11
ram:000383d4  ld.w 0x3fac[r11],r11
ram:000383d8  mov r11,r10
ram:000383da  jmp [lp]
*/
