// CAvgConsumption_PrintValueString @ ram:00077c58  (64 bytes)

/* %d.%d */

void CAvgConsumption_PrintValueString(int param_1)

{
  uint uVar1;
  
  uVar1 = CAvgConsumption_Calc(param_1);
  sprintf(param_1 + 0xc,"%d.%d",uVar1 / 10,(int)uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00077c58  add -0x8,sp
ram:00077c5a  st.w lp,0x4[sp]
ram:00077c5e  st.w r29,0x0[sp]
ram:00077c62  mov r6,r29
ram:00077c64  mov r29,r6
ram:00077c66  jarl 0x000776b6,lp
ram:00077c6a  movea 0xc,r29,r6
ram:00077c6e  mov 0xa,r16
ram:00077c70  mov r10,r15
ram:00077c72  divh r16,r15
ram:00077c74  mov r15,r17
ram:00077c76  mov r17,r8
ram:00077c78  mov 0xa,r13
ram:00077c7a  mov r10,r12
ram:00077c7c  divh r13,r12,r14
ram:00077c80  mov r14,r9
ram:00077c82  mov 0xd15d8,r7
ram:00077c88  jarl 0x000b83e2,lp
ram:00077c8c  ld.w 0x4[sp],lp
ram:00077c90  ld.w 0x0[sp],r29
ram:00077c94  add 0x8,sp
ram:00077c96  jmp [lp]
*/
