// cfg_f4_bit0 @ ram:00039498  (26 bytes)

/* 0x10001F4 bit 0 */

byte cfg_f4_bit0(void)

{
  return DAT_ram_010801f4 & 1;
}


/* ---- disassembly ----
ram:00039498  movhi 0x108,r0,r17
ram:0003949c  ld.bu 0x1f4[r17],r17
ram:000394a0  andi 0x1,r17,r16
ram:000394a4  mov r16,r15
ram:000394a6  zxb r15
ram:000394a8  mov r15,r14
ram:000394aa  mov r14,r11
ram:000394ac  zxb r11
ram:000394ae  mov r11,r10
ram:000394b0  jmp [lp]
*/
