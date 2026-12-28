// FUN_ram_0000f96c @ ram:0000f96c  (22 bytes)

void FUN_ram_0000f96c(int param_1)

{
  (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xef;
  return;
}


/* ---- disassembly ----
ram:0000f96c  mov r6,r16
ram:0000f96e  shl 0x2,r16
ram:0000f970  mov r16,r17
ram:0000f972  mov 0x100307c,r14
ram:0000f978  mov r17,r15
ram:0000f97a  add r14,r15
ram:0000f97c  clr1 0x4,0x1[r15]
ram:0000f980  jmp [lp]
*/
