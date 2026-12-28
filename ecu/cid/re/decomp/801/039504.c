// cfg_f4_bit3 @ ram:00039504  (26 bytes)

/* 0x10001F4 bit 3 */

byte cfg_f4_bit3(void)

{
  return DAT_ram_010801f4 & 8;
}


/* ---- disassembly ----
ram:00039504  movhi 0x108,r0,r17
ram:00039508  ld.bu 0x1f4[r17],r17
ram:0003950c  andi 0x8,r17,r16
ram:00039510  mov r16,r15
ram:00039512  zxb r15
ram:00039514  mov r15,r14
ram:00039516  mov r14,r11
ram:00039518  zxb r11
ram:0003951a  mov r11,r10
ram:0003951c  jmp [lp]
*/
