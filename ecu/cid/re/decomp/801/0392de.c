// radio_cfg3_bit2 @ ram:000392de  (26 bytes)

/* 0x10040DE bit 2 */

byte radio_cfg3_bit2(void)

{
  return DAT_ram_010848ba & 4;
}


/* ---- disassembly ----
ram:000392de  movhi 0x108,r0,r17
ram:000392e2  ld.bu 0x48ba[r17],r17
ram:000392e6  andi 0x4,r17,r16
ram:000392ea  mov r16,r15
ram:000392ec  zxb r15
ram:000392ee  mov r15,r14
ram:000392f0  mov r14,r11
ram:000392f2  zxb r11
ram:000392f4  mov r11,r10
ram:000392f6  jmp [lp]
*/
