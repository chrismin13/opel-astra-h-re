// FUN_ram_00047bb0 @ ram:00047bb0  (50 bytes)

uint FUN_ram_00047bb0(int param_1,uint param_2)

{
  return (int)*(short *)(param_1 + 0x82) +
         ((int)*(short *)(param_1 + 0x80) * (param_2 & 0xffff) + 0x32) / 100 & 0xffff;
}


/* ---- disassembly ----
ram:00047bb0  zxh r7
ram:00047bb2  ld.h 0x80[r6],r17
ram:00047bb6  mov r17,r15
ram:00047bb8  mulu r7,r15,r0
ram:00047bbc  mov r15,r16
ram:00047bbe  addi 0x32,r16,r14
ram:00047bc2  mov r14,r13
ram:00047bc4  movea 0x64,r0,r12
ram:00047bc8  divu r12,r13,r0
ram:00047bcc  ld.h 0x82[r6],r11
ram:00047bd0  mov r11,r10
ram:00047bd2  add r13,r10
ram:00047bd4  mov r10,r17
ram:00047bd6  zxh r17
ram:00047bd8  mov r17,r16
ram:00047bda  mov r16,r11
ram:00047bdc  zxh r11
ram:00047bde  mov r11,r10
ram:00047be0  jmp [lp]
*/
