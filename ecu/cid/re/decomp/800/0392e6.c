// radio_cfg3_bit7 @ ram:000392e6  (26 bytes)

/* 0x10040DE bit 7 */

byte radio_cfg3_bit7(void)

{
  return DAT_ram_010848ba & 0x80;
}


/* ---- disassembly ----
ram:000392e6  movhi 0x108,r0,r17
ram:000392ea  ld.bu 0x48ba[r17],r17
ram:000392ee  andi 0x80,r17,r16
ram:000392f2  mov r16,r15
ram:000392f4  zxb r15
ram:000392f6  mov r15,r14
ram:000392f8  mov r14,r11
ram:000392fa  zxb r11
ram:000392fc  mov r11,r10
ram:000392fe  jmp [lp]
*/
