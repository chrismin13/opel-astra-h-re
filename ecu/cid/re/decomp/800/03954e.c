// cfg_f4_bit7 @ ram:0003954e  (26 bytes)

/* 0x10001F4 bit 7 */

byte cfg_f4_bit7(void)

{
  return DAT_ram_010801f4 & 0x80;
}


/* ---- disassembly ----
ram:0003954e  movhi 0x108,r0,r17
ram:00039552  ld.bu 0x1f4[r17],r17
ram:00039556  andi 0x80,r17,r16
ram:0003955a  mov r16,r15
ram:0003955c  zxb r15
ram:0003955e  mov r15,r14
ram:00039560  mov r14,r11
ram:00039562  zxb r11
ram:00039564  mov r11,r10
ram:00039566  jmp [lp]
*/
