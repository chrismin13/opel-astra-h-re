// FUN_ram_000bb2c8 @ ram:000bb2c8  (28 bytes)

int FUN_ram_000bb2c8(void)

{
  return (int)(short)(ushort)*(byte *)(DAT_ram_01045de4 + 0x14) *
         (int)(short)(ushort)*(byte *)(DAT_ram_01045de4 + 0x17);
}


/* ---- disassembly ----
ram:000bb2c8  movhi 0x104,r0,r11
ram:000bb2cc  ld.w 0x5de4[r11],r11
ram:000bb2d0  ld.b 0x14[r11],r10
ram:000bb2d4  ld.b 0x17[r11],r11
ram:000bb2d8  andi 0xff,r10,r10
ram:000bb2dc  andi 0xff,r11,r11
ram:000bb2e0  mulh r11,r10
ram:000bb2e2  jmp [lp]
*/
