// CFuSettings_Execute @ ram:00098bb2  (82 bytes)

/* Every 300 ms while shown: clock and changes */

void CFuSettings_Execute(int param_1)

{
  int iVar1;
  
  iVar1 = CFuBase_IsShown(param_1,0);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x7c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))
              ((int)*(short *)(**(int **)(param_1 + 0x7c) + 0x20) + *(int *)(param_1 + 0x7c));
  }
  return;
}


/* ---- disassembly ----
ram:00098bb2  add -0x8,sp
ram:00098bb4  st.w lp,0x4[sp]
ram:00098bb8  st.w r29,0x0[sp]
ram:00098bbc  mov r6,r29
ram:00098bbe  mov r29,r6
ram:00098bc0  mov 0x0,r7
ram:00098bc2  jarl 0x0008f6b8,lp
ram:00098bc6  cmp r0,r10
ram:00098bc8  be 0x00098bf8
ram:00098bca  ld.w 0x7c[r29],r17
ram:00098bce  cmp r0,r17
ram:00098bd0  be 0x00098bf8
ram:00098bd2  ld.w 0x7c[r29],r16
ram:00098bd6  ld.w 0x0[r16],r10
ram:00098bda  addi 0x20,r10,r10
ram:00098bde  ld.h 0x0[r10],r14
ram:00098be2  ld.w 0x7c[r29],r13
ram:00098be6  mov r14,r15
ram:00098be8  add r13,r15
ram:00098bea  mov r15,r6
ram:00098bec  ld.w 0x4[r10],r12
ram:00098bf0  mov 0x98bf8,lp
ram:00098bf6  jmp [r12]
ram:00098bf8  LAB_ram_00098bf8: ld.w 0x4[sp],lp
ram:00098bfc  ld.w 0x0[sp],r29
ram:00098c00  add 0x8,sp
ram:00098c02  jmp [lp]
*/
