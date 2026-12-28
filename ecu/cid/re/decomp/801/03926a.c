// radio_type2_bit0 @ ram:0003926a  (32 bytes)

/* Bit test of 0x10040DD */

byte radio_type2_bit0(void)

{
  return DAT_ram_010848b9 & 1;
}


/* ---- disassembly ----
ram:0003926a  mov 0x10848b8,r16
ram:00039270  addi 0x1,r16,r17
ram:00039274  ld.bu 0x0[r17],r15
ram:00039278  andi 0x1,r15,r14
ram:0003927c  mov r14,r13
ram:0003927e  zxb r13
ram:00039280  mov r13,r12
ram:00039282  mov r12,r11
ram:00039284  zxb r11
ram:00039286  mov r11,r10
ram:00039288  jmp [lp]
*/
