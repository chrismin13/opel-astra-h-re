// FUN_ram_0003998a @ ram:0003998a  (26 bytes)

byte FUN_ram_0003998a(void)

{
  return DAT_ram_010040e0 & 1;
}


/* ---- disassembly ----
ram:0003998a  movhi 0x100,r0,r17
ram:0003998e  ld.bu 0x40e0[r17],r17
ram:00039992  andi 0x1,r17,r16
ram:00039996  mov r16,r15
ram:00039998  zxb r15
ram:0003999a  mov r15,r14
ram:0003999c  mov r14,r11
ram:0003999e  zxb r11
ram:000399a0  mov r11,r10
ram:000399a2  jmp [lp]
*/
