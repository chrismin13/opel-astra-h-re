// cfg_f4_bit4 @ ram:00039500  (26 bytes)

/* 0x10001F4 bit 4 */

byte cfg_f4_bit4(void)

{
  return DAT_ram_010801f4 & 0x10;
}


/* ---- disassembly ----
ram:00039500  movhi 0x108,r0,r17
ram:00039504  ld.bu 0x1f4[r17],r17
ram:00039508  andi 0x10,r17,r16
ram:0003950c  mov r16,r15
ram:0003950e  zxb r15
ram:00039510  mov r15,r14
ram:00039512  mov r14,r11
ram:00039514  zxb r11
ram:00039516  mov r11,r10
ram:00039518  jmp [lp]
*/
