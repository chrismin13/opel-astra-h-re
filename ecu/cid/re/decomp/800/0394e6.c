// cfg_f4_bit3 @ ram:000394e6  (26 bytes)

/* 0x10001F4 bit 3 */

byte cfg_f4_bit3(void)

{
  return DAT_ram_010801f4 & 8;
}


/* ---- disassembly ----
ram:000394e6  movhi 0x108,r0,r17
ram:000394ea  ld.bu 0x1f4[r17],r17
ram:000394ee  andi 0x8,r17,r16
ram:000394f2  mov r16,r15
ram:000394f4  zxb r15
ram:000394f6  mov r15,r14
ram:000394f8  mov r14,r11
ram:000394fa  zxb r11
ram:000394fc  mov r11,r10
ram:000394fe  jmp [lp]
*/
