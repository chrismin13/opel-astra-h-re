// radio_cfg3_bit3 @ ram:00039312  (26 bytes)

/* 0x10040DE bit 3 */

byte radio_cfg3_bit3(void)

{
  return DAT_ram_010848ba & 8;
}


/* ---- disassembly ----
ram:00039312  movhi 0x108,r0,r17
ram:00039316  ld.bu 0x48ba[r17],r17
ram:0003931a  andi 0x8,r17,r16
ram:0003931e  mov r16,r15
ram:00039320  zxb r15
ram:00039322  mov r15,r14
ram:00039324  mov r14,r11
ram:00039326  zxb r11
ram:00039328  mov r11,r10
ram:0003932a  jmp [lp]
*/
