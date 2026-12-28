// FUN_ram_0007c090 @ ram:0007c090  (28 bytes)

bool FUN_ram_0007c090(void)

{
  return *(int *)(DAT_ram_010347a4 + 8) != 0;
}


/* ---- disassembly ----
ram:0007c090  movhi 0x103,r0,r17
ram:0007c094  ld.w 0x47a4[r17],r17
ram:0007c098  ld.w 0x8[r17],r16
ram:0007c09c  cmp r0,r16
ram:0007c09e  setfne r10
ram:0007c0a2  mov r10,r15
ram:0007c0a4  mov r15,r11
ram:0007c0a6  zxb r11
ram:0007c0a8  mov r11,r10
ram:0007c0aa  jmp [lp]
*/
