// CNaviPic_ctorA @ ram:0004e124  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CNaviPic_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x88), param_1 != 0)) {
    CListWindowCtrl_ctor_copy(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004e124  add -0x8,sp
ram:0004e126  st.w lp,0x4[sp]
ram:0004e12a  st.w r29,0x0[sp]
ram:0004e12e  mov r6,r29
ram:0004e130  cmp r0,r29
ram:0004e132  bne 0x0004e142
ram:0004e134  movea 0x88,r0,r6
ram:0004e138  jarl 0x000b0a9c,lp
ram:0004e13c  mov r10,r29
ram:0004e13e  cmp r0,r29
ram:0004e140  be 0x0004e148
ram:0004e142  LAB_ram_0004e142: mov r29,r6
ram:0004e144  jarl 0x0006692c,lp
ram:0004e148  LAB_ram_0004e148: mov r29,r10
ram:0004e14a  ld.w 0x0[sp],r29
ram:0004e14e  ld.w 0x4[sp],lp
ram:0004e152  add 0x8,sp
ram:0004e154  jmp [lp]
*/
