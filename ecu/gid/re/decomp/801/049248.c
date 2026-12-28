// FUN_ram_00049248 @ ram:00049248  (12 bytes)

int FUN_ram_00049248(int param_1)

{
  return (int)*(short *)(param_1 + 0x52);
}


/* ---- disassembly ----
ram:00049248  ld.h 0x52[r6],r17
ram:0004924c  mov r17,r11
ram:0004924e  sxh r11
ram:00049250  mov r11,r10
ram:00049252  jmp [lp]
*/
