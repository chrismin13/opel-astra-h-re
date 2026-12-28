// FUN_ram_00039f56 @ ram:00039f56  (26 bytes)

byte FUN_ram_00039f56(void)

{
  return DAT_ram_010001f4 & 0x10;
}


/* ---- disassembly ----
ram:00039f56  movhi 0x100,r0,r17
ram:00039f5a  ld.bu 0x1f4[r17],r17
ram:00039f5e  andi 0x10,r17,r16
ram:00039f62  mov r16,r15
ram:00039f64  zxb r15
ram:00039f66  mov r15,r14
ram:00039f68  mov r14,r11
ram:00039f6a  zxb r11
ram:00039f6c  mov r11,r10
ram:00039f6e  jmp [lp]
*/
