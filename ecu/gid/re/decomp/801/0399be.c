// FUN_ram_000399be @ ram:000399be  (26 bytes)

byte FUN_ram_000399be(void)

{
  return DAT_ram_010040e0 & 4;
}


/* ---- disassembly ----
ram:000399be  movhi 0x100,r0,r17
ram:000399c2  ld.bu 0x40e0[r17],r17
ram:000399c6  andi 0x4,r17,r16
ram:000399ca  mov r16,r15
ram:000399cc  zxb r15
ram:000399ce  mov r15,r14
ram:000399d0  mov r14,r11
ram:000399d2  zxb r11
ram:000399d4  mov r11,r10
ram:000399d6  jmp [lp]
*/
