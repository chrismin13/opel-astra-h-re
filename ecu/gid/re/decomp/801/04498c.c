// FUN_ram_0004498c @ ram:0004498c  (32 bytes)

int FUN_ram_0004498c(int param_1)

{
  return (int)(short)((uint)(int)*(short *)(param_1 + 0x132) / 100);
}


/* ---- disassembly ----
ram:0004498c  movea 0x12c,r6,r16
ram:00044990  addi 0x6,r16,r17
ram:00044994  ld.h 0x0[r17],r15
ram:00044998  movea 0x64,r0,r13
ram:0004499c  mov r15,r14
ram:0004499e  divh r13,r14
ram:000449a0  mov r14,r12
ram:000449a2  sxh r12
ram:000449a4  mov r12,r11
ram:000449a6  sxh r11
ram:000449a8  mov r11,r10
ram:000449aa  jmp [lp]
*/
