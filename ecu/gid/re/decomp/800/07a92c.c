// FUN_ram_0007a92c @ ram:0007a92c  (98 bytes)

void FUN_ram_0007a92c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x110) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 100),
     iVar1 = (**(code **)(iVar1 + 0x3c))((int)*(short *)(iVar1 + 0x38) + *(int *)(param_1 + 0x110)),
     iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x114) = param_2;
    FUN_ram_0008b624(param_1,*(undefined4 *)(param_1 + 0x114));
  }
  return;
}


/* ---- disassembly ----
ram:0007a92c  add -0xc,sp
ram:0007a92e  st.w lp,0x8[sp]
ram:0007a932  st.w r28,0x4[sp]
ram:0007a936  st.w r29,0x0[sp]
ram:0007a93a  mov r6,r29
ram:0007a93c  mov r7,r28
ram:0007a93e  ld.w 0x110[r29],r17
ram:0007a942  cmp r0,r17
ram:0007a944  be 0x0007a97e
ram:0007a946  ld.w 0x110[r29],r16
ram:0007a94a  ld.w 0x64[r16],r10
ram:0007a94e  addi 0x38,r10,r10
ram:0007a952  ld.h 0x0[r10],r14
ram:0007a956  ld.w 0x110[r29],r13
ram:0007a95a  mov r14,r15
ram:0007a95c  add r13,r15
ram:0007a95e  mov r15,r6
ram:0007a960  ld.w 0x4[r10],r12
ram:0007a964  mov 0x7a96c,lp
ram:0007a96a  jmp [r12]
ram:0007a96c  cmp r0,r10
ram:0007a96e  bne 0x0007a97e
ram:0007a970  st.w r28,0x114[r29]
ram:0007a974  mov r29,r6
ram:0007a976  ld.w 0x114[r29],r7
ram:0007a97a  jarl 0x0008b624,lp
ram:0007a97e  LAB_ram_0007a97e: ld.w 0x8[sp],lp
ram:0007a982  ld.w 0x0[sp],r29
ram:0007a986  ld.w 0x4[sp],r28
ram:0007a98a  add 0xc,sp
ram:0007a98c  jmp [lp]
*/
