// CTripDistance_StartAccumulate @ ram:00073a0e  (72 bytes)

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
ram:00073a0e  add -0x8,sp
ram:00073a10  st.w lp,0x4[sp]
ram:00073a14  st.w r29,0x0[sp]
ram:00073a18  mov r6,r29
ram:00073a1a  movea 0x74,r29,r6
ram:00073a1e  jarl 0x0007a5b8,lp
ram:00073a22  mov r29,r6
ram:00073a24  jarl 0x00073c78,lp
ram:00073a28  movea 0xc,r29,r6
ram:00073a2c  mov r10,r17
ram:00073a2e  mov 0xa,r16
ram:00073a30  divu r16,r17,r0
ram:00073a34  mov r17,r8
ram:00073a36  mov r10,r14
ram:00073a38  mov 0xa,r13
ram:00073a3a  divu r13,r14,r15
ram:00073a3e  mov r15,r9
ram:00073a40  mov 0xcf430,r7
ram:00073a46  jarl 0x000b7532,lp
ram:00073a4a  ld.w 0x4[sp],lp
ram:00073a4e  ld.w 0x0[sp],r29
ram:00073a52  add 0x8,sp
ram:00073a54  jmp [lp]
*/
