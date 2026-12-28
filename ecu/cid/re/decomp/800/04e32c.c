// Pool_Dtor2 @ ram:0004e32c  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CStartPicture_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e32c  add -0xc,sp
ram:0004e32e  st.w lp,0x8[sp]
ram:0004e332  st.w r28,0x4[sp]
ram:0004e336  st.w r29,0x0[sp]
ram:0004e33a  mov r6,r29
ram:0004e33c  mov r7,r28
ram:0004e33e  cmp r0,r29
ram:0004e340  be 0x0004e352
ram:0004e342  mov 0x2,r7
ram:0004e344  jarl 0x00065f2a,lp
ram:0004e348  shr 0x1,r28
ram:0004e34a  bnc 0x0004e352
ram:0004e34c  mov r29,r6
ram:0004e34e  jarl 0x000afd6e,lp
ram:0004e352  LAB_ram_0004e352: ld.w 0x4[sp],r28
ram:0004e356  ld.w 0x0[sp],r29
ram:0004e35a  ld.w 0x8[sp],lp
ram:0004e35e  add 0xc,sp
ram:0004e360  jmp [lp]
*/
