// FUN_ram_0002d6c2 @ ram:0002d6c2  (24 bytes)

bool FUN_ram_0002d6c2(void)

{
  return DAT_ram_010001b0 == '\0';
}


/* ---- disassembly ----
ram:0002d6c2  movhi 0x100,r0,r17
ram:0002d6c6  ld.bu 0x1b0[r17],r17
ram:0002d6ca  cmp r0,r17
ram:0002d6cc  setfe r10
ram:0002d6d0  mov r10,r16
ram:0002d6d2  mov r16,r11
ram:0002d6d4  zxb r11
ram:0002d6d6  mov r11,r10
ram:0002d6d8  jmp [lp]
*/
