// CAvgConsumption_PrintValueString @ ram:000776ce  (64 bytes)

/* %d.%d */

void CAvgConsumption_PrintValueString(int param_1)

{
  uint uVar1;
  
  uVar1 = CAvgConsumption_Calc(param_1);
  sprintf(param_1 + 0xc,"%d.%d",uVar1 / 10,(int)uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:000776ce  add -0x8,sp
ram:000776d0  st.w lp,0x4[sp]
ram:000776d4  st.w r29,0x0[sp]
ram:000776d8  mov r6,r29
ram:000776da  mov r29,r6
ram:000776dc  jarl 0x0007712c,lp
ram:000776e0  movea 0xc,r29,r6
ram:000776e4  mov 0xa,r16
ram:000776e6  mov r10,r15
ram:000776e8  divh r16,r15
ram:000776ea  mov r15,r17
ram:000776ec  mov r17,r8
ram:000776ee  mov 0xa,r13
ram:000776f0  mov r10,r12
ram:000776f2  divh r13,r12,r14
ram:000776f6  mov r14,r9
ram:000776f8  mov 0xd0584,r7
ram:000776fe  jarl 0x000b7532,lp
ram:00077702  ld.w 0x4[sp],lp
ram:00077706  ld.w 0x0[sp],r29
ram:0007770a  add 0x8,sp
ram:0007770c  jmp [lp]
*/
