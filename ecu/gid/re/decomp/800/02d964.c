// FUN_ram_0002d964 @ ram:0002d964  (24 bytes)

bool FUN_ram_0002d964(void)

{
  return DAT_ram_010001b0 == '\0';
}


/* ---- disassembly ----
ram:0002d964  movhi 0x100,r0,r17
ram:0002d968  ld.bu 0x1b0[r17],r17
ram:0002d96c  cmp r0,r17
ram:0002d96e  setfe r10
ram:0002d972  mov r10,r16
ram:0002d974  mov r16,r11
ram:0002d976  zxb r11
ram:0002d978  mov r11,r10
ram:0002d97a  jmp [lp]
*/
