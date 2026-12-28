// CTypewriterBase_dtor @ ram:00064784  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CTypewriterBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00064784  add -0xc,sp
ram:00064786  st.w lp,0x8[sp]
ram:0006478a  st.w r28,0x4[sp]
ram:0006478e  st.w r29,0x0[sp]
ram:00064792  mov r6,r29
ram:00064794  mov r7,r28
ram:00064796  cmp r0,r29
ram:00064798  be 0x000647aa
ram:0006479a  mov 0x0,r7
ram:0006479c  jarl 0x000679d6,lp
ram:000647a0  shr 0x1,r28
ram:000647a2  bnc 0x000647aa
ram:000647a4  mov r29,r6
ram:000647a6  jarl 0x000afd6e,lp
ram:000647aa  LAB_ram_000647aa: ld.w 0x4[sp],r28
ram:000647ae  ld.w 0x0[sp],r29
ram:000647b2  ld.w 0x8[sp],lp
ram:000647b6  add 0xc,sp
ram:000647b8  jmp [lp]
*/
