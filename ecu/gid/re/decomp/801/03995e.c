// FUN_ram_0003995e @ ram:0003995e  (28 bytes)

bool FUN_ram_0003995e(void)

{
  return (DAT_ram_010040e0 & 0xf) == 8;
}


/* ---- disassembly ----
ram:0003995e  movhi 0x100,r0,r17
ram:00039962  ld.bu 0x40e0[r17],r17
ram:00039966  andi 0xf,r17,r16
ram:0003996a  cmp 0x8,r16
ram:0003996c  setfe r10
ram:00039970  mov r10,r15
ram:00039972  mov r15,r11
ram:00039974  zxb r11
ram:00039976  mov r11,r10
ram:00039978  jmp [lp]
*/
