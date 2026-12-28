// GUI_MEMDEV_CopyToLCD @ ram:000b5db4  (16 bytes)

/* Copies at its own position */

void GUI_MEMDEV_CopyToLCD(short param_1)

{
  FUN_ram_000b5d02((int)param_1,0xfffff001,0xfffff001);
  return;
}


/* ---- disassembly ----
ram:000b5db4  shl 0x10,r6
ram:000b5db6  sar 0x10,r6
ram:000b5db8  movea -0xfff,r0,r7
ram:000b5dbc  movea -0xfff,r0,r8
ram:000b5dc0  jr 0x000b5d02
*/
