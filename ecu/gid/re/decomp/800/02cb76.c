// FUN_ram_0002cb76 @ ram:0002cb76  (26 bytes)

byte FUN_ram_0002cb76(void)

{
  return DAT_ram_01045a08 & 0x32;
}


/* ---- disassembly ----
ram:0002cb76  movhi 0x104,r0,r17
ram:0002cb7a  ld.bu 0x5a08[r17],r17
ram:0002cb7e  andi 0x32,r17,r16
ram:0002cb82  mov r16,r15
ram:0002cb84  zxb r15
ram:0002cb86  mov r15,r14
ram:0002cb88  mov r14,r11
ram:0002cb8a  zxb r11
ram:0002cb8c  mov r11,r10
ram:0002cb8e  jmp [lp]
*/
