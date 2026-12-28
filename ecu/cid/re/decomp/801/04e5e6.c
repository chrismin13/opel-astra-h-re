// Pool_Dtor10 @ ram:0004e5e6  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor10(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CMenuItem_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e5e6  add -0xc,sp
ram:0004e5e8  st.w lp,0x8[sp]
ram:0004e5ec  st.w r28,0x4[sp]
ram:0004e5f0  st.w r29,0x0[sp]
ram:0004e5f4  mov r6,r29
ram:0004e5f6  mov r7,r28
ram:0004e5f8  cmp r0,r29
ram:0004e5fa  be 0x0004e60c
ram:0004e5fc  mov 0x2,r7
ram:0004e5fe  jarl 0x0005f128,lp
ram:0004e602  shr 0x1,r28
ram:0004e604  bnc 0x0004e60c
ram:0004e606  mov r29,r6
ram:0004e608  jarl 0x000b0c1e,lp
ram:0004e60c  LAB_ram_0004e60c: ld.w 0x4[sp],r28
ram:0004e610  ld.w 0x0[sp],r29
ram:0004e614  ld.w 0x8[sp],lp
ram:0004e618  add 0xc,sp
ram:0004e61a  jmp [lp]
*/
