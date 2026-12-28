// FUN_ram_00023d78 @ ram:00023d78  (44 bytes)

uint FUN_ram_00023d78(uint param_1,int param_2,uint param_3)

{
  return (param_2 * (param_3 & 0xffff) + (param_1 & 0xffff) * 1000) / ((param_3 & 0xffff) + 1);
}


/* ---- disassembly ----
ram:00023d78  zxh r6
ram:00023d7a  zxh r8
ram:00023d7c  movea 0x3e8,r0,r15
ram:00023d80  mov r15,r16
ram:00023d82  mulu r6,r16,r0
ram:00023d86  mov r16,r17
ram:00023d88  mov r7,r13
ram:00023d8a  mulu r8,r13,r0
ram:00023d8e  mov r13,r14
ram:00023d90  mov r14,r12
ram:00023d92  add r17,r12
ram:00023d94  mov r8,r11
ram:00023d96  addi 0x1,r11,r10
ram:00023d9a  mov r12,r11
ram:00023d9c  divu r10,r11,r0
ram:00023da0  mov r11,r10
ram:00023da2  jmp [lp]
*/
