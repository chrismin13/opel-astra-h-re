// FUN_ram_00043d7e @ ram:00043d7e  (54 bytes)

int FUN_ram_00043d7e(int param_1)

{
  return (int)(short)(((int)*(short *)(param_1 + 0x12a) + (int)*(short *)(param_1 + 0x128)) / 2);
}


/* ---- disassembly ----
ram:00043d7e  movea 0x7fff,r0,r10
ram:00043d82  ld.h 0x128[r6],r17
ram:00043d86  movea 0x128,r6,r15
ram:00043d8a  addi 0x2,r15,r16
ram:00043d8e  ld.h 0x0[r16],r14
ram:00043d92  mov r14,r10
ram:00043d94  add r17,r10
ram:00043d96  mov r10,r13
ram:00043d98  mov r13,r12
ram:00043d9a  shr 0x1f,r12
ram:00043d9c  mov r10,r11
ram:00043d9e  add r12,r11
ram:00043da0  mov r11,r10
ram:00043da2  sar 0x1,r10
ram:00043da4  mov r10,r17
ram:00043da6  sxh r17
ram:00043da8  mov r17,r10
ram:00043daa  mov r10,r16
ram:00043dac  mov r16,r11
ram:00043dae  sxh r11
ram:00043db0  mov r11,r10
ram:00043db2  jmp [lp]
*/
