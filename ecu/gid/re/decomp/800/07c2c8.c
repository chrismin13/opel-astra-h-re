// FUN_ram_0007c2c8 @ ram:0007c2c8  (28 bytes)

bool FUN_ram_0007c2c8(void)

{
  return *(int *)(DAT_ram_010347a8 + 8) != 0;
}


/* ---- disassembly ----
ram:0007c2c8  movhi 0x103,r0,r17
ram:0007c2cc  ld.w 0x47a8[r17],r17
ram:0007c2d0  ld.w 0x8[r17],r16
ram:0007c2d4  cmp r0,r16
ram:0007c2d6  setfne r10
ram:0007c2da  mov r10,r15
ram:0007c2dc  mov r15,r11
ram:0007c2de  zxb r11
ram:0007c2e0  mov r11,r10
ram:0007c2e2  jmp [lp]
*/
