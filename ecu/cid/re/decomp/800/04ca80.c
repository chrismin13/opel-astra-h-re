// CCtrlPanel_dtor @ ram:0004ca80  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CCtrlPanel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004ca80  add -0xc,sp
ram:0004ca82  st.w lp,0x8[sp]
ram:0004ca86  st.w r28,0x4[sp]
ram:0004ca8a  st.w r29,0x0[sp]
ram:0004ca8e  mov r6,r29
ram:0004ca90  mov r7,r28
ram:0004ca92  cmp r0,r29
ram:0004ca94  be 0x0004caa6
ram:0004ca96  mov 0x0,r7
ram:0004ca98  jarl 0x000679d6,lp
ram:0004ca9c  shr 0x1,r28
ram:0004ca9e  bnc 0x0004caa6
ram:0004caa0  mov r29,r6
ram:0004caa2  jarl 0x000afd6e,lp
ram:0004caa6  LAB_ram_0004caa6: ld.w 0x4[sp],r28
ram:0004caaa  ld.w 0x0[sp],r29
ram:0004caae  ld.w 0x8[sp],lp
ram:0004cab2  add 0xc,sp
ram:0004cab4  jmp [lp]
*/
