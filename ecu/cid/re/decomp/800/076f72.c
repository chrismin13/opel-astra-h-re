// CAbsConsumption_PrintValueString @ ram:00076f72  (64 bytes)

/* %d.%d */

void CAbsConsumption_PrintValueString(int param_1)

{
  uint uVar1;
  
  uVar1 = CAbsConsumption_InTenths(param_1);
  sprintf(param_1 + 0xc,"%d.%d",uVar1 / 10,uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00076f72  add -0x8,sp
ram:00076f74  st.w lp,0x4[sp]
ram:00076f78  st.w r29,0x0[sp]
ram:00076f7c  mov r6,r29
ram:00076f7e  mov r29,r6
ram:00076f80  jarl 0x00076ad6,lp
ram:00076f84  movea 0xc,r29,r6
ram:00076f88  mov r10,r17
ram:00076f8a  mov 0xa,r16
ram:00076f8c  divu r16,r17,r0
ram:00076f90  mov r17,r8
ram:00076f92  mov r10,r14
ram:00076f94  mov 0xa,r13
ram:00076f96  divu r13,r14,r15
ram:00076f9a  mov r15,r9
ram:00076f9c  mov 0xd049c,r7
ram:00076fa2  jarl 0x000b7532,lp
ram:00076fa6  ld.w 0x4[sp],lp
ram:00076faa  ld.w 0x0[sp],r29
ram:00076fae  add 0x8,sp
ram:00076fb0  jmp [lp]
*/
