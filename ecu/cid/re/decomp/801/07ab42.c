// CCounterInput_Restart @ ram:0007ab42  (92 bytes)

/* Starts again at the present count */

void CCounterInput_Restart(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x24))
                    (*(short *)(*(int *)(param_1 + 4) + 0x20) + param_1);
  *(undefined2 *)(param_1 + 0x10) = uVar1;
  (**(code **)(*(int *)(param_1 + 4) + 0x2c))
            (*(short *)(*(int *)(param_1 + 4) + 0x28) + param_1,0,1);
  return;
}


/* ---- disassembly ----
ram:0007ab42  add -0x8,sp
ram:0007ab44  st.w lp,0x4[sp]
ram:0007ab48  st.w r29,0x0[sp]
ram:0007ab4c  mov r6,r29
ram:0007ab4e  ld.w 0x4[r29],r10
ram:0007ab52  addi 0x20,r10,r10
ram:0007ab56  ld.h 0x0[r10],r16
ram:0007ab5a  mov r16,r17
ram:0007ab5c  add r29,r17
ram:0007ab5e  mov r17,r6
ram:0007ab60  ld.w 0x4[r10],r15
ram:0007ab64  mov 0x7ab6c,lp
ram:0007ab6a  jmp [r15]
ram:0007ab6c  st.h r10,0x10[r29]
ram:0007ab70  ld.w 0x4[r29],r10
ram:0007ab74  addi 0x28,r10,r10
ram:0007ab78  ld.h 0x0[r10],r13
ram:0007ab7c  mov r13,r14
ram:0007ab7e  add r29,r14
ram:0007ab80  mov r14,r6
ram:0007ab82  mov 0x0,r7
ram:0007ab84  mov 0x1,r8
ram:0007ab86  ld.w 0x4[r10],r12
ram:0007ab8a  mov 0x7ab92,lp
ram:0007ab90  jmp [r12]
ram:0007ab92  ld.w 0x4[sp],lp
ram:0007ab96  ld.w 0x0[sp],r29
ram:0007ab9a  add 0x8,sp
ram:0007ab9c  jmp [lp]
*/
