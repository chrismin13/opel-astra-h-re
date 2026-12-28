// GUI_MEMDEV_CopyToLCD @ ram:000b6c64  (16 bytes)

/* Copies at its own position */

void GUI_MEMDEV_CopyToLCD(short param_1)

{
  FUN_ram_000b6bb2((int)param_1,0xfffff001,0xfffff001);
  return;
}


/* ---- disassembly ----
ram:000b6c64  shl 0x10,r6
ram:000b6c66  sar 0x10,r6
ram:000b6c68  movea -0xfff,r0,r7
ram:000b6c6c  movea -0xfff,r0,r8
ram:000b6c70  jr 0x000b6bb2
*/
