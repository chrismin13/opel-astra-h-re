// clock_weekday @ ram:000a9fe2  (20 bytes)

/* Days modulo 7 */

uint clock_weekday(void)

{
  return DAT_ram_01082bcc % 7;
}


/* ---- disassembly ----
ram:000a9fe2  movhi 0x108,r0,r16
ram:000a9fe6  ld.w 0x2bcc[r16],r16
ram:000a9fea  mov r16,r17
ram:000a9fec  mov 0x7,r15
ram:000a9fee  divu r15,r17,r11
ram:000a9ff2  mov r11,r10
ram:000a9ff4  jmp [lp]
*/
