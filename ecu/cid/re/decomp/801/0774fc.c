// CAbsConsumption_PrintValueString @ ram:000774fc  (64 bytes)

/* %d.%d */

void CAbsConsumption_PrintValueString(int param_1)

{
  uint uVar1;
  
  uVar1 = CAbsConsumption_InTenths(param_1);
  sprintf(param_1 + 0xc,"%d.%d",uVar1 / 10,uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:000774fc  add -0x8,sp
ram:000774fe  st.w lp,0x4[sp]
ram:00077502  st.w r29,0x0[sp]
ram:00077506  mov r6,r29
ram:00077508  mov r29,r6
ram:0007750a  jarl 0x00077060,lp
ram:0007750e  movea 0xc,r29,r6
ram:00077512  mov r10,r17
ram:00077514  mov 0xa,r16
ram:00077516  divu r16,r17,r0
ram:0007751a  mov r17,r8
ram:0007751c  mov r10,r14
ram:0007751e  mov 0xa,r13
ram:00077520  divu r13,r14,r15
ram:00077524  mov r15,r9
ram:00077526  mov 0xd14f0,r7
ram:0007752c  jarl 0x000b83e2,lp
ram:00077530  ld.w 0x4[sp],lp
ram:00077534  ld.w 0x0[sp],r29
ram:00077538  add 0x8,sp
ram:0007753a  jmp [lp]
*/
