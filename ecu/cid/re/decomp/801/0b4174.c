// wm_is_desktop_visible @ ram:000b4174  (22 bytes)

/* 0 for the desktop window */

undefined4 wm_is_desktop_visible(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 == DAT_ram_010d5464) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b4174  movhi 0x10d,r0,r16
ram:000b4178  ld.h 0x5464[r16],r16
ram:000b417c  mov -0x1,r10
ram:000b417e  shl 0x10,r6
ram:000b4180  sar 0x10,r6
ram:000b4182  cmp r16,r6
ram:000b4184  bne 0x000b4188
ram:000b4186  mov 0x0,r10
ram:000b4188  LAB_ram_000b4188: jmp [lp]
*/
