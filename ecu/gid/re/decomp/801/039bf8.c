// FUN_ram_00039bf8 @ ram:00039bf8  (26 bytes)

uint FUN_ram_00039bf8(void)

{
  return (DAT_ram_010457dc & 0x3f) >> 5;
}


/* ---- disassembly ----
ram:00039bf8  movhi 0x104,r0,r17
ram:00039bfc  ld.bu 0x57dc[r17],r17
ram:00039c00  mov r17,r16
ram:00039c02  shl 0x1a,r16
ram:00039c04  shr 0x1f,r16
ram:00039c06  mov r16,r17
ram:00039c08  mov r17,r15
ram:00039c0a  mov r15,r11
ram:00039c0c  zxb r11
ram:00039c0e  mov r11,r10
ram:00039c10  jmp [lp]
*/
