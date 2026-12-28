// radio_cfg3_bit7 @ ram:000392f8  (26 bytes)

/* 0x10040DE bit 7 */

byte radio_cfg3_bit7(void)

{
  return DAT_ram_010848ba & 0x80;
}


/* ---- disassembly ----
ram:000392f8  movhi 0x108,r0,r17
ram:000392fc  ld.bu 0x48ba[r17],r17
ram:00039300  andi 0x80,r17,r16
ram:00039304  mov r16,r15
ram:00039306  zxb r15
ram:00039308  mov r15,r14
ram:0003930a  mov r14,r11
ram:0003930c  zxb r11
ram:0003930e  mov r11,r10
ram:00039310  jmp [lp]
*/
