// loader_wait @ ram:000a8890  (42 bytes)

/* (us) */

void loader_wait(uint param_1)

{
  do {
  } while (((uint)DAT_ram_fffff550 - (uint)DAT_ram_fffff550 & 0xffff) < (param_1 & 0xffff) >> 1);
  return;
}


/* ---- disassembly ----
ram:000a8890  zxh r6
ram:000a8892  mov r6,r17
ram:000a8894  shr 0x1,r17
ram:000a8896  mov r17,r16
ram:000a8898  mov r16,r15
ram:000a889a  zxh r15
ram:000a889c  mov r15,r16
ram:000a889e  ld.hu -0xab0[r0],r15
ram:000a88a2  LAB_ram_000a88a2: ld.hu -0xab0[r0],r14
ram:000a88a6  mov r15,r13
ram:000a88a8  mov r14,r12
ram:000a88aa  sub r13,r12
ram:000a88ac  mov r12,r11
ram:000a88ae  zxh r11
ram:000a88b0  mov r11,r10
ram:000a88b2  mov r16,r17
ram:000a88b4  cmp r17,r10
ram:000a88b6  bc 0x000a88a2
ram:000a88b8  jmp [lp]
*/
