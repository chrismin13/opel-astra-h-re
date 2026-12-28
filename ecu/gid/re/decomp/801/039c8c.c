// FUN_ram_00039c8c @ ram:00039c8c  (26 bytes)

byte FUN_ram_00039c8c(void)

{
  return DAT_ram_010001f4 & 4;
}


/* ---- disassembly ----
ram:00039c8c  movhi 0x100,r0,r17
ram:00039c90  ld.bu 0x1f4[r17],r17
ram:00039c94  andi 0x4,r17,r16
ram:00039c98  mov r16,r15
ram:00039c9a  zxb r15
ram:00039c9c  mov r15,r14
ram:00039c9e  mov r14,r11
ram:00039ca0  zxb r11
ram:00039ca2  mov r11,r10
ram:00039ca4  jmp [lp]
*/
