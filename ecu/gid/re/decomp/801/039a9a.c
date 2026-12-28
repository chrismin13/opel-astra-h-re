// FUN_ram_00039a9a @ ram:00039a9a  (26 bytes)

byte FUN_ram_00039a9a(void)

{
  return DAT_ram_010040e2 & 0x80;
}


/* ---- disassembly ----
ram:00039a9a  movhi 0x100,r0,r17
ram:00039a9e  ld.bu 0x40e2[r17],r17
ram:00039aa2  andi 0x80,r17,r16
ram:00039aa6  mov r16,r15
ram:00039aa8  zxb r15
ram:00039aaa  mov r15,r14
ram:00039aac  mov r14,r11
ram:00039aae  zxb r11
ram:00039ab0  mov r11,r10
ram:00039ab2  jmp [lp]
*/
