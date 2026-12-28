// FUN_ram_00060624 @ ram:00060624  (6 bytes)

int FUN_ram_00060624(int param_1)

{
  return (int)*(short *)(param_1 + 0xd4);
}


/* ---- disassembly ----
ram:00060624  ld.h 0xd4[r6],r10
ram:00060628  jmp [lp]
*/
