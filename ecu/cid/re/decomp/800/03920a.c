// radio_type_bit2 @ ram:0003920a  (26 bytes)

/* Bit test of the radio type */

byte radio_type_bit2(void)

{
  return DAT_ram_010848b8 & 4;
}


/* ---- disassembly ----
ram:0003920a  movhi 0x108,r0,r17
ram:0003920e  ld.bu 0x48b8[r17],r17
ram:00039212  andi 0x4,r17,r16
ram:00039216  mov r16,r15
ram:00039218  zxb r15
ram:0003921a  mov r15,r14
ram:0003921c  mov r14,r11
ram:0003921e  zxb r11
ram:00039220  mov r11,r10
ram:00039222  jmp [lp]
*/
