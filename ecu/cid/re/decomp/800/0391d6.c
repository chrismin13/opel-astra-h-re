// radio_type_bit0 @ ram:000391d6  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit0(void)

{
  return DAT_ram_010848b8 & 1;
}


/* ---- disassembly ----
ram:000391d6  movhi 0x108,r0,r17
ram:000391da  ld.bu 0x48b8[r17],r17
ram:000391de  andi 0x1,r17,r16
ram:000391e2  mov r16,r15
ram:000391e4  zxb r15
ram:000391e6  mov r15,r14
ram:000391e8  mov r14,r11
ram:000391ea  zxb r11
ram:000391ec  mov r11,r10
ram:000391ee  jmp [lp]
*/
