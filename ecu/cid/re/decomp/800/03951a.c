// cfg_f4_bit5 @ ram:0003951a  (26 bytes)

/* 0x10001F4 bit 5 */

byte cfg_f4_bit5(void)

{
  return DAT_ram_010801f4 & 0x20;
}


/* ---- disassembly ----
ram:0003951a  movhi 0x108,r0,r17
ram:0003951e  ld.bu 0x1f4[r17],r17
ram:00039522  andi 0x20,r17,r16
ram:00039526  mov r16,r15
ram:00039528  zxb r15
ram:0003952a  mov r15,r14
ram:0003952c  mov r14,r11
ram:0003952e  zxb r11
ram:00039530  mov r11,r10
ram:00039532  jmp [lp]
*/
