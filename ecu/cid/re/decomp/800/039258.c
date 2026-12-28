// radio_type2_bit0 @ ram:00039258  (32 bytes)

/* Bit test of 0x10040DD */

byte radio_type2_bit0(void)

{
  return DAT_ram_010848b9 & 1;
}


/* ---- disassembly ----
ram:00039258  mov 0x10848b8,r16
ram:0003925e  addi 0x1,r16,r17
ram:00039262  ld.bu 0x0[r17],r15
ram:00039266  andi 0x1,r15,r14
ram:0003926a  mov r14,r13
ram:0003926c  zxb r13
ram:0003926e  mov r13,r12
ram:00039270  mov r12,r11
ram:00039272  zxb r11
ram:00039274  mov r11,r10
ram:00039276  jmp [lp]
*/
