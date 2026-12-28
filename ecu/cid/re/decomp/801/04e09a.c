// CTypewriterInfo_ctorA @ ram:0004e09a  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CTypewriterInfo_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xa0), param_1 != 0)) {
    CStartPicture_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004e09a  add -0x8,sp
ram:0004e09c  st.w lp,0x4[sp]
ram:0004e0a0  st.w r29,0x0[sp]
ram:0004e0a4  mov r6,r29
ram:0004e0a6  cmp r0,r29
ram:0004e0a8  bne 0x0004e0b8
ram:0004e0aa  movea 0xa0,r0,r6
ram:0004e0ae  jarl 0x000b0a9c,lp
ram:0004e0b2  mov r10,r29
ram:0004e0b4  cmp r0,r29
ram:0004e0b6  be 0x0004e0be
ram:0004e0b8  LAB_ram_0004e0b8: mov r29,r6
ram:0004e0ba  jarl 0x000660e4,lp
ram:0004e0be  LAB_ram_0004e0be: mov r29,r10
ram:0004e0c0  ld.w 0x0[sp],r29
ram:0004e0c4  ld.w 0x4[sp],lp
ram:0004e0c8  add 0x8,sp
ram:0004e0ca  jmp [lp]
*/
