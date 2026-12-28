// CFuSettings_Execute @ ram:00099a64  (82 bytes)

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
ram:00099a64  add -0x8,sp
ram:00099a66  st.w lp,0x4[sp]
ram:00099a6a  st.w r29,0x0[sp]
ram:00099a6e  mov r6,r29
ram:00099a70  mov r29,r6
ram:00099a72  mov 0x0,r7
ram:00099a74  jarl 0x00090166,lp
ram:00099a78  cmp r0,r10
ram:00099a7a  be 0x00099aaa
ram:00099a7c  ld.w 0x7c[r29],r17
ram:00099a80  cmp r0,r17
ram:00099a82  be 0x00099aaa
ram:00099a84  ld.w 0x7c[r29],r16
ram:00099a88  ld.w 0x0[r16],r10
ram:00099a8c  addi 0x20,r10,r10
ram:00099a90  ld.h 0x0[r10],r14
ram:00099a94  ld.w 0x7c[r29],r13
ram:00099a98  mov r14,r15
ram:00099a9a  add r13,r15
ram:00099a9c  mov r15,r6
ram:00099a9e  ld.w 0x4[r10],r12
ram:00099aa2  mov 0x99aaa,lp
ram:00099aa8  jmp [r12]
ram:00099aaa  LAB_ram_00099aaa: ld.w 0x4[sp],lp
ram:00099aae  ld.w 0x0[sp],r29
ram:00099ab2  add 0x8,sp
ram:00099ab4  jmp [lp]
*/
