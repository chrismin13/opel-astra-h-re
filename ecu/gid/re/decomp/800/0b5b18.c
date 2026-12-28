// FUN_ram_000b5b18 @ ram:000b5b18  (20 bytes)

void FUN_ram_000b5b18(void)

{
  if (DAT_ram_010454b5 == '\0') {
    FUN_ram_000b5482();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b5b18  movhi 0x104,r0,r10
ram:000b5b1c  ld.b 0x54b5[r10],r10
ram:000b5b20  andi 0xff,r10,r0
ram:000b5b24  bne 0x000b5b2a
ram:000b5b26  jr 0x000b5482
ram:000b5b2a  LAB_ram_000b5b2a: jmp [lp]
*/
