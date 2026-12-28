// FUN_ram_00039e8e @ ram:00039e8e  (26 bytes)

uint FUN_ram_00039e8e(void)

{
  return (DAT_ram_01044eb4 & 0x3f) >> 5;
}


/* ---- disassembly ----
ram:00039e8e  movhi 0x104,r0,r17
ram:00039e92  ld.bu 0x4eb4[r17],r17
ram:00039e96  mov r17,r16
ram:00039e98  shl 0x1a,r16
ram:00039e9a  shr 0x1f,r16
ram:00039e9c  mov r16,r17
ram:00039e9e  mov r17,r15
ram:00039ea0  mov r15,r11
ram:00039ea2  zxb r11
ram:00039ea4  mov r11,r10
ram:00039ea6  jmp [lp]
*/
