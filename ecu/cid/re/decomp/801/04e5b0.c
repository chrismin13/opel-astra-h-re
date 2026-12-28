// Pool_Dtor9 @ ram:0004e5b0  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor9(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CIcon_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e5b0  add -0xc,sp
ram:0004e5b2  st.w lp,0x8[sp]
ram:0004e5b6  st.w r28,0x4[sp]
ram:0004e5ba  st.w r29,0x0[sp]
ram:0004e5be  mov r6,r29
ram:0004e5c0  mov r7,r28
ram:0004e5c2  cmp r0,r29
ram:0004e5c4  be 0x0004e5d6
ram:0004e5c6  mov 0x2,r7
ram:0004e5c8  jarl 0x00051588,lp
ram:0004e5cc  shr 0x1,r28
ram:0004e5ce  bnc 0x0004e5d6
ram:0004e5d0  mov r29,r6
ram:0004e5d2  jarl 0x000b0c1e,lp
ram:0004e5d6  LAB_ram_0004e5d6: ld.w 0x4[sp],r28
ram:0004e5da  ld.w 0x0[sp],r29
ram:0004e5de  ld.w 0x8[sp],lp
ram:0004e5e2  add 0xc,sp
ram:0004e5e4  jmp [lp]
*/
