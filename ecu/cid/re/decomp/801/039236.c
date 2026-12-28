// radio_type_bit3 @ ram:00039236  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit3(void)

{
  return DAT_ram_010848b8 & 8;
}


/* ---- disassembly ----
ram:00039236  movhi 0x108,r0,r17
ram:0003923a  ld.bu 0x48b8[r17],r17
ram:0003923e  andi 0x8,r17,r16
ram:00039242  mov r16,r15
ram:00039244  zxb r15
ram:00039246  mov r15,r14
ram:00039248  mov r14,r11
ram:0003924a  zxb r11
ram:0003924c  mov r11,r10
ram:0003924e  jmp [lp]
*/
