// FUN_ram_00044adc @ ram:00044adc  (32 bytes)

int FUN_ram_00044adc(int param_1)

{
  return (int)(short)((uint)(int)*(short *)(param_1 + 0x12e) / 100);
}


/* ---- disassembly ----
ram:00044adc  movea 0x128,r6,r16
ram:00044ae0  addi 0x6,r16,r17
ram:00044ae4  ld.h 0x0[r17],r15
ram:00044ae8  movea 0x64,r0,r13
ram:00044aec  mov r15,r14
ram:00044aee  divh r13,r14
ram:00044af0  mov r14,r12
ram:00044af2  sxh r12
ram:00044af4  mov r12,r11
ram:00044af6  sxh r11
ram:00044af8  mov r11,r10
ram:00044afa  jmp [lp]
*/
