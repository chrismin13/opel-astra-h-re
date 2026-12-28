// GUI_ALLOC_Free @ ram:000b621a  (12 bytes)

/* Free when the handle is not 0 */

void GUI_ALLOC_Free(short param_1)

{
  if (param_1 != 0) {
    FUN_ram_000b619c();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b621a  shl 0x10,r6
ram:000b621c  sar 0x10,r6
ram:000b621e  be 0x000b6224
ram:000b6220  jr 0x000b619c
ram:000b6224  LAB_ram_000b6224: jmp [lp]
*/
