// Pool_Dtor8 @ ram:0004e470  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor8(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CText_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e470  add -0xc,sp
ram:0004e472  st.w lp,0x8[sp]
ram:0004e476  st.w r28,0x4[sp]
ram:0004e47a  st.w r29,0x0[sp]
ram:0004e47e  mov r6,r29
ram:0004e480  mov r7,r28
ram:0004e482  cmp r0,r29
ram:0004e484  be 0x0004e496
ram:0004e486  mov 0x2,r7
ram:0004e488  jarl 0x0005c1b4,lp
ram:0004e48c  shr 0x1,r28
ram:0004e48e  bnc 0x0004e496
ram:0004e490  mov r29,r6
ram:0004e492  jarl 0x000afd6e,lp
ram:0004e496  LAB_ram_0004e496: ld.w 0x4[sp],r28
ram:0004e49a  ld.w 0x0[sp],r29
ram:0004e49e  ld.w 0x8[sp],lp
ram:0004e4a2  add 0xc,sp
ram:0004e4a4  jmp [lp]
*/
