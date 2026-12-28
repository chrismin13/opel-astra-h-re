// FUN_ram_000ba8fe @ ram:000ba8fe  (12 bytes)

void FUN_ram_000ba8fe(short param_1)

{
  if (param_1 != 0) {
    FUN_ram_000ba88a();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000ba8fe  shl 0x10,r6
ram:000ba900  sar 0x10,r6
ram:000ba902  be 0x000ba908
ram:000ba904  jr 0x000ba88a
ram:000ba908  LAB_ram_000ba908: jmp [lp]
*/
