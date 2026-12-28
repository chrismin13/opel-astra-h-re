// cfg_f4_bit2 @ ram:000394cc  (26 bytes)

/* 0x10001F4 bit 2 */

byte cfg_f4_bit2(void)

{
  return DAT_ram_010801f4 & 4;
}


/* ---- disassembly ----
ram:000394cc  movhi 0x108,r0,r17
ram:000394d0  ld.bu 0x1f4[r17],r17
ram:000394d4  andi 0x4,r17,r16
ram:000394d8  mov r16,r15
ram:000394da  zxb r15
ram:000394dc  mov r15,r14
ram:000394de  mov r14,r11
ram:000394e0  zxb r11
ram:000394e2  mov r11,r10
ram:000394e4  jmp [lp]
*/
