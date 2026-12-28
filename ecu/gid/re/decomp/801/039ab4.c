// FUN_ram_00039ab4 @ ram:00039ab4  (26 bytes)

byte FUN_ram_00039ab4(void)

{
  return DAT_ram_010040e2 & 8;
}


/* ---- disassembly ----
ram:00039ab4  movhi 0x100,r0,r17
ram:00039ab8  ld.bu 0x40e2[r17],r17
ram:00039abc  andi 0x8,r17,r16
ram:00039ac0  mov r16,r15
ram:00039ac2  zxb r15
ram:00039ac4  mov r15,r14
ram:00039ac6  mov r14,r11
ram:00039ac8  zxb r11
ram:00039aca  mov r11,r10
ram:00039acc  jmp [lp]
*/
