// FUN_ram_0009a750 @ ram:0009a750  (82 bytes)

void FUN_ram_0009a750(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00090fac(param_1,0);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x7c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))
              ((int)*(short *)(**(int **)(param_1 + 0x7c) + 0x20) + *(int *)(param_1 + 0x7c));
  }
  return;
}


/* ---- disassembly ----
ram:0009a750  add -0x8,sp
ram:0009a752  st.w lp,0x4[sp]
ram:0009a756  st.w r29,0x0[sp]
ram:0009a75a  mov r6,r29
ram:0009a75c  mov r29,r6
ram:0009a75e  mov 0x0,r7
ram:0009a760  jarl 0x00090fac,lp
ram:0009a764  cmp r0,r10
ram:0009a766  be 0x0009a796
ram:0009a768  ld.w 0x7c[r29],r17
ram:0009a76c  cmp r0,r17
ram:0009a76e  be 0x0009a796
ram:0009a770  ld.w 0x7c[r29],r16
ram:0009a774  ld.w 0x0[r16],r10
ram:0009a778  addi 0x20,r10,r10
ram:0009a77c  ld.h 0x0[r10],r14
ram:0009a780  ld.w 0x7c[r29],r13
ram:0009a784  mov r14,r15
ram:0009a786  add r13,r15
ram:0009a788  mov r15,r6
ram:0009a78a  ld.w 0x4[r10],r12
ram:0009a78e  mov 0x9a796,lp
ram:0009a794  jmp [r12]
ram:0009a796  LAB_ram_0009a796: ld.w 0x4[sp],lp
ram:0009a79a  ld.w 0x0[sp],r29
ram:0009a79e  add 0x8,sp
ram:0009a7a0  jmp [lp]
*/
