// i2c_error @ ram:000a6a9c  (12 bytes)

/* Last error */

undefined4 i2c_error(void)

{
  return DAT_ram_010c2850;
}


/* ---- disassembly ----
ram:000a6a9c  movhi 0x10c,r0,r11
ram:000a6aa0  ld.w 0x2850[r11],r11
ram:000a6aa4  mov r11,r10
ram:000a6aa6  jmp [lp]
*/
