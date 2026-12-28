// FUN_ram_00023d40 @ ram:00023d40  (44 bytes)

uint FUN_ram_00023d40(uint param_1,int param_2,uint param_3)

{
  return (param_2 * (param_3 & 0xffff) + (param_1 & 0xffff) * 1000) / ((param_3 & 0xffff) + 1);
}


/* ---- disassembly ----
ram:00023d40  zxh r6
ram:00023d42  zxh r8
ram:00023d44  movea 0x3e8,r0,r15
ram:00023d48  mov r15,r16
ram:00023d4a  mulu r6,r16,r0
ram:00023d4e  mov r16,r17
ram:00023d50  mov r7,r13
ram:00023d52  mulu r8,r13,r0
ram:00023d56  mov r13,r14
ram:00023d58  mov r14,r12
ram:00023d5a  add r17,r12
ram:00023d5c  mov r8,r11
ram:00023d5e  addi 0x1,r11,r10
ram:00023d62  mov r12,r11
ram:00023d64  divu r10,r11,r0
ram:00023d68  mov r11,r10
ram:00023d6a  jmp [lp]
*/
