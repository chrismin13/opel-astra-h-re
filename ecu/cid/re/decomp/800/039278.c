// radio_type2_bit3 @ ram:00039278  (32 bytes)

/* Bit test of 0x10040DD */

byte radio_type2_bit3(void)

{
  return DAT_ram_010848b9 & 8;
}


/* ---- disassembly ----
ram:00039278  mov 0x10848b8,r16
ram:0003927e  addi 0x1,r16,r17
ram:00039282  ld.bu 0x0[r17],r15
ram:00039286  andi 0x8,r15,r14
ram:0003928a  mov r14,r13
ram:0003928c  zxb r13
ram:0003928e  mov r13,r12
ram:00039290  mov r12,r11
ram:00039292  zxb r11
ram:00039294  mov r11,r10
ram:00039296  jmp [lp]
*/
