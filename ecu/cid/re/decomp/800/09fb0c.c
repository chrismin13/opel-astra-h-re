// Isf_GetState @ ram:0009fb0c  (50 bytes)

/* State per partner */

undefined4 Isf_GetState(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = Isf_PartnerIndex(param_1);
  return (&isf_state)[iVar1];
}


/* ---- disassembly ----
ram:0009fb0c  add -0x4,sp
ram:0009fb0e  st.w lp,0x0[sp]
ram:0009fb12  mov r6,r10
ram:0009fb14  zxb r10
ram:0009fb16  mov r10,r17
ram:0009fb18  mov r17,r6
ram:0009fb1a  jarl 0x0009fb3e,lp
ram:0009fb1e  mov r10,r11
ram:0009fb20  mov r11,r15
ram:0009fb22  shl 0x2,r15
ram:0009fb24  mov r15,r16
ram:0009fb26  mov 0x10c1aac,r13
ram:0009fb2c  mov r16,r14
ram:0009fb2e  add r13,r14
ram:0009fb30  ld.w 0x0[r14],r11
ram:0009fb34  mov r11,r10
ram:0009fb36  ld.w 0x0[sp],lp
ram:0009fb3a  add 0x4,sp
ram:0009fb3c  jmp [lp]
*/
