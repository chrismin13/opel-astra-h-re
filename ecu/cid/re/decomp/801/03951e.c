// cfg_f4_bit4 @ ram:0003951e  (26 bytes)

/* 0x10001F4 bit 4 */

byte cfg_f4_bit4(void)

{
  return DAT_ram_010801f4 & 0x10;
}


/* ---- disassembly ----
ram:0003951e  movhi 0x108,r0,r17
ram:00039522  ld.bu 0x1f4[r17],r17
ram:00039526  andi 0x10,r17,r16
ram:0003952a  mov r16,r15
ram:0003952c  zxb r15
ram:0003952e  mov r15,r14
ram:00039530  mov r14,r11
ram:00039532  zxb r11
ram:00039534  mov r11,r10
ram:00039536  jmp [lp]
*/
