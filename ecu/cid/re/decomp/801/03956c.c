// cfg_f4_bit7 @ ram:0003956c  (26 bytes)

/* 0x10001F4 bit 7 */

byte cfg_f4_bit7(void)

{
  return DAT_ram_010801f4 & 0x80;
}


/* ---- disassembly ----
ram:0003956c  movhi 0x108,r0,r17
ram:00039570  ld.bu 0x1f4[r17],r17
ram:00039574  andi 0x80,r17,r16
ram:00039578  mov r16,r15
ram:0003957a  zxb r15
ram:0003957c  mov r15,r14
ram:0003957e  mov r14,r11
ram:00039580  zxb r11
ram:00039582  mov r11,r10
ram:00039584  jmp [lp]
*/
