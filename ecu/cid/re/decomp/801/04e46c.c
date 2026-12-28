// Pool_Dtor3 @ ram:0004e46c  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor3(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CScaleItem_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e46c  add -0xc,sp
ram:0004e46e  st.w lp,0x8[sp]
ram:0004e472  st.w r28,0x4[sp]
ram:0004e476  st.w r29,0x0[sp]
ram:0004e47a  mov r6,r29
ram:0004e47c  mov r7,r28
ram:0004e47e  cmp r0,r29
ram:0004e480  be 0x0004e492
ram:0004e482  mov 0x2,r7
ram:0004e484  jarl 0x0005bb68,lp
ram:0004e488  shr 0x1,r28
ram:0004e48a  bnc 0x0004e492
ram:0004e48c  mov r29,r6
ram:0004e48e  jarl 0x000b0c1e,lp
ram:0004e492  LAB_ram_0004e492: ld.w 0x4[sp],r28
ram:0004e496  ld.w 0x0[sp],r29
ram:0004e49a  ld.w 0x8[sp],lp
ram:0004e49e  add 0xc,sp
ram:0004e4a0  jmp [lp]
*/
