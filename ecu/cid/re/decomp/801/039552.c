// cfg_f4_bit6 @ ram:00039552  (26 bytes)

/* 0x10001F4 bit 6 */

byte cfg_f4_bit6(void)

{
  return DAT_ram_010801f4 & 0x40;
}


/* ---- disassembly ----
ram:00039552  movhi 0x108,r0,r17
ram:00039556  ld.bu 0x1f4[r17],r17
ram:0003955a  andi 0x40,r17,r16
ram:0003955e  mov r16,r15
ram:00039560  zxb r15
ram:00039562  mov r15,r14
ram:00039564  mov r14,r11
ram:00039566  zxb r11
ram:00039568  mov r11,r10
ram:0003956a  jmp [lp]
*/
