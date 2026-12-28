// FUN_ram_0006065e @ ram:0006065e  (6 bytes)

int FUN_ram_0006065e(int param_1)

{
  return (int)*(short *)(param_1 + 0xd4);
}


/* ---- disassembly ----
ram:0006065e  ld.h 0xd4[r6],r10
ram:00060662  jmp [lp]
*/
