// Pool_Dtor10 @ ram:0004e4dc  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor10(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CMenuItem_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e4dc  add -0xc,sp
ram:0004e4de  st.w lp,0x8[sp]
ram:0004e4e2  st.w r28,0x4[sp]
ram:0004e4e6  st.w r29,0x0[sp]
ram:0004e4ea  mov r6,r29
ram:0004e4ec  mov r7,r28
ram:0004e4ee  cmp r0,r29
ram:0004e4f0  be 0x0004e502
ram:0004e4f2  mov 0x2,r7
ram:0004e4f4  jarl 0x0005f006,lp
ram:0004e4f8  shr 0x1,r28
ram:0004e4fa  bnc 0x0004e502
ram:0004e4fc  mov r29,r6
ram:0004e4fe  jarl 0x000afd6e,lp
ram:0004e502  LAB_ram_0004e502: ld.w 0x4[sp],r28
ram:0004e506  ld.w 0x0[sp],r29
ram:0004e50a  ld.w 0x8[sp],lp
ram:0004e50e  add 0xc,sp
ram:0004e510  jmp [lp]
*/
