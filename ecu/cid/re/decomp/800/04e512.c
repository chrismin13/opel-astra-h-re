// Pool_Dtor11 @ ram:0004e512  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor11(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CListItem_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e512  add -0xc,sp
ram:0004e514  st.w lp,0x8[sp]
ram:0004e518  st.w r28,0x4[sp]
ram:0004e51c  st.w r29,0x0[sp]
ram:0004e520  mov r6,r29
ram:0004e522  mov r7,r28
ram:0004e524  cmp r0,r29
ram:0004e526  be 0x0004e538
ram:0004e528  mov 0x2,r7
ram:0004e52a  jarl 0x0005f482,lp
ram:0004e52e  shr 0x1,r28
ram:0004e530  bnc 0x0004e538
ram:0004e532  mov r29,r6
ram:0004e534  jarl 0x000afd6e,lp
ram:0004e538  LAB_ram_0004e538: ld.w 0x4[sp],r28
ram:0004e53c  ld.w 0x0[sp],r29
ram:0004e540  ld.w 0x8[sp],lp
ram:0004e544  add 0xc,sp
ram:0004e546  jmp [lp]
*/
