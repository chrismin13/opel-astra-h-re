// Pool_Dtor3 @ ram:0004e362  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor3(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CScaleItem_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e362  add -0xc,sp
ram:0004e364  st.w lp,0x8[sp]
ram:0004e368  st.w r28,0x4[sp]
ram:0004e36c  st.w r29,0x0[sp]
ram:0004e370  mov r6,r29
ram:0004e372  mov r7,r28
ram:0004e374  cmp r0,r29
ram:0004e376  be 0x0004e388
ram:0004e378  mov 0x2,r7
ram:0004e37a  jarl 0x0005ba46,lp
ram:0004e37e  shr 0x1,r28
ram:0004e380  bnc 0x0004e388
ram:0004e382  mov r29,r6
ram:0004e384  jarl 0x000afd6e,lp
ram:0004e388  LAB_ram_0004e388: ld.w 0x4[sp],r28
ram:0004e38c  ld.w 0x0[sp],r29
ram:0004e390  ld.w 0x8[sp],lp
ram:0004e394  add 0xc,sp
ram:0004e396  jmp [lp]
*/
