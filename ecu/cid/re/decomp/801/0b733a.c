// usage_Delete @ ram:000b733a  (8 bytes)

/* Frees */

void usage_Delete(short param_1)

{
  GUI_ALLOC_Free((int)param_1);
  return;
}


/* ---- disassembly ----
ram:000b733a  shl 0x10,r6
ram:000b733c  sar 0x10,r6
ram:000b733e  jr 0x000b621a
*/
