// cfg_f4_bit1 @ ram:000394b2  (26 bytes)

/* 0x10001F4 bit 1 */

byte cfg_f4_bit1(void)

{
  return DAT_ram_010801f4 & 2;
}


/* ---- disassembly ----
ram:000394b2  movhi 0x108,r0,r17
ram:000394b6  ld.bu 0x1f4[r17],r17
ram:000394ba  andi 0x2,r17,r16
ram:000394be  mov r16,r15
ram:000394c0  zxb r15
ram:000394c2  mov r15,r14
ram:000394c4  mov r14,r11
ram:000394c6  zxb r11
ram:000394c8  mov r11,r10
ram:000394ca  jmp [lp]
*/
