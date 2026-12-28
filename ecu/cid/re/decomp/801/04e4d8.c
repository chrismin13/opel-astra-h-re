// Pool_Dtor5 @ ram:0004e4d8  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor5(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CScaleV_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e4d8  add -0xc,sp
ram:0004e4da  st.w lp,0x8[sp]
ram:0004e4de  st.w r28,0x4[sp]
ram:0004e4e2  st.w r29,0x0[sp]
ram:0004e4e6  mov r6,r29
ram:0004e4e8  mov r7,r28
ram:0004e4ea  cmp r0,r29
ram:0004e4ec  be 0x0004e4fe
ram:0004e4ee  mov 0x2,r7
ram:0004e4f0  jarl 0x0005b200,lp
ram:0004e4f4  shr 0x1,r28
ram:0004e4f6  bnc 0x0004e4fe
ram:0004e4f8  mov r29,r6
ram:0004e4fa  jarl 0x000b0c1e,lp
ram:0004e4fe  LAB_ram_0004e4fe: ld.w 0x4[sp],r28
ram:0004e502  ld.w 0x0[sp],r29
ram:0004e506  ld.w 0x8[sp],lp
ram:0004e50a  add 0xc,sp
ram:0004e50c  jmp [lp]
*/
