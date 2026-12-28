// cfg_f4_bit5 @ ram:00039538  (26 bytes)

/* 0x10001F4 bit 5 */

byte cfg_f4_bit5(void)

{
  return DAT_ram_010801f4 & 0x20;
}


/* ---- disassembly ----
ram:00039538  movhi 0x108,r0,r17
ram:0003953c  ld.bu 0x1f4[r17],r17
ram:00039540  andi 0x20,r17,r16
ram:00039544  mov r16,r15
ram:00039546  zxb r15
ram:00039548  mov r15,r14
ram:0003954a  mov r14,r11
ram:0003954c  zxb r11
ram:0003954e  mov r11,r10
ram:00039550  jmp [lp]
*/
