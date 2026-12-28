// CPanel_dtor @ ram:0004cbd2  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CPanel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004cbd2  add -0xc,sp
ram:0004cbd4  st.w lp,0x8[sp]
ram:0004cbd8  st.w r28,0x4[sp]
ram:0004cbdc  st.w r29,0x0[sp]
ram:0004cbe0  mov r6,r29
ram:0004cbe2  mov r7,r28
ram:0004cbe4  cmp r0,r29
ram:0004cbe6  be 0x0004cbf8
ram:0004cbe8  mov 0x0,r7
ram:0004cbea  jarl 0x000679d6,lp
ram:0004cbee  shr 0x1,r28
ram:0004cbf0  bnc 0x0004cbf8
ram:0004cbf2  mov r29,r6
ram:0004cbf4  jarl 0x000afd6e,lp
ram:0004cbf8  LAB_ram_0004cbf8: ld.w 0x4[sp],r28
ram:0004cbfc  ld.w 0x0[sp],r29
ram:0004cc00  ld.w 0x8[sp],lp
ram:0004cc04  add 0xc,sp
ram:0004cc06  jmp [lp]
*/
