// radio_type2_bit3 @ ram:0003928a  (32 bytes)

/* Bit test of 0x10040DD */

byte radio_type2_bit3(void)

{
  return DAT_ram_010848b9 & 8;
}


/* ---- disassembly ----
ram:0003928a  mov 0x10848b8,r16
ram:00039290  addi 0x1,r16,r17
ram:00039294  ld.bu 0x0[r17],r15
ram:00039298  andi 0x8,r15,r14
ram:0003929c  mov r14,r13
ram:0003929e  zxb r13
ram:000392a0  mov r13,r12
ram:000392a2  mov r12,r11
ram:000392a4  zxb r11
ram:000392a6  mov r11,r10
ram:000392a8  jmp [lp]
*/
