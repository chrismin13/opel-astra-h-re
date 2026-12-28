// FUN_ram_00023362 @ ram:00023362  (58 bytes)

uint FUN_ram_00023362(int param_1)

{
  uint uVar1;
  
  if (param_1 < 7) {
    uVar1 = ((&DAT_ram_01003518)[param_1] + 500) / 1000 & 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00023362  mov 0x0,r10
ram:00023364  cmp 0x7,r6
ram:00023366  blt 0x0002336c
ram:00023368  mov 0x0,r10
ram:0002336a  br 0x00023392
ram:0002336c  LAB_ram_0002336c: mov r6,r15
ram:0002336e  shl 0x2,r15
ram:00023370  mov r15,r16
ram:00023372  mov 0x1003518,r13
ram:00023378  mov r16,r14
ram:0002337a  add r13,r14
ram:0002337c  ld.w 0x0[r14],r17
ram:00023380  addi 0x1f4,r17,r17
ram:00023384  mov r17,r12
ram:00023386  movea 0x3e8,r0,r11
ram:0002338a  divu r11,r12,r0
ram:0002338e  mov r12,r10
ram:00023390  zxh r10
ram:00023392  LAB_ram_00023392: mov r10,r17
ram:00023394  mov r17,r11
ram:00023396  zxh r11
ram:00023398  mov r11,r10
ram:0002339a  jmp [lp]
*/
