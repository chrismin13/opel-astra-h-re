// FUN_ram_000bb858 @ ram:000bb858  (18 bytes)

void FUN_ram_000bb858(void)

{
  if (DAT_ram_01002a20 == '\0') {
    FUN_ram_000bb80a();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000bb858  movhi 0x100,r0,r17
ram:000bb85c  ld.b 0x2a20[r17],r17
ram:000bb860  cmp r0,r17
ram:000bb862  bne 0x000bb868
ram:000bb864  jr 0x000bb80a
ram:000bb868  LAB_ram_000bb868: jmp [lp]
*/
