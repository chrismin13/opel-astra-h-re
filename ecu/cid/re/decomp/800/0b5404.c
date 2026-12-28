// gui_alloc_check_init @ ram:000b5404  (18 bytes)

/* Once */

void gui_alloc_check_init(void)

{
  if (DAT_ram_01083208 == '\0') {
    FUN_ram_000b53b6();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b5404  movhi 0x108,r0,r17
ram:000b5408  ld.b 0x3208[r17],r17
ram:000b540c  cmp r0,r17
ram:000b540e  bne 0x000b5414
ram:000b5410  jr 0x000b53b6
ram:000b5414  LAB_ram_000b5414: jmp [lp]
*/
