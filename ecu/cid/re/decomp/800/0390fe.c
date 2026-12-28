// cfg_get_10001f0 @ ram:000390fe  (12 bytes)

/* Display type number */

undefined4 cfg_get_10001f0(void)

{
  return DAT_ram_010801f0;
}


/* ---- disassembly ----
ram:000390fe  movhi 0x108,r0,r11
ram:00039102  ld.w 0x1f0[r11],r11
ram:00039106  mov r11,r10
ram:00039108  jmp [lp]
*/
