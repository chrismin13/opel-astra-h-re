// FUN_ram_0004f79a @ ram:0004f79a  (16 bytes)

void FUN_ram_0004f79a(int param_1)

{
  if (*(char *)(param_1 + 0x188) != '\0') {
    FUN_ram_0004f666();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0004f79a  mov r6,r7
ram:0004f79c  ld.bu 0x188[r7],r17
ram:0004f7a0  cmp r0,r17
ram:0004f7a2  be 0x0004f7a8
ram:0004f7a4  jr 0x0004f666
ram:0004f7a8  LAB_ram_0004f7a8: jmp [lp]
*/
