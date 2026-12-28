// FUN_ram_000a9a26 @ ram:000a9a26  (42 bytes)

void FUN_ram_000a9a26(uint param_1)

{
  do {
  } while (((uint)DAT_ram_fffff550 - (uint)DAT_ram_fffff550 & 0xffff) < (param_1 & 0xffff) >> 1);
  return;
}


/* ---- disassembly ----
ram:000a9a26  zxh r6
ram:000a9a28  mov r6,r17
ram:000a9a2a  shr 0x1,r17
ram:000a9a2c  mov r17,r16
ram:000a9a2e  mov r16,r15
ram:000a9a30  zxh r15
ram:000a9a32  mov r15,r16
ram:000a9a34  ld.hu -0xab0[r0],r15
ram:000a9a38  LAB_ram_000a9a38: ld.hu -0xab0[r0],r14
ram:000a9a3c  mov r15,r13
ram:000a9a3e  mov r14,r12
ram:000a9a40  sub r13,r12
ram:000a9a42  mov r12,r11
ram:000a9a44  zxh r11
ram:000a9a46  mov r11,r10
ram:000a9a48  mov r16,r17
ram:000a9a4a  cmp r17,r10
ram:000a9a4c  bc 0x000a9a38
ram:000a9a4e  jmp [lp]
*/
