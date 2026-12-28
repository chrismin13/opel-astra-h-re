// loader_wait @ ram:000a79de  (42 bytes)

/* (us) */

void loader_wait(uint param_1)

{
  do {
  } while (((uint)DAT_ram_fffff550 - (uint)DAT_ram_fffff550 & 0xffff) < (param_1 & 0xffff) >> 1);
  return;
}


/* ---- disassembly ----
ram:000a79de  zxh r6
ram:000a79e0  mov r6,r17
ram:000a79e2  shr 0x1,r17
ram:000a79e4  mov r17,r16
ram:000a79e6  mov r16,r15
ram:000a79e8  zxh r15
ram:000a79ea  mov r15,r16
ram:000a79ec  ld.hu -0xab0[r0],r15
ram:000a79f0  LAB_ram_000a79f0: ld.hu -0xab0[r0],r14
ram:000a79f4  mov r15,r13
ram:000a79f6  mov r14,r12
ram:000a79f8  sub r13,r12
ram:000a79fa  mov r12,r11
ram:000a79fc  zxh r11
ram:000a79fe  mov r11,r10
ram:000a7a00  mov r16,r17
ram:000a7a02  cmp r17,r10
ram:000a7a04  bc 0x000a79f0
ram:000a7a06  jmp [lp]
*/
