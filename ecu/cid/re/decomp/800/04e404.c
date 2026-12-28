// Pool_Dtor6 @ ram:0004e404  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor6(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CList_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e404  add -0xc,sp
ram:0004e406  st.w lp,0x8[sp]
ram:0004e40a  st.w r28,0x4[sp]
ram:0004e40e  st.w r29,0x0[sp]
ram:0004e412  mov r6,r29
ram:0004e414  mov r7,r28
ram:0004e416  cmp r0,r29
ram:0004e418  be 0x0004e42a
ram:0004e41a  mov 0x2,r7
ram:0004e41c  jarl 0x00054cc6,lp
ram:0004e420  shr 0x1,r28
ram:0004e422  bnc 0x0004e42a
ram:0004e424  mov r29,r6
ram:0004e426  jarl 0x000afd6e,lp
ram:0004e42a  LAB_ram_0004e42a: ld.w 0x4[sp],r28
ram:0004e42e  ld.w 0x0[sp],r29
ram:0004e432  ld.w 0x8[sp],lp
ram:0004e436  add 0xc,sp
ram:0004e438  jmp [lp]
*/
