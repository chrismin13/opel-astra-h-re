// Pool_Dtor11 @ ram:0004e61c  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor11(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CListItem_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e61c  add -0xc,sp
ram:0004e61e  st.w lp,0x8[sp]
ram:0004e622  st.w r28,0x4[sp]
ram:0004e626  st.w r29,0x0[sp]
ram:0004e62a  mov r6,r29
ram:0004e62c  mov r7,r28
ram:0004e62e  cmp r0,r29
ram:0004e630  be 0x0004e642
ram:0004e632  mov 0x2,r7
ram:0004e634  jarl 0x0005f5a4,lp
ram:0004e638  shr 0x1,r28
ram:0004e63a  bnc 0x0004e642
ram:0004e63c  mov r29,r6
ram:0004e63e  jarl 0x000b0c1e,lp
ram:0004e642  LAB_ram_0004e642: ld.w 0x4[sp],r28
ram:0004e646  ld.w 0x0[sp],r29
ram:0004e64a  ld.w 0x8[sp],lp
ram:0004e64e  add 0xc,sp
ram:0004e650  jmp [lp]
*/
