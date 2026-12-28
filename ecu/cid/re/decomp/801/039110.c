// cfg_get_10001f0 @ ram:00039110  (12 bytes)

/* Display type number */

undefined4 cfg_get_10001f0(void)

{
  return DAT_ram_010801f0;
}


/* ---- disassembly ----
ram:00039110  movhi 0x108,r0,r11
ram:00039114  ld.w 0x1f0[r11],r11
ram:00039118  mov r11,r10
ram:0003911a  jmp [lp]
*/
