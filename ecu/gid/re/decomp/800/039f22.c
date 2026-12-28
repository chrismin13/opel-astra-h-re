// FUN_ram_00039f22 @ ram:00039f22  (26 bytes)

byte FUN_ram_00039f22(void)

{
  return DAT_ram_010001f4 & 4;
}


/* ---- disassembly ----
ram:00039f22  movhi 0x100,r0,r17
ram:00039f26  ld.bu 0x1f4[r17],r17
ram:00039f2a  andi 0x4,r17,r16
ram:00039f2e  mov r16,r15
ram:00039f30  zxb r15
ram:00039f32  mov r15,r14
ram:00039f34  mov r14,r11
ram:00039f36  zxb r11
ram:00039f38  mov r11,r10
ram:00039f3a  jmp [lp]
*/
