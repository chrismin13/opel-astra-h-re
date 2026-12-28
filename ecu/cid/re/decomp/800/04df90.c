// CTypewriterInfo_ctorA @ ram:0004df90  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CTypewriterInfo_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xa0), param_1 != 0)) {
    CStartPicture_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004df90  add -0x8,sp
ram:0004df92  st.w lp,0x4[sp]
ram:0004df96  st.w r29,0x0[sp]
ram:0004df9a  mov r6,r29
ram:0004df9c  cmp r0,r29
ram:0004df9e  bne 0x0004dfae
ram:0004dfa0  movea 0xa0,r0,r6
ram:0004dfa4  jarl 0x000afbec,lp
ram:0004dfa8  mov r10,r29
ram:0004dfaa  cmp r0,r29
ram:0004dfac  be 0x0004dfb4
ram:0004dfae  LAB_ram_0004dfae: mov r29,r6
ram:0004dfb0  jarl 0x00065fc2,lp
ram:0004dfb4  LAB_ram_0004dfb4: mov r29,r10
ram:0004dfb6  ld.w 0x0[sp],r29
ram:0004dfba  ld.w 0x4[sp],lp
ram:0004dfbe  add 0x8,sp
ram:0004dfc0  jmp [lp]
*/
