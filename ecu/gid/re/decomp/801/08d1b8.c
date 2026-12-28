// FUN_ram_0008d1b8 @ ram:0008d1b8  (12 bytes)

int FUN_ram_0008d1b8(int param_1)

{
  return (int)*(short *)(param_1 + 0xdc);
}


/* ---- disassembly ----
ram:0008d1b8  ld.h 0xdc[r6],r17
ram:0008d1bc  mov r17,r11
ram:0008d1be  sxh r11
ram:0008d1c0  mov r11,r10
ram:0008d1c2  jmp [lp]
*/
