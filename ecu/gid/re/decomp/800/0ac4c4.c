// FUN_ram_000ac4c4 @ ram:000ac4c4  (22 bytes)

void FUN_ram_000ac4c4(int param_1)

{
  FUN_ram_00008d16((param_1 * 1000 + 999U) / 1000);
  return;
}


/* ---- disassembly ----
ram:000ac4c4  movea 0x3e8,r0,r16
ram:000ac4c8  mul r6,r16,r0
ram:000ac4cc  movea 0x3e8,r0,r15
ram:000ac4d0  addi 0x3e7,r16,r6
ram:000ac4d4  divh r15,r6
ram:000ac4d6  jr 0x00008d16
*/
