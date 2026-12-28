// FUN_ram_00079170 @ ram:00079170  (126 bytes)

void FUN_ram_00079170(int param_1)

{
  int iVar1;
  undefined2 uStack_a;
  
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  uStack_a = (undefined2)(*(uint *)(param_1 + 0xac) / 1000);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  FUN_ram_0006a736(*(undefined2 *)(iVar1 + 4),&uStack_a,2);
  return;
}


/* ---- disassembly ----
ram:00079170  add -0xc,sp
ram:00079172  st.w lp,0x8[sp]
ram:00079176  st.w r29,0x4[sp]
ram:0007917a  mov r6,r29
ram:0007917c  ld.w 0x64[r29],r11
ram:00079180  addi 0xa8,r11,r11
ram:00079184  ld.h 0x0[r11],r16
ram:00079188  mov r16,r17
ram:0007918a  add r29,r17
ram:0007918c  mov r17,r6
ram:0007918e  ld.w 0x4[r11],r15
ram:00079192  mov 0x7919a,lp
ram:00079198  jmp [r15]
ram:0007919a  ld.w 0xac[r29],r13
ram:0007919e  mov r13,r14
ram:000791a0  movea 0x3e8,r0,r12
ram:000791a4  divu r12,r14,r0
ram:000791a8  mov r14,r11
ram:000791aa  zxh r11
ram:000791ac  st.h r11,0x2[sp]
ram:000791b0  ld.w 0x64[r29],r11
ram:000791b4  addi 0x60,r11,r11
ram:000791b8  ld.h 0x0[r11],r17
ram:000791bc  mov r17,r10
ram:000791be  add r29,r10
ram:000791c0  mov r10,r6
ram:000791c2  ld.w 0x8[r29],r7
ram:000791c6  ld.w 0x4[r11],r16
ram:000791ca  mov 0x791d2,lp
ram:000791d0  jmp [r16]
ram:000791d2  ld.hu 0x4[r10],r15
ram:000791d6  mov r15,r6
ram:000791d8  movea 0x2,sp,r7
ram:000791dc  mov 0x2,r8
ram:000791de  jarl 0x0006a736,lp
ram:000791e2  ld.w 0x8[sp],lp
ram:000791e6  ld.w 0x4[sp],r29
ram:000791ea  add 0xc,sp
ram:000791ec  jmp [lp]
*/
