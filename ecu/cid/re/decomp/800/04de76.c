// CGraphScale_ctorA @ ram:0004de76  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CGraphScale_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(800), param_1 != 0)) {
    CGraphicalScale3_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004de76  add -0x8,sp
ram:0004de78  st.w lp,0x4[sp]
ram:0004de7c  st.w r29,0x0[sp]
ram:0004de80  mov r6,r29
ram:0004de82  cmp r0,r29
ram:0004de84  bne 0x0004de94
ram:0004de86  movea 0x320,r0,r6
ram:0004de8a  jarl 0x000afbec,lp
ram:0004de8e  mov r10,r29
ram:0004de90  cmp r0,r29
ram:0004de92  be 0x0004de9a
ram:0004de94  LAB_ram_0004de94: mov r29,r6
ram:0004de96  jarl 0x0005ad64,lp
ram:0004de9a  LAB_ram_0004de9a: mov r29,r10
ram:0004de9c  ld.w 0x0[sp],r29
ram:0004dea0  ld.w 0x4[sp],lp
ram:0004dea4  add 0x8,sp
ram:0004dea6  jmp [lp]
*/
