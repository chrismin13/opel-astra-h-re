// cfg_f4_bit0 @ ram:000394b6  (26 bytes)

/* 0x10001F4 bit 0 */

byte cfg_f4_bit0(void)

{
  return DAT_ram_010801f4 & 1;
}


/* ---- disassembly ----
ram:000394b6  movhi 0x108,r0,r17
ram:000394ba  ld.bu 0x1f4[r17],r17
ram:000394be  andi 0x1,r17,r16
ram:000394c2  mov r16,r15
ram:000394c4  zxb r15
ram:000394c6  mov r15,r14
ram:000394c8  mov r14,r11
ram:000394ca  zxb r11
ram:000394cc  mov r11,r10
ram:000394ce  jmp [lp]
*/
