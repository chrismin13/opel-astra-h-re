// i2c_error @ ram:000a5bea  (12 bytes)

/* Last error */

undefined4 i2c_error(void)

{
  return DAT_ram_010c1f28;
}


/* ---- disassembly ----
ram:000a5bea  movhi 0x10c,r0,r11
ram:000a5bee  ld.w 0x1f28[r11],r11
ram:000a5bf2  mov r11,r10
ram:000a5bf4  jmp [lp]
*/
