// FUN_ram_0004e5b4 @ ram:0004e5b4  (6 bytes)

int FUN_ram_0004e5b4(int param_1)

{
  return (int)*(short *)(param_1 + 0x17e);
}


/* ---- disassembly ----
ram:0004e5b4  ld.h 0x17e[r6],r10
ram:0004e5b8  jmp [lp]
*/
