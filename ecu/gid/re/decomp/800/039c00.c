// FUN_ram_00039c00 @ ram:00039c00  (28 bytes)

bool FUN_ram_00039c00(void)

{
  return (DAT_ram_010040dc & 0xf) == 8;
}


/* ---- disassembly ----
ram:00039c00  movhi 0x100,r0,r17
ram:00039c04  ld.bu 0x40dc[r17],r17
ram:00039c08  andi 0xf,r17,r16
ram:00039c0c  cmp 0x8,r16
ram:00039c0e  setfe r10
ram:00039c12  mov r10,r15
ram:00039c14  mov r15,r11
ram:00039c16  zxb r11
ram:00039c18  mov r11,r10
ram:00039c1a  jmp [lp]
*/
