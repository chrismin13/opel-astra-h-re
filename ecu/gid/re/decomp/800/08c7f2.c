// FUN_ram_0008c7f2 @ ram:0008c7f2  (12 bytes)

int FUN_ram_0008c7f2(int param_1)

{
  return (int)*(short *)(param_1 + 0xdc);
}


/* ---- disassembly ----
ram:0008c7f2  ld.h 0xdc[r6],r17
ram:0008c7f6  mov r17,r11
ram:0008c7f8  sxh r11
ram:0008c7fa  mov r11,r10
ram:0008c7fc  jmp [lp]
*/
