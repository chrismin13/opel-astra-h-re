// cfg_f4_bit2 @ ram:000394ea  (26 bytes)

/* 0x10001F4 bit 2 */

byte cfg_f4_bit2(void)

{
  return DAT_ram_010801f4 & 4;
}


/* ---- disassembly ----
ram:000394ea  movhi 0x108,r0,r17
ram:000394ee  ld.bu 0x1f4[r17],r17
ram:000394f2  andi 0x4,r17,r16
ram:000394f6  mov r16,r15
ram:000394f8  zxb r15
ram:000394fa  mov r15,r14
ram:000394fc  mov r14,r11
ram:000394fe  zxb r11
ram:00039500  mov r11,r10
ram:00039502  jmp [lp]
*/
