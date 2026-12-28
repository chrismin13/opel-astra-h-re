// FUN_ram_0007c532 @ ram:0007c532  (28 bytes)

bool FUN_ram_0007c532(void)

{
  return *(int *)(DAT_ram_010350cc + 8) != 0;
}


/* ---- disassembly ----
ram:0007c532  movhi 0x103,r0,r17
ram:0007c536  ld.w 0x50cc[r17],r17
ram:0007c53a  ld.w 0x8[r17],r16
ram:0007c53e  cmp r0,r16
ram:0007c540  setfne r10
ram:0007c544  mov r10,r15
ram:0007c546  mov r15,r11
ram:0007c548  zxb r11
ram:0007c54a  mov r11,r10
ram:0007c54c  jmp [lp]
*/
