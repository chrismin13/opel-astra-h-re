// FUN_ram_0002cbae @ ram:0002cbae  (26 bytes)

byte FUN_ram_0002cbae(void)

{
  return DAT_ram_01046334 & 0x32;
}


/* ---- disassembly ----
ram:0002cbae  movhi 0x104,r0,r17
ram:0002cbb2  ld.bu 0x6334[r17],r17
ram:0002cbb6  andi 0x32,r17,r16
ram:0002cbba  mov r16,r15
ram:0002cbbc  zxb r15
ram:0002cbbe  mov r15,r14
ram:0002cbc0  mov r14,r11
ram:0002cbc2  zxb r11
ram:0002cbc4  mov r11,r10
ram:0002cbc6  jmp [lp]
*/
