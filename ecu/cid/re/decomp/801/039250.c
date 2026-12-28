// radio_type_bit4 @ ram:00039250  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit4(void)

{
  return DAT_ram_010848b8 & 0x10;
}


/* ---- disassembly ----
ram:00039250  movhi 0x108,r0,r17
ram:00039254  ld.bu 0x48b8[r17],r17
ram:00039258  andi 0x10,r17,r16
ram:0003925c  mov r16,r15
ram:0003925e  zxb r15
ram:00039260  mov r15,r14
ram:00039262  mov r14,r11
ram:00039264  zxb r11
ram:00039266  mov r11,r10
ram:00039268  jmp [lp]
*/
