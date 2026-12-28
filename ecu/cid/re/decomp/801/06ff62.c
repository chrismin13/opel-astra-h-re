// CRollingCounter_Init @ ram:0006ff62  (158 bytes)

/* Start value of a counter that is received on CAN */

void CRollingCounter_Init(undefined2 *param_1)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  (**(code **)(*(int *)(param_1 + 8) + 0x1c))
            (&uStack_a,(int)*(short *)(*(int *)(param_1 + 8) + 0x18) + (int)param_1,param_1 + 2);
  *(undefined1 *)((int)param_1 + 0xd) = uStack_a;
  param_1[1] = param_1[2];
  *param_1 = param_1[2];
  (**(code **)(*(int *)(param_1 + 8) + 0x24))
            (&uStack_9,(int)*(short *)(*(int *)(param_1 + 8) + 0x20) + (int)param_1,param_1 + 6);
  *(undefined4 *)(param_1 + 4) = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0x14))
            ((int)*(short *)(*(int *)(param_1 + 8) + 0x10) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:0006ff62  add -0xc,sp
ram:0006ff64  st.w lp,0x8[sp]
ram:0006ff68  st.w r29,0x4[sp]
ram:0006ff6c  mov r6,r29
ram:0006ff6e  ld.w 0x10[r29],r12
ram:0006ff72  addi 0x18,r12,r12
ram:0006ff76  ld.h 0x0[r12],r16
ram:0006ff7a  mov r16,r17
ram:0006ff7c  add r29,r17
ram:0006ff7e  mov r17,r7
ram:0006ff80  movea 0x4,r29,r8
ram:0006ff84  movea 0x2,sp,r6
ram:0006ff88  ld.w 0x4[r12],r15
ram:0006ff8c  mov 0x6ff94,lp
ram:0006ff92  jmp [r15]
ram:0006ff94  ld.bu 0x2[sp],r14
ram:0006ff98  st.b r14,0xd[r29]
ram:0006ff9c  ld.hu 0x4[r29],r13
ram:0006ffa0  st.h r13,0x2[r29]
ram:0006ffa4  ld.hu 0x4[r29],r12
ram:0006ffa8  st.h r12,0x0[r29]
ram:0006ffac  ld.w 0x10[r29],r12
ram:0006ffb0  addi 0x20,r12,r12
ram:0006ffb4  ld.h 0x0[r12],r10
ram:0006ffb8  mov r10,r11
ram:0006ffba  add r29,r11
ram:0006ffbc  mov r11,r7
ram:0006ffbe  movea 0xc,r29,r8
ram:0006ffc2  movea 0x3,sp,r6
ram:0006ffc6  ld.w 0x4[r12],r17
ram:0006ffca  mov 0x6ffd2,lp
ram:0006ffd0  jmp [r17]
ram:0006ffd2  st.w r0,0x8[r29]
ram:0006ffd6  ld.w 0x10[r29],r12
ram:0006ffda  addi 0x10,r12,r12
ram:0006ffde  ld.h 0x0[r12],r15
ram:0006ffe2  mov r15,r16
ram:0006ffe4  add r29,r16
ram:0006ffe6  mov r16,r6
ram:0006ffe8  ld.w 0x4[r12],r14
ram:0006ffec  mov 0x6fff4,lp
ram:0006fff2  jmp [r14]
ram:0006fff4  ld.w 0x8[sp],lp
ram:0006fff8  ld.w 0x4[sp],r29
ram:0006fffc  add 0xc,sp
ram:0006fffe  jmp [lp]
*/
