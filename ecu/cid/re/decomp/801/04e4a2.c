// Pool_Dtor4 @ ram:0004e4a2  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CGraphicalScale3_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e4a2  add -0xc,sp
ram:0004e4a4  st.w lp,0x8[sp]
ram:0004e4a8  st.w r28,0x4[sp]
ram:0004e4ac  st.w r29,0x0[sp]
ram:0004e4b0  mov r6,r29
ram:0004e4b2  mov r7,r28
ram:0004e4b4  cmp r0,r29
ram:0004e4b6  be 0x0004e4c8
ram:0004e4b8  mov 0x2,r7
ram:0004e4ba  jarl 0x0005acae,lp
ram:0004e4be  shr 0x1,r28
ram:0004e4c0  bnc 0x0004e4c8
ram:0004e4c2  mov r29,r6
ram:0004e4c4  jarl 0x000b0c1e,lp
ram:0004e4c8  LAB_ram_0004e4c8: ld.w 0x4[sp],r28
ram:0004e4cc  ld.w 0x0[sp],r29
ram:0004e4d0  ld.w 0x8[sp],lp
ram:0004e4d4  add 0xc,sp
ram:0004e4d6  jmp [lp]
*/
