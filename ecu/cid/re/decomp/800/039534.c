// cfg_f4_bit6 @ ram:00039534  (26 bytes)

/* 0x10001F4 bit 6 */

byte cfg_f4_bit6(void)

{
  return DAT_ram_010801f4 & 0x40;
}


/* ---- disassembly ----
ram:00039534  movhi 0x108,r0,r17
ram:00039538  ld.bu 0x1f4[r17],r17
ram:0003953c  andi 0x40,r17,r16
ram:00039540  mov r16,r15
ram:00039542  zxb r15
ram:00039544  mov r15,r14
ram:00039546  mov r14,r11
ram:00039548  zxb r11
ram:0003954a  mov r11,r10
ram:0003954c  jmp [lp]
*/
