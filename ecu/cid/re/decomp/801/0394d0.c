// cfg_f4_bit1 @ ram:000394d0  (26 bytes)

/* 0x10001F4 bit 1 */

byte cfg_f4_bit1(void)

{
  return DAT_ram_010801f4 & 2;
}


/* ---- disassembly ----
ram:000394d0  movhi 0x108,r0,r17
ram:000394d4  ld.bu 0x1f4[r17],r17
ram:000394d8  andi 0x2,r17,r16
ram:000394dc  mov r16,r15
ram:000394de  zxb r15
ram:000394e0  mov r15,r14
ram:000394e2  mov r14,r11
ram:000394e4  zxb r11
ram:000394e6  mov r11,r10
ram:000394e8  jmp [lp]
*/
