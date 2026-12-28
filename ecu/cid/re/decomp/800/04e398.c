// Pool_Dtor4 @ ram:0004e398  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CGraphicalScale3_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e398  add -0xc,sp
ram:0004e39a  st.w lp,0x8[sp]
ram:0004e39e  st.w r28,0x4[sp]
ram:0004e3a2  st.w r29,0x0[sp]
ram:0004e3a6  mov r6,r29
ram:0004e3a8  mov r7,r28
ram:0004e3aa  cmp r0,r29
ram:0004e3ac  be 0x0004e3be
ram:0004e3ae  mov 0x2,r7
ram:0004e3b0  jarl 0x0005ab8c,lp
ram:0004e3b4  shr 0x1,r28
ram:0004e3b6  bnc 0x0004e3be
ram:0004e3b8  mov r29,r6
ram:0004e3ba  jarl 0x000afd6e,lp
ram:0004e3be  LAB_ram_0004e3be: ld.w 0x4[sp],r28
ram:0004e3c2  ld.w 0x0[sp],r29
ram:0004e3c6  ld.w 0x8[sp],lp
ram:0004e3ca  add 0xc,sp
ram:0004e3cc  jmp [lp]
*/
