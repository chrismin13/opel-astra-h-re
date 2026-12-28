// Isf_SetState @ ram:000a0986  (56 bytes)

/* State per partner */

void Isf_SetState(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Isf_PartnerIndex(param_1);
  (&isf_state)[iVar1] = param_2;
  return;
}


/* ---- disassembly ----
ram:000a0986  add -0x8,sp
ram:000a0988  st.w lp,0x4[sp]
ram:000a098c  st.w r29,0x0[sp]
ram:000a0990  mov r6,r10
ram:000a0992  zxb r10
ram:000a0994  mov r7,r29
ram:000a0996  mov r10,r17
ram:000a0998  mov r17,r6
ram:000a099a  jarl 0x000a09f0,lp
ram:000a099e  mov r10,r15
ram:000a09a0  shl 0x2,r15
ram:000a09a2  mov r15,r16
ram:000a09a4  mov 0x10c23d4,r13
ram:000a09aa  mov r16,r14
ram:000a09ac  add r13,r14
ram:000a09ae  st.w r29,0x0[r14]
ram:000a09b2  ld.w 0x4[sp],lp
ram:000a09b6  ld.w 0x0[sp],r29
ram:000a09ba  add 0x8,sp
ram:000a09bc  jmp [lp]
*/
