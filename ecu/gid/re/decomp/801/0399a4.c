// FUN_ram_000399a4 @ ram:000399a4  (26 bytes)

byte FUN_ram_000399a4(void)

{
  return DAT_ram_010040e0 & 2;
}


/* ---- disassembly ----
ram:000399a4  movhi 0x100,r0,r17
ram:000399a8  ld.bu 0x40e0[r17],r17
ram:000399ac  andi 0x2,r17,r16
ram:000399b0  mov r16,r15
ram:000399b2  zxb r15
ram:000399b4  mov r15,r14
ram:000399b6  mov r14,r11
ram:000399b8  zxb r11
ram:000399ba  mov r11,r10
ram:000399bc  jmp [lp]
*/
