// FUN_ram_0007c89c @ ram:0007c89c  (28 bytes)

bool FUN_ram_0007c89c(void)

{
  return *(int *)(DAT_ram_010350d4 + 8) != 0;
}


/* ---- disassembly ----
ram:0007c89c  movhi 0x103,r0,r17
ram:0007c8a0  ld.w 0x50d4[r17],r17
ram:0007c8a4  ld.w 0x8[r17],r16
ram:0007c8a8  cmp r0,r16
ram:0007c8aa  setfne r10
ram:0007c8ae  mov r10,r15
ram:0007c8b0  mov r15,r11
ram:0007c8b2  zxb r11
ram:0007c8b4  mov r11,r10
ram:0007c8b6  jmp [lp]
*/
