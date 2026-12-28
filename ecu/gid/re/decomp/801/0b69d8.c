// FUN_ram_000b69d8 @ ram:000b69d8  (20 bytes)

void FUN_ram_000b69d8(void)

{
  if (DAT_ram_01045de1 == '\0') {
    FUN_ram_000b6342();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b69d8  movhi 0x104,r0,r10
ram:000b69dc  ld.b 0x5de1[r10],r10
ram:000b69e0  andi 0xff,r10,r0
ram:000b69e4  bne 0x000b69ea
ram:000b69e6  jr 0x000b6342
ram:000b69ea  LAB_ram_000b69ea: jmp [lp]
*/
