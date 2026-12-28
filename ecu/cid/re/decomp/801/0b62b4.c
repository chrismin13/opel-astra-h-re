// gui_alloc_check_init @ ram:000b62b4  (18 bytes)

/* Once */

void gui_alloc_check_init(void)

{
  if (DAT_ram_01083208 == '\0') {
    FUN_ram_000b6266();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b62b4  movhi 0x108,r0,r17
ram:000b62b8  ld.b 0x3208[r17],r17
ram:000b62bc  cmp r0,r17
ram:000b62be  bne 0x000b62c4
ram:000b62c0  jr 0x000b6266
ram:000b62c4  LAB_ram_000b62c4: jmp [lp]
*/
