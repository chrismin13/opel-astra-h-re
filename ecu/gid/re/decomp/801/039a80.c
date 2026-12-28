// FUN_ram_00039a80 @ ram:00039a80  (26 bytes)

byte FUN_ram_00039a80(void)

{
  return DAT_ram_010040e2 & 4;
}


/* ---- disassembly ----
ram:00039a80  movhi 0x100,r0,r17
ram:00039a84  ld.bu 0x40e2[r17],r17
ram:00039a88  andi 0x4,r17,r16
ram:00039a8c  mov r16,r15
ram:00039a8e  zxb r15
ram:00039a90  mov r15,r14
ram:00039a92  mov r14,r11
ram:00039a94  zxb r11
ram:00039a96  mov r11,r10
ram:00039a98  jmp [lp]
*/
