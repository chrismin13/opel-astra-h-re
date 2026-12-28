// FUN_ram_00079352 @ ram:00079352  (88 bytes)

void FUN_ram_00079352(int param_1)

{
  int iVar1;
  undefined2 uStack_6;
  
  uStack_6 = (undefined2)(*(uint *)(param_1 + 0xd4) / 500);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  FUN_ram_0006a756(*(undefined2 *)(iVar1 + 6),&uStack_6,2);
  return;
}


/* ---- disassembly ----
ram:00079352  add -0x8,sp
ram:00079354  st.w lp,0x4[sp]
ram:00079358  mov r6,r11
ram:0007935a  ld.w 0xd4[r11],r16
ram:0007935e  mov r16,r17
ram:00079360  movea 0x1f4,r0,r15
ram:00079364  divu r15,r17,r0
ram:00079368  mov r17,r14
ram:0007936a  zxh r14
ram:0007936c  st.h r14,0x2[sp]
ram:00079370  ld.w 0x64[r11],r10
ram:00079374  addi 0x60,r10,r10
ram:00079378  ld.h 0x0[r10],r12
ram:0007937c  mov r12,r13
ram:0007937e  add r11,r13
ram:00079380  mov r13,r6
ram:00079382  ld.w 0x8[r11],r7
ram:00079386  ld.w 0x4[r10],r11
ram:0007938a  mov 0x79392,lp
ram:00079390  jmp [r11]
ram:00079392  ld.hu 0x6[r10],r10
ram:00079396  mov r10,r6
ram:00079398  movea 0x2,sp,r7
ram:0007939c  mov 0x2,r8
ram:0007939e  jarl 0x0006a756,lp
ram:000793a2  ld.w 0x4[sp],lp
ram:000793a6  add 0x8,sp
ram:000793a8  jmp [lp]
*/
