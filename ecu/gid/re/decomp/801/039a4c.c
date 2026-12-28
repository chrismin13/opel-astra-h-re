// FUN_ram_00039a4c @ ram:00039a4c  (26 bytes)

byte FUN_ram_00039a4c(void)

{
  return DAT_ram_010040e4 & 1;
}


/* ---- disassembly ----
ram:00039a4c  movhi 0x100,r0,r17
ram:00039a50  ld.bu 0x40e4[r17],r17
ram:00039a54  andi 0x1,r17,r16
ram:00039a58  mov r16,r15
ram:00039a5a  zxb r15
ram:00039a5c  mov r15,r14
ram:00039a5e  mov r14,r11
ram:00039a60  zxb r11
ram:00039a62  mov r11,r10
ram:00039a64  jmp [lp]
*/
