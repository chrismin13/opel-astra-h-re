// FUN_ram_000ad384 @ ram:000ad384  (22 bytes)

void FUN_ram_000ad384(int param_1)

{
  FUN_ram_00008d16((param_1 * 1000 + 999U) / 1000);
  return;
}


/* ---- disassembly ----
ram:000ad384  movea 0x3e8,r0,r16
ram:000ad388  mul r6,r16,r0
ram:000ad38c  movea 0x3e8,r0,r15
ram:000ad390  addi 0x3e7,r16,r6
ram:000ad394  divh r15,r6
ram:000ad396  jr 0x00008d16
*/
