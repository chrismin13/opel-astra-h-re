// Isf_GetState @ ram:000a09be  (50 bytes)

/* State per partner */

undefined4 Isf_GetState(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = Isf_PartnerIndex(param_1);
  return (&isf_state)[iVar1];
}


/* ---- disassembly ----
ram:000a09be  add -0x4,sp
ram:000a09c0  st.w lp,0x0[sp]
ram:000a09c4  mov r6,r10
ram:000a09c6  zxb r10
ram:000a09c8  mov r10,r17
ram:000a09ca  mov r17,r6
ram:000a09cc  jarl 0x000a09f0,lp
ram:000a09d0  mov r10,r11
ram:000a09d2  mov r11,r15
ram:000a09d4  shl 0x2,r15
ram:000a09d6  mov r15,r16
ram:000a09d8  mov 0x10c23d4,r13
ram:000a09de  mov r16,r14
ram:000a09e0  add r13,r14
ram:000a09e2  ld.w 0x0[r14],r11
ram:000a09e6  mov r11,r10
ram:000a09e8  ld.w 0x0[sp],lp
ram:000a09ec  add 0x4,sp
ram:000a09ee  jmp [lp]
*/
