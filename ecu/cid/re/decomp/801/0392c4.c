// radio_cfg3_bit0 @ ram:000392c4  (26 bytes)

/* 0x10040DE bit 0 */

byte radio_cfg3_bit0(void)

{
  return DAT_ram_010848ba & 1;
}


/* ---- disassembly ----
ram:000392c4  movhi 0x108,r0,r17
ram:000392c8  ld.bu 0x48ba[r17],r17
ram:000392cc  andi 0x1,r17,r16
ram:000392d0  mov r16,r15
ram:000392d2  zxb r15
ram:000392d4  mov r15,r14
ram:000392d6  mov r14,r11
ram:000392d8  zxb r11
ram:000392da  mov r11,r10
ram:000392dc  jmp [lp]
*/
