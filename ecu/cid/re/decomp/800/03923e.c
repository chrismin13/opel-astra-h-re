// radio_type_bit4 @ ram:0003923e  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit4(void)

{
  return DAT_ram_010848b8 & 0x10;
}


/* ---- disassembly ----
ram:0003923e  movhi 0x108,r0,r17
ram:00039242  ld.bu 0x48b8[r17],r17
ram:00039246  andi 0x10,r17,r16
ram:0003924a  mov r16,r15
ram:0003924c  zxb r15
ram:0003924e  mov r15,r14
ram:00039250  mov r14,r11
ram:00039252  zxb r11
ram:00039254  mov r11,r10
ram:00039256  jmp [lp]
*/
