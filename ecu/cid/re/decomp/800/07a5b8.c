// CCounterInput_Restart @ ram:0007a5b8  (92 bytes)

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
ram:0007a5b8  add -0x8,sp
ram:0007a5ba  st.w lp,0x4[sp]
ram:0007a5be  st.w r29,0x0[sp]
ram:0007a5c2  mov r6,r29
ram:0007a5c4  ld.w 0x4[r29],r10
ram:0007a5c8  addi 0x20,r10,r10
ram:0007a5cc  ld.h 0x0[r10],r16
ram:0007a5d0  mov r16,r17
ram:0007a5d2  add r29,r17
ram:0007a5d4  mov r17,r6
ram:0007a5d6  ld.w 0x4[r10],r15
ram:0007a5da  mov 0x7a5e2,lp
ram:0007a5e0  jmp [r15]
ram:0007a5e2  st.h r10,0x10[r29]
ram:0007a5e6  ld.w 0x4[r29],r10
ram:0007a5ea  addi 0x28,r10,r10
ram:0007a5ee  ld.h 0x0[r10],r13
ram:0007a5f2  mov r13,r14
ram:0007a5f4  add r29,r14
ram:0007a5f6  mov r14,r6
ram:0007a5f8  mov 0x0,r7
ram:0007a5fa  mov 0x1,r8
ram:0007a5fc  ld.w 0x4[r10],r12
ram:0007a600  mov 0x7a608,lp
ram:0007a606  jmp [r12]
ram:0007a608  ld.w 0x4[sp],lp
ram:0007a60c  ld.w 0x0[sp],r29
ram:0007a610  add 0x8,sp
ram:0007a612  jmp [lp]
*/
