// cfg_e0_bit0 @ ram:000392aa  (26 bytes)

/* 0x10040E0 bit 0 */

byte cfg_e0_bit0(void)

{
  return DAT_ram_010848bc & 1;
}


/* ---- disassembly ----
ram:000392aa  movhi 0x108,r0,r17
ram:000392ae  ld.bu 0x48bc[r17],r17
ram:000392b2  andi 0x1,r17,r16
ram:000392b6  mov r16,r15
ram:000392b8  zxb r15
ram:000392ba  mov r15,r14
ram:000392bc  mov r14,r11
ram:000392be  zxb r11
ram:000392c0  mov r11,r10
ram:000392c2  jmp [lp]
*/
