// Pool_Dtor6 @ ram:0004e50e  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor6(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CList_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e50e  add -0xc,sp
ram:0004e510  st.w lp,0x8[sp]
ram:0004e514  st.w r28,0x4[sp]
ram:0004e518  st.w r29,0x0[sp]
ram:0004e51c  mov r6,r29
ram:0004e51e  mov r7,r28
ram:0004e520  cmp r0,r29
ram:0004e522  be 0x0004e534
ram:0004e524  mov 0x2,r7
ram:0004e526  jarl 0x00054de8,lp
ram:0004e52a  shr 0x1,r28
ram:0004e52c  bnc 0x0004e534
ram:0004e52e  mov r29,r6
ram:0004e530  jarl 0x000b0c1e,lp
ram:0004e534  LAB_ram_0004e534: ld.w 0x4[sp],r28
ram:0004e538  ld.w 0x0[sp],r29
ram:0004e53c  ld.w 0x8[sp],lp
ram:0004e540  add 0xc,sp
ram:0004e542  jmp [lp]
*/
