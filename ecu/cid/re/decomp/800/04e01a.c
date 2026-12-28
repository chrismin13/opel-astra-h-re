// CNaviPic_ctorA @ ram:0004e01a  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CNaviPic_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x88), param_1 != 0)) {
    CListWindowCtrl_ctor_copy(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004e01a  add -0x8,sp
ram:0004e01c  st.w lp,0x4[sp]
ram:0004e020  st.w r29,0x0[sp]
ram:0004e024  mov r6,r29
ram:0004e026  cmp r0,r29
ram:0004e028  bne 0x0004e038
ram:0004e02a  movea 0x88,r0,r6
ram:0004e02e  jarl 0x000afbec,lp
ram:0004e032  mov r10,r29
ram:0004e034  cmp r0,r29
ram:0004e036  be 0x0004e03e
ram:0004e038  LAB_ram_0004e038: mov r29,r6
ram:0004e03a  jarl 0x0006680a,lp
ram:0004e03e  LAB_ram_0004e03e: mov r29,r10
ram:0004e040  ld.w 0x0[sp],r29
ram:0004e044  ld.w 0x4[sp],lp
ram:0004e048  add 0x8,sp
ram:0004e04a  jmp [lp]
*/
