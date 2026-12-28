// FUN_ram_00047ca8 @ ram:00047ca8  (50 bytes)

uint FUN_ram_00047ca8(int param_1,uint param_2)

{
  return (int)*(short *)(param_1 + 0x82) +
         ((int)*(short *)(param_1 + 0x80) * (param_2 & 0xffff) + 0x32) / 100 & 0xffff;
}


/* ---- disassembly ----
ram:00047ca8  zxh r7
ram:00047caa  ld.h 0x80[r6],r17
ram:00047cae  mov r17,r15
ram:00047cb0  mulu r7,r15,r0
ram:00047cb4  mov r15,r16
ram:00047cb6  addi 0x32,r16,r14
ram:00047cba  mov r14,r13
ram:00047cbc  movea 0x64,r0,r12
ram:00047cc0  divu r12,r13,r0
ram:00047cc4  ld.h 0x82[r6],r11
ram:00047cc8  mov r11,r10
ram:00047cca  add r13,r10
ram:00047ccc  mov r10,r17
ram:00047cce  zxh r17
ram:00047cd0  mov r17,r16
ram:00047cd2  mov r16,r11
ram:00047cd4  zxh r11
ram:00047cd6  mov r11,r10
ram:00047cd8  jmp [lp]
*/
