// FUN_ram_000a4546 @ ram:000a4546  (26 bytes)

uint FUN_ram_000a4546(void)

{
  return (DAT_ram_01044eb4 & 7) >> 2;
}


/* ---- disassembly ----
ram:000a4546  movhi 0x104,r0,r17
ram:000a454a  ld.bu 0x4eb4[r17],r17
ram:000a454e  mov r17,r16
ram:000a4550  shl 0x1d,r16
ram:000a4552  shr 0x1f,r16
ram:000a4554  mov r16,r17
ram:000a4556  mov r17,r15
ram:000a4558  mov r15,r11
ram:000a455a  zxb r11
ram:000a455c  mov r11,r10
ram:000a455e  jmp [lp]
*/
