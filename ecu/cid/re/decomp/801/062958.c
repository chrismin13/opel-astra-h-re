// Pool_Dtor1_copy @ ram:00062958  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor1_copy(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CTokenLine_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00062958  add -0xc,sp
ram:0006295a  st.w lp,0x8[sp]
ram:0006295e  st.w r28,0x4[sp]
ram:00062962  st.w r29,0x0[sp]
ram:00062966  mov r6,r29
ram:00062968  mov r7,r28
ram:0006296a  cmp r0,r29
ram:0006296c  be 0x0006297e
ram:0006296e  mov 0x2,r7
ram:00062970  jarl 0x00062914,lp
ram:00062974  shr 0x1,r28
ram:00062976  bnc 0x0006297e
ram:00062978  mov r29,r6
ram:0006297a  jarl 0x000b0c1e,lp
ram:0006297e  LAB_ram_0006297e: ld.w 0x4[sp],r28
ram:00062982  ld.w 0x0[sp],r29
ram:00062986  ld.w 0x8[sp],lp
ram:0006298a  add 0xc,sp
ram:0006298c  jmp [lp]
*/
