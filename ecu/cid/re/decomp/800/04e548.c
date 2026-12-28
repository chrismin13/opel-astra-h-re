// Pool_Dtor12 @ ram:0004e548  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor12(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e548  add -0xc,sp
ram:0004e54a  st.w lp,0x8[sp]
ram:0004e54e  st.w r28,0x4[sp]
ram:0004e552  st.w r29,0x0[sp]
ram:0004e556  mov r6,r29
ram:0004e558  mov r7,r28
ram:0004e55a  cmp r0,r29
ram:0004e55c  be 0x0004e56e
ram:0004e55e  mov 0x2,r7
ram:0004e560  jarl 0x0005f434,lp
ram:0004e564  shr 0x1,r28
ram:0004e566  bnc 0x0004e56e
ram:0004e568  mov r29,r6
ram:0004e56a  jarl 0x000afd6e,lp
ram:0004e56e  LAB_ram_0004e56e: ld.w 0x4[sp],r28
ram:0004e572  ld.w 0x0[sp],r29
ram:0004e576  ld.w 0x8[sp],lp
ram:0004e57a  add 0xc,sp
ram:0004e57c  jmp [lp]
*/
