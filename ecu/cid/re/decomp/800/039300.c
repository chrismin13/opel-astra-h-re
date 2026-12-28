// radio_cfg3_bit3 @ ram:00039300  (26 bytes)

/* 0x10040DE bit 3 */

byte radio_cfg3_bit3(void)

{
  return DAT_ram_010848ba & 8;
}


/* ---- disassembly ----
ram:00039300  movhi 0x108,r0,r17
ram:00039304  ld.bu 0x48ba[r17],r17
ram:00039308  andi 0x8,r17,r16
ram:0003930c  mov r16,r15
ram:0003930e  zxb r15
ram:00039310  mov r15,r14
ram:00039312  mov r14,r11
ram:00039314  zxb r11
ram:00039316  mov r11,r10
ram:00039318  jmp [lp]
*/
