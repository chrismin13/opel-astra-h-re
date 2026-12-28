// FUN_ram_000aa89e @ ram:000aa89e  (42 bytes)

void FUN_ram_000aa89e(uint param_1)

{
  do {
  } while (((uint)DAT_ram_fffff550 - (uint)DAT_ram_fffff550 & 0xffff) < (param_1 & 0xffff) >> 1);
  return;
}


/* ---- disassembly ----
ram:000aa89e  zxh r6
ram:000aa8a0  mov r6,r17
ram:000aa8a2  shr 0x1,r17
ram:000aa8a4  mov r17,r16
ram:000aa8a6  mov r16,r15
ram:000aa8a8  zxh r15
ram:000aa8aa  mov r15,r16
ram:000aa8ac  ld.hu -0xab0[r0],r15
ram:000aa8b0  LAB_ram_000aa8b0: ld.hu -0xab0[r0],r14
ram:000aa8b4  mov r15,r13
ram:000aa8b6  mov r14,r12
ram:000aa8b8  sub r13,r12
ram:000aa8ba  mov r12,r11
ram:000aa8bc  zxh r11
ram:000aa8be  mov r11,r10
ram:000aa8c0  mov r16,r17
ram:000aa8c2  cmp r17,r10
ram:000aa8c4  bc 0x000aa8b0
ram:000aa8c6  jmp [lp]
*/
