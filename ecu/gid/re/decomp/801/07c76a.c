// FUN_ram_0007c76a @ ram:0007c76a  (28 bytes)

bool FUN_ram_0007c76a(void)

{
  return *(int *)(DAT_ram_010350d0 + 8) != 0;
}


/* ---- disassembly ----
ram:0007c76a  movhi 0x103,r0,r17
ram:0007c76e  ld.w 0x50d0[r17],r17
ram:0007c772  ld.w 0x8[r17],r16
ram:0007c776  cmp r0,r16
ram:0007c778  setfne r10
ram:0007c77c  mov r10,r15
ram:0007c77e  mov r15,r11
ram:0007c780  zxb r11
ram:0007c782  mov r11,r10
ram:0007c784  jmp [lp]
*/
