// FUN_ram_000b63b2 @ ram:000b63b2  (12 bytes)

int FUN_ram_000b63b2(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


/* ---- disassembly ----
ram:000b63b2  mov r6,r17
ram:000b63b4  sar 0x1f,r17
ram:000b63b6  mov r6,r10
ram:000b63b8  xor r17,r10
ram:000b63ba  sub r17,r10
ram:000b63bc  jmp [lp]
*/
