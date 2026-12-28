// radio_type_bit2 @ ram:0003921c  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit2(void)

{
  return DAT_ram_010848b8 & 4;
}


/* ---- disassembly ----
ram:0003921c  movhi 0x108,r0,r17
ram:00039220  ld.bu 0x48b8[r17],r17
ram:00039224  andi 0x4,r17,r16
ram:00039228  mov r16,r15
ram:0003922a  zxb r15
ram:0003922c  mov r15,r14
ram:0003922e  mov r14,r11
ram:00039230  zxb r11
ram:00039232  mov r11,r10
ram:00039234  jmp [lp]
*/
