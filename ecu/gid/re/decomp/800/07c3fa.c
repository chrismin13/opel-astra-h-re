// FUN_ram_0007c3fa @ ram:0007c3fa  (28 bytes)

bool FUN_ram_0007c3fa(void)

{
  return *(int *)(DAT_ram_010347ac + 8) != 0;
}


/* ---- disassembly ----
ram:0007c3fa  movhi 0x103,r0,r17
ram:0007c3fe  ld.w 0x47ac[r17],r17
ram:0007c402  ld.w 0x8[r17],r16
ram:0007c406  cmp r0,r16
ram:0007c408  setfne r10
ram:0007c40c  mov r10,r15
ram:0007c40e  mov r15,r11
ram:0007c410  zxb r11
ram:0007c412  mov r11,r10
ram:0007c414  jmp [lp]
*/
