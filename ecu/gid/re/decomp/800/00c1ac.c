// FUN_ram_0000c1ac @ ram:0000c1ac  (22 bytes)

void FUN_ram_0000c1ac(int param_1)

{
  (&DAT_ram_01044e14)[param_1 * 4] = (&DAT_ram_01044e14)[param_1 * 4] | 8;
  return;
}


/* ---- disassembly ----
ram:0000c1ac  mov r6,r16
ram:0000c1ae  shl 0x2,r16
ram:0000c1b0  mov r16,r17
ram:0000c1b2  mov 0x1044e14,r14
ram:0000c1b8  mov r17,r15
ram:0000c1ba  add r14,r15
ram:0000c1bc  set1 0x3,0x0[r15]
ram:0000c1c0  jmp [lp]
*/
