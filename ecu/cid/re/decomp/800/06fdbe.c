// CRollingCounter_Init @ ram:0006fdbe  (158 bytes)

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
ram:0006fdbe  add -0xc,sp
ram:0006fdc0  st.w lp,0x8[sp]
ram:0006fdc4  st.w r29,0x4[sp]
ram:0006fdc8  mov r6,r29
ram:0006fdca  ld.w 0x10[r29],r12
ram:0006fdce  addi 0x18,r12,r12
ram:0006fdd2  ld.h 0x0[r12],r16
ram:0006fdd6  mov r16,r17
ram:0006fdd8  add r29,r17
ram:0006fdda  mov r17,r7
ram:0006fddc  movea 0x4,r29,r8
ram:0006fde0  movea 0x2,sp,r6
ram:0006fde4  ld.w 0x4[r12],r15
ram:0006fde8  mov 0x6fdf0,lp
ram:0006fdee  jmp [r15]
ram:0006fdf0  ld.bu 0x2[sp],r14
ram:0006fdf4  st.b r14,0xd[r29]
ram:0006fdf8  ld.hu 0x4[r29],r13
ram:0006fdfc  st.h r13,0x2[r29]
ram:0006fe00  ld.hu 0x4[r29],r12
ram:0006fe04  st.h r12,0x0[r29]
ram:0006fe08  ld.w 0x10[r29],r12
ram:0006fe0c  addi 0x20,r12,r12
ram:0006fe10  ld.h 0x0[r12],r10
ram:0006fe14  mov r10,r11
ram:0006fe16  add r29,r11
ram:0006fe18  mov r11,r7
ram:0006fe1a  movea 0xc,r29,r8
ram:0006fe1e  movea 0x3,sp,r6
ram:0006fe22  ld.w 0x4[r12],r17
ram:0006fe26  mov 0x6fe2e,lp
ram:0006fe2c  jmp [r17]
ram:0006fe2e  st.w r0,0x8[r29]
ram:0006fe32  ld.w 0x10[r29],r12
ram:0006fe36  addi 0x10,r12,r12
ram:0006fe3a  ld.h 0x0[r12],r15
ram:0006fe3e  mov r15,r16
ram:0006fe40  add r29,r16
ram:0006fe42  mov r16,r6
ram:0006fe44  ld.w 0x4[r12],r14
ram:0006fe48  mov 0x6fe50,lp
ram:0006fe4e  jmp [r14]
ram:0006fe50  ld.w 0x8[sp],lp
ram:0006fe54  ld.w 0x4[sp],r29
ram:0006fe58  add 0xc,sp
ram:0006fe5a  jmp [lp]
*/
