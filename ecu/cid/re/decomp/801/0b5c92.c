// FUN_ram_000b5c92 @ ram:000b5c92  (28 bytes)

int FUN_ram_000b5c92(void)

{
  return (int)(short)(ushort)*(byte *)(DAT_ram_010d4ff4 + 0x14) *
         (int)(short)(ushort)*(byte *)(DAT_ram_010d4ff4 + 0x17);
}


/* ---- disassembly ----
ram:000b5c92  movhi 0x10d,r0,r11
ram:000b5c96  ld.w 0x4ff4[r11],r11
ram:000b5c9a  ld.b 0x14[r11],r10
ram:000b5c9e  ld.b 0x17[r11],r11
ram:000b5ca2  andi 0xff,r10,r10
ram:000b5ca6  andi 0xff,r11,r11
ram:000b5caa  mulh r11,r10
ram:000b5cac  jmp [lp]
*/
