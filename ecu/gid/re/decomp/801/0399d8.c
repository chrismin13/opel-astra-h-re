// FUN_ram_000399d8 @ ram:000399d8  (26 bytes)

byte FUN_ram_000399d8(void)

{
  return DAT_ram_010040e0 & 8;
}


/* ---- disassembly ----
ram:000399d8  movhi 0x100,r0,r17
ram:000399dc  ld.bu 0x40e0[r17],r17
ram:000399e0  andi 0x8,r17,r16
ram:000399e4  mov r16,r15
ram:000399e6  zxb r15
ram:000399e8  mov r15,r14
ram:000399ea  mov r14,r11
ram:000399ec  zxb r11
ram:000399ee  mov r11,r10
ram:000399f0  jmp [lp]
*/
