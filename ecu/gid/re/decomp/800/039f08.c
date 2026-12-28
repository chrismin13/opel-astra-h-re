// FUN_ram_00039f08 @ ram:00039f08  (26 bytes)

byte FUN_ram_00039f08(void)

{
  return DAT_ram_010001f4 & 2;
}


/* ---- disassembly ----
ram:00039f08  movhi 0x100,r0,r17
ram:00039f0c  ld.bu 0x1f4[r17],r17
ram:00039f10  andi 0x2,r17,r16
ram:00039f14  mov r16,r15
ram:00039f16  zxb r15
ram:00039f18  mov r15,r14
ram:00039f1a  mov r14,r11
ram:00039f1c  zxb r11
ram:00039f1e  mov r11,r10
ram:00039f20  jmp [lp]
*/
