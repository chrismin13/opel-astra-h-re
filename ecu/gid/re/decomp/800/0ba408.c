// FUN_ram_000ba408 @ ram:000ba408  (28 bytes)

int FUN_ram_000ba408(void)

{
  return (int)(short)(ushort)*(byte *)(DAT_ram_010454b8 + 0x14) *
         (int)(short)(ushort)*(byte *)(DAT_ram_010454b8 + 0x17);
}


/* ---- disassembly ----
ram:000ba408  movhi 0x104,r0,r11
ram:000ba40c  ld.w 0x54b8[r11],r11
ram:000ba410  ld.b 0x14[r11],r10
ram:000ba414  ld.b 0x17[r11],r11
ram:000ba418  andi 0xff,r10,r10
ram:000ba41c  andi 0xff,r11,r11
ram:000ba420  mulh r11,r10
ram:000ba422  jmp [lp]
*/
