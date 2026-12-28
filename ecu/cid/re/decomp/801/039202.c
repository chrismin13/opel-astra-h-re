// radio_type_bit1 @ ram:00039202  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit1(void)

{
  return DAT_ram_010848b8 & 2;
}


/* ---- disassembly ----
ram:00039202  movhi 0x108,r0,r17
ram:00039206  ld.bu 0x48b8[r17],r17
ram:0003920a  andi 0x2,r17,r16
ram:0003920e  mov r16,r15
ram:00039210  zxb r15
ram:00039212  mov r15,r14
ram:00039214  mov r14,r11
ram:00039216  zxb r11
ram:00039218  mov r11,r10
ram:0003921a  jmp [lp]
*/
