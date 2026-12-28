// wm_is_desktop_visible @ ram:000b32c4  (22 bytes)

/* 0 for the desktop window */

undefined4 wm_is_desktop_visible(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 == DAT_ram_010d4b3c) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b32c4  movhi 0x10d,r0,r16
ram:000b32c8  ld.h 0x4b3c[r16],r16
ram:000b32cc  mov -0x1,r10
ram:000b32ce  shl 0x10,r6
ram:000b32d0  sar 0x10,r6
ram:000b32d2  cmp r16,r6
ram:000b32d4  bne 0x000b32d8
ram:000b32d6  mov 0x0,r10
ram:000b32d8  LAB_ram_000b32d8: jmp [lp]
*/
