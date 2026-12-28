// Isf_SetState @ ram:0009fad4  (56 bytes)

/* State per partner */

void Isf_SetState(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Isf_PartnerIndex(param_1);
  (&isf_state)[iVar1] = param_2;
  return;
}


/* ---- disassembly ----
ram:0009fad4  add -0x8,sp
ram:0009fad6  st.w lp,0x4[sp]
ram:0009fada  st.w r29,0x0[sp]
ram:0009fade  mov r6,r10
ram:0009fae0  zxb r10
ram:0009fae2  mov r7,r29
ram:0009fae4  mov r10,r17
ram:0009fae6  mov r17,r6
ram:0009fae8  jarl 0x0009fb3e,lp
ram:0009faec  mov r10,r15
ram:0009faee  shl 0x2,r15
ram:0009faf0  mov r15,r16
ram:0009faf2  mov 0x10c1aac,r13
ram:0009faf8  mov r16,r14
ram:0009fafa  add r13,r14
ram:0009fafc  st.w r29,0x0[r14]
ram:0009fb00  ld.w 0x4[sp],lp
ram:0009fb04  ld.w 0x0[sp],r29
ram:0009fb08  add 0x8,sp
ram:0009fb0a  jmp [lp]
*/
