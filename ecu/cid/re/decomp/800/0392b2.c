// radio_cfg3_bit0 @ ram:000392b2  (26 bytes)

/* 0x10040DE bit 0 */

byte radio_cfg3_bit0(void)

{
  return DAT_ram_010848ba & 1;
}


/* ---- disassembly ----
ram:000392b2  movhi 0x108,r0,r17
ram:000392b6  ld.bu 0x48ba[r17],r17
ram:000392ba  andi 0x1,r17,r16
ram:000392be  mov r16,r15
ram:000392c0  zxb r15
ram:000392c2  mov r15,r14
ram:000392c4  mov r14,r11
ram:000392c6  zxb r11
ram:000392c8  mov r11,r10
ram:000392ca  jmp [lp]
*/
