// GUI_ALLOC_Free @ ram:000b536a  (12 bytes)

/* Free when the handle is not 0 */

void GUI_ALLOC_Free(short param_1)

{
  if (param_1 != 0) {
    FUN_ram_000b52ec();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b536a  shl 0x10,r6
ram:000b536c  sar 0x10,r6
ram:000b536e  be 0x000b5374
ram:000b5370  jr 0x000b52ec
ram:000b5374  LAB_ram_000b5374: jmp [lp]
*/
