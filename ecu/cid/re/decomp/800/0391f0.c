// radio_type_bit1 @ ram:000391f0  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit1(void)

{
  return DAT_ram_010848b8 & 2;
}


/* ---- disassembly ----
ram:000391f0  movhi 0x108,r0,r17
ram:000391f4  ld.bu 0x48b8[r17],r17
ram:000391f8  andi 0x2,r17,r16
ram:000391fc  mov r16,r15
ram:000391fe  zxb r15
ram:00039200  mov r15,r14
ram:00039202  mov r14,r11
ram:00039204  zxb r11
ram:00039206  mov r11,r10
ram:00039208  jmp [lp]
*/
