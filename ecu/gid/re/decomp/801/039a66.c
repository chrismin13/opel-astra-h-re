// FUN_ram_00039a66 @ ram:00039a66  (26 bytes)

byte FUN_ram_00039a66(void)

{
  return DAT_ram_010040e2 & 1;
}


/* ---- disassembly ----
ram:00039a66  movhi 0x100,r0,r17
ram:00039a6a  ld.bu 0x40e2[r17],r17
ram:00039a6e  andi 0x1,r17,r16
ram:00039a72  mov r16,r15
ram:00039a74  zxb r15
ram:00039a76  mov r15,r14
ram:00039a78  mov r14,r11
ram:00039a7a  zxb r11
ram:00039a7c  mov r11,r10
ram:00039a7e  jmp [lp]
*/
