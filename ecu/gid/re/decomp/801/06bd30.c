// FUN_ram_0006bd30 @ ram:0006bd30  (36 bytes)

uint FUN_ram_0006bd30(uint param_1)

{
  return (param_1 & 0xffff) + ((param_1 & 0xffff) / 0x1e) * 2 + 0x20 & 0xffff;
}


/* ---- disassembly ----
ram:0006bd30  zxh r6
ram:0006bd32  mov r6,r10
ram:0006bd34  movea 0x1e,r0,r16
ram:0006bd38  mov r6,r15
ram:0006bd3a  divh r16,r15
ram:0006bd3c  mov r15,r17
ram:0006bd3e  mov r17,r13
ram:0006bd40  shl 0x1,r13
ram:0006bd42  mov r13,r14
ram:0006bd44  addi 0x20,r14,r12
ram:0006bd48  add r12,r10
ram:0006bd4a  zxh r10
ram:0006bd4c  mov r10,r11
ram:0006bd4e  zxh r11
ram:0006bd50  mov r11,r10
ram:0006bd52  jmp [lp]
*/
