// FUN_ram_00049252 @ ram:00049252  (12 bytes)

int FUN_ram_00049252(int param_1)

{
  return (int)*(short *)(param_1 + 0x52);
}


/* ---- disassembly ----
ram:00049252  ld.h 0x52[r6],r17
ram:00049256  mov r17,r11
ram:00049258  sxh r11
ram:0004925a  mov r11,r10
ram:0004925c  jmp [lp]
*/
