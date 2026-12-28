// FUN_ram_00039c60 @ ram:00039c60  (26 bytes)

byte FUN_ram_00039c60(void)

{
  return DAT_ram_010040dc & 4;
}


/* ---- disassembly ----
ram:00039c60  movhi 0x100,r0,r17
ram:00039c64  ld.bu 0x40dc[r17],r17
ram:00039c68  andi 0x4,r17,r16
ram:00039c6c  mov r16,r15
ram:00039c6e  zxb r15
ram:00039c70  mov r15,r14
ram:00039c72  mov r14,r11
ram:00039c74  zxb r11
ram:00039c76  mov r11,r10
ram:00039c78  jmp [lp]
*/
