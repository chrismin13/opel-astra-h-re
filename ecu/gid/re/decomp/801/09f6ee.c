// FUN_ram_0009f6ee @ ram:0009f6ee  (12 bytes)

int FUN_ram_0009f6ee(char *param_1)

{
  return (int)*param_1;
}


/* ---- disassembly ----
ram:0009f6ee  ld.b 0x0[r6],r17
ram:0009f6f2  mov r17,r11
ram:0009f6f4  sxb r11
ram:0009f6f6  mov r11,r10
ram:0009f6f8  jmp [lp]
*/
