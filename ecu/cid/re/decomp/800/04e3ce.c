// Pool_Dtor5 @ ram:0004e3ce  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor5(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CScaleV_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e3ce  add -0xc,sp
ram:0004e3d0  st.w lp,0x8[sp]
ram:0004e3d4  st.w r28,0x4[sp]
ram:0004e3d8  st.w r29,0x0[sp]
ram:0004e3dc  mov r6,r29
ram:0004e3de  mov r7,r28
ram:0004e3e0  cmp r0,r29
ram:0004e3e2  be 0x0004e3f4
ram:0004e3e4  mov 0x2,r7
ram:0004e3e6  jarl 0x0005b0de,lp
ram:0004e3ea  shr 0x1,r28
ram:0004e3ec  bnc 0x0004e3f4
ram:0004e3ee  mov r29,r6
ram:0004e3f0  jarl 0x000afd6e,lp
ram:0004e3f4  LAB_ram_0004e3f4: ld.w 0x4[sp],r28
ram:0004e3f8  ld.w 0x0[sp],r29
ram:0004e3fc  ld.w 0x8[sp],lp
ram:0004e400  add 0xc,sp
ram:0004e402  jmp [lp]
*/
