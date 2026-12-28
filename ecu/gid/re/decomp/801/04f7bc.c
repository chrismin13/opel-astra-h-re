// FUN_ram_0004f7bc @ ram:0004f7bc  (16 bytes)

void FUN_ram_0004f7bc(int param_1)

{
  if (*(char *)(param_1 + 0x188) != '\0') {
    FUN_ram_0004f688();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0004f7bc  mov r6,r7
ram:0004f7be  ld.bu 0x188[r7],r17
ram:0004f7c2  cmp r0,r17
ram:0004f7c4  be 0x0004f7ca
ram:0004f7c6  jr 0x0004f688
ram:0004f7ca  LAB_ram_0004f7ca: jmp [lp]
*/
