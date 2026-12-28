// FUN_ram_000a5310 @ ram:000a5310  (26 bytes)

uint FUN_ram_000a5310(void)

{
  return (DAT_ram_010457dc & 7) >> 2;
}


/* ---- disassembly ----
ram:000a5310  movhi 0x104,r0,r17
ram:000a5314  ld.bu 0x57dc[r17],r17
ram:000a5318  mov r17,r16
ram:000a531a  shl 0x1d,r16
ram:000a531c  shr 0x1f,r16
ram:000a531e  mov r16,r17
ram:000a5320  mov r17,r15
ram:000a5322  mov r15,r11
ram:000a5324  zxb r11
ram:000a5326  mov r11,r10
ram:000a5328  jmp [lp]
*/
