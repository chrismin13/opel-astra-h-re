// FUN_ram_0009b51a @ ram:0009b51a  (82 bytes)

void FUN_ram_0009b51a(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00091972(param_1,0);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x7c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))
              ((int)*(short *)(**(int **)(param_1 + 0x7c) + 0x20) + *(int *)(param_1 + 0x7c));
  }
  return;
}


/* ---- disassembly ----
ram:0009b51a  add -0x8,sp
ram:0009b51c  st.w lp,0x4[sp]
ram:0009b520  st.w r29,0x0[sp]
ram:0009b524  mov r6,r29
ram:0009b526  mov r29,r6
ram:0009b528  mov 0x0,r7
ram:0009b52a  jarl 0x00091972,lp
ram:0009b52e  cmp r0,r10
ram:0009b530  be 0x0009b560
ram:0009b532  ld.w 0x7c[r29],r17
ram:0009b536  cmp r0,r17
ram:0009b538  be 0x0009b560
ram:0009b53a  ld.w 0x7c[r29],r16
ram:0009b53e  ld.w 0x0[r16],r10
ram:0009b542  addi 0x20,r10,r10
ram:0009b546  ld.h 0x0[r10],r14
ram:0009b54a  ld.w 0x7c[r29],r13
ram:0009b54e  mov r14,r15
ram:0009b550  add r13,r15
ram:0009b552  mov r15,r6
ram:0009b554  ld.w 0x4[r10],r12
ram:0009b558  mov 0x9b560,lp
ram:0009b55e  jmp [r12]
ram:0009b560  LAB_ram_0009b560: ld.w 0x4[sp],lp
ram:0009b564  ld.w 0x0[sp],r29
ram:0009b568  add 0x8,sp
ram:0009b56a  jmp [lp]
*/
