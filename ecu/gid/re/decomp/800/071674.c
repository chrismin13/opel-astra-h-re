// FUN_ram_00071674 @ ram:00071674  (158 bytes)

void FUN_ram_00071674(undefined2 *param_1)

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
ram:00071674  add -0xc,sp
ram:00071676  st.w lp,0x8[sp]
ram:0007167a  st.w r29,0x4[sp]
ram:0007167e  mov r6,r29
ram:00071680  ld.w 0x10[r29],r12
ram:00071684  addi 0x18,r12,r12
ram:00071688  ld.h 0x0[r12],r16
ram:0007168c  mov r16,r17
ram:0007168e  add r29,r17
ram:00071690  mov r17,r7
ram:00071692  movea 0x4,r29,r8
ram:00071696  movea 0x2,sp,r6
ram:0007169a  ld.w 0x4[r12],r15
ram:0007169e  mov 0x716a6,lp
ram:000716a4  jmp [r15]
ram:000716a6  ld.bu 0x2[sp],r14
ram:000716aa  st.b r14,0xd[r29]
ram:000716ae  ld.hu 0x4[r29],r13
ram:000716b2  st.h r13,0x2[r29]
ram:000716b6  ld.hu 0x4[r29],r12
ram:000716ba  st.h r12,0x0[r29]
ram:000716be  ld.w 0x10[r29],r12
ram:000716c2  addi 0x20,r12,r12
ram:000716c6  ld.h 0x0[r12],r10
ram:000716ca  mov r10,r11
ram:000716cc  add r29,r11
ram:000716ce  mov r11,r7
ram:000716d0  movea 0xc,r29,r8
ram:000716d4  movea 0x3,sp,r6
ram:000716d8  ld.w 0x4[r12],r17
ram:000716dc  mov 0x716e4,lp
ram:000716e2  jmp [r17]
ram:000716e4  st.w r0,0x8[r29]
ram:000716e8  ld.w 0x10[r29],r12
ram:000716ec  addi 0x10,r12,r12
ram:000716f0  ld.h 0x0[r12],r15
ram:000716f4  mov r15,r16
ram:000716f6  add r29,r16
ram:000716f8  mov r16,r6
ram:000716fa  ld.w 0x4[r12],r14
ram:000716fe  mov 0x71706,lp
ram:00071704  jmp [r14]
ram:00071706  ld.w 0x8[sp],lp
ram:0007170a  ld.w 0x4[sp],r29
ram:0007170e  add 0xc,sp
ram:00071710  jmp [lp]
*/
