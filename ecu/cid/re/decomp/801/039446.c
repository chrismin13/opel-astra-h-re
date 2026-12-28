// cfg_bc_speed_get @ ram:00039446  (16 bytes)

/* Copy of the flag set by cfg_bc_speed_enabled */

undefined1 cfg_bc_speed_get(void)

{
  return DAT_ram_010801f6;
}


/* ---- disassembly ----
ram:00039446  movhi 0x108,r0,r17
ram:0003944a  ld.bu 0x1f6[r17],r17
ram:0003944e  mov r17,r11
ram:00039450  zxb r11
ram:00039452  mov r11,r10
ram:00039454  jmp [lp]
*/
