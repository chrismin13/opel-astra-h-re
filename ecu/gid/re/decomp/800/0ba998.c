// FUN_ram_000ba998 @ ram:000ba998  (18 bytes)

void FUN_ram_000ba998(void)

{
  if (DAT_ram_01002a1c == '\0') {
    FUN_ram_000ba94a();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000ba998  movhi 0x100,r0,r17
ram:000ba99c  ld.b 0x2a1c[r17],r17
ram:000ba9a0  cmp r0,r17
ram:000ba9a2  bne 0x000ba9a8
ram:000ba9a4  jr 0x000ba94a
ram:000ba9a8  LAB_ram_000ba9a8: jmp [lp]
*/
