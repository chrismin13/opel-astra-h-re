// radio_cfg4_bit4 @ ram:0003931a  (32 bytes)

/* 0x10040DF bit 4 */

byte radio_cfg4_bit4(void)

{
  return DAT_ram_010848bb & 0x10;
}


/* ---- disassembly ----
ram:0003931a  mov 0x10848ba,r16
ram:00039320  addi 0x1,r16,r17
ram:00039324  ld.bu 0x0[r17],r15
ram:00039328  andi 0x10,r15,r14
ram:0003932c  mov r14,r13
ram:0003932e  zxb r13
ram:00039330  mov r13,r12
ram:00039332  mov r12,r11
ram:00039334  zxb r11
ram:00039336  mov r11,r10
ram:00039338  jmp [lp]
*/
