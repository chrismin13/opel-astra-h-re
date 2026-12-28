// FUN_ram_000399f2 @ ram:000399f2  (26 bytes)

byte FUN_ram_000399f2(void)

{
  return DAT_ram_010040e0 & 0x10;
}


/* ---- disassembly ----
ram:000399f2  movhi 0x100,r0,r17
ram:000399f6  ld.bu 0x40e0[r17],r17
ram:000399fa  andi 0x10,r17,r16
ram:000399fe  mov r16,r15
ram:00039a00  zxb r15
ram:00039a02  mov r15,r14
ram:00039a04  mov r14,r11
ram:00039a06  zxb r11
ram:00039a08  mov r11,r10
ram:00039a0a  jmp [lp]
*/
