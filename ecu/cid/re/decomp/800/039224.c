// radio_type_bit3 @ ram:00039224  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit3(void)

{
  return DAT_ram_010848b8 & 8;
}


/* ---- disassembly ----
ram:00039224  movhi 0x108,r0,r17
ram:00039228  ld.bu 0x48b8[r17],r17
ram:0003922c  andi 0x8,r17,r16
ram:00039230  mov r16,r15
ram:00039232  zxb r15
ram:00039234  mov r15,r14
ram:00039236  mov r14,r11
ram:00039238  zxb r11
ram:0003923a  mov r11,r10
ram:0003923c  jmp [lp]
*/
