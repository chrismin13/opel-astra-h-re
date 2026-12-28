// cfg_e0_bit0 @ ram:00039298  (26 bytes)

/* 0x10040E0 bit 0 */

byte cfg_e0_bit0(void)

{
  return DAT_ram_010848bc & 1;
}


/* ---- disassembly ----
ram:00039298  movhi 0x108,r0,r17
ram:0003929c  ld.bu 0x48bc[r17],r17
ram:000392a0  andi 0x1,r17,r16
ram:000392a4  mov r16,r15
ram:000392a6  zxb r15
ram:000392a8  mov r15,r14
ram:000392aa  mov r14,r11
ram:000392ac  zxb r11
ram:000392ae  mov r11,r10
ram:000392b0  jmp [lp]
*/
