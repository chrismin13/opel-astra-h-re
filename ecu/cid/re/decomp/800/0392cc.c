// radio_cfg3_bit2 @ ram:000392cc  (26 bytes)

/* 0x10040DE bit 2 */

byte radio_cfg3_bit2(void)

{
  return DAT_ram_010848ba & 4;
}


/* ---- disassembly ----
ram:000392cc  movhi 0x108,r0,r17
ram:000392d0  ld.bu 0x48ba[r17],r17
ram:000392d4  andi 0x4,r17,r16
ram:000392d8  mov r16,r15
ram:000392da  zxb r15
ram:000392dc  mov r15,r14
ram:000392de  mov r14,r11
ram:000392e0  zxb r11
ram:000392e2  mov r11,r10
ram:000392e4  jmp [lp]
*/
