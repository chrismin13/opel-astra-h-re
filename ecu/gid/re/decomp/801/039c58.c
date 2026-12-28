// FUN_ram_00039c58 @ ram:00039c58  (26 bytes)

byte FUN_ram_00039c58(void)

{
  return DAT_ram_010001f4 & 1;
}


/* ---- disassembly ----
ram:00039c58  movhi 0x100,r0,r17
ram:00039c5c  ld.bu 0x1f4[r17],r17
ram:00039c60  andi 0x1,r17,r16
ram:00039c64  mov r16,r15
ram:00039c66  zxb r15
ram:00039c68  mov r15,r14
ram:00039c6a  mov r14,r11
ram:00039c6c  zxb r11
ram:00039c6e  mov r11,r10
ram:00039c70  jmp [lp]
*/
