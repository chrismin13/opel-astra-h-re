// CTripDistance_StartAccumulate @ ram:00073f98  (72 bytes)

/* Prints distance %d.%d (0.1 km) */

void CTripDistance_StartAccumulate(int param_1)

{
  uint uVar1;
  
  CCounterInput_Restart(param_1 + 0x74);
  uVar1 = CTripDistance_InTenths(param_1);
  sprintf(param_1 + 0xc,"%d.%d",uVar1 / 10,uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00073f98  add -0x8,sp
ram:00073f9a  st.w lp,0x4[sp]
ram:00073f9e  st.w r29,0x0[sp]
ram:00073fa2  mov r6,r29
ram:00073fa4  movea 0x74,r29,r6
ram:00073fa8  jarl 0x0007ab42,lp
ram:00073fac  mov r29,r6
ram:00073fae  jarl 0x00074202,lp
ram:00073fb2  movea 0xc,r29,r6
ram:00073fb6  mov r10,r17
ram:00073fb8  mov 0xa,r16
ram:00073fba  divu r16,r17,r0
ram:00073fbe  mov r17,r8
ram:00073fc0  mov r10,r14
ram:00073fc2  mov 0xa,r13
ram:00073fc4  divu r13,r14,r15
ram:00073fc8  mov r15,r9
ram:00073fca  mov 0xd0484,r7
ram:00073fd0  jarl 0x000b83e2,lp
ram:00073fd4  ld.w 0x4[sp],lp
ram:00073fd8  ld.w 0x0[sp],r29
ram:00073fdc  add 0x8,sp
ram:00073fde  jmp [lp]
*/
