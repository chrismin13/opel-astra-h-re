// CGraphScale_ctorA @ ram:0004df80  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CGraphScale_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(800), param_1 != 0)) {
    CGraphicalScale3_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004df80  add -0x8,sp
ram:0004df82  st.w lp,0x4[sp]
ram:0004df86  st.w r29,0x0[sp]
ram:0004df8a  mov r6,r29
ram:0004df8c  cmp r0,r29
ram:0004df8e  bne 0x0004df9e
ram:0004df90  movea 0x320,r0,r6
ram:0004df94  jarl 0x000b0a9c,lp
ram:0004df98  mov r10,r29
ram:0004df9a  cmp r0,r29
ram:0004df9c  be 0x0004dfa4
ram:0004df9e  LAB_ram_0004df9e: mov r29,r6
ram:0004dfa0  jarl 0x0005ae86,lp
ram:0004dfa4  LAB_ram_0004dfa4: mov r29,r10
ram:0004dfa6  ld.w 0x0[sp],r29
ram:0004dfaa  ld.w 0x4[sp],lp
ram:0004dfae  add 0x8,sp
ram:0004dfb0  jmp [lp]
*/
