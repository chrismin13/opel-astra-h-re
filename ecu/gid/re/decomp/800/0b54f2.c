// FUN_ram_000b54f2 @ ram:000b54f2  (12 bytes)

int FUN_ram_000b54f2(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


/* ---- disassembly ----
ram:000b54f2  mov r6,r17
ram:000b54f4  sar 0x1f,r17
ram:000b54f6  mov r6,r10
ram:000b54f8  xor r17,r10
ram:000b54fa  sub r17,r10
ram:000b54fc  jmp [lp]
*/
