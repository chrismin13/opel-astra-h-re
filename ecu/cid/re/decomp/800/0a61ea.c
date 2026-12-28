// start_was_warm @ ram:000a61ea  (16 bytes)

/* Result of start_is_warm */

undefined1 start_was_warm(void)

{
  return DAT_ram_01082950;
}


/* ---- disassembly ----
ram:000a61ea  movhi 0x108,r0,r17
ram:000a61ee  ld.bu 0x2950[r17],r17
ram:000a61f2  mov r17,r11
ram:000a61f4  zxb r11
ram:000a61f6  mov r11,r10
ram:000a61f8  jmp [lp]
*/
