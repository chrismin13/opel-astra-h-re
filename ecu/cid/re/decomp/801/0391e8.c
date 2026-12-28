// radio_type_bit0 @ ram:000391e8  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit0(void)

{
  return DAT_ram_010848b8 & 1;
}


/* ---- disassembly ----
ram:000391e8  movhi 0x108,r0,r17
ram:000391ec  ld.bu 0x48b8[r17],r17
ram:000391f0  andi 0x1,r17,r16
ram:000391f4  mov r16,r15
ram:000391f6  zxb r15
ram:000391f8  mov r15,r14
ram:000391fa  mov r14,r11
ram:000391fc  zxb r11
ram:000391fe  mov r11,r10
ram:00039200  jmp [lp]
*/
