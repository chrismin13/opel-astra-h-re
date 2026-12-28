// CList_dtor_b @ ram:000527ba  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CList_dtor_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000527ba  add -0xc,sp
ram:000527bc  st.w lp,0x8[sp]
ram:000527c0  st.w r28,0x4[sp]
ram:000527c4  st.w r29,0x0[sp]
ram:000527c8  mov r6,r29
ram:000527ca  mov r7,r28
ram:000527cc  cmp r0,r29
ram:000527ce  be 0x000527e0
ram:000527d0  mov 0x0,r7
ram:000527d2  jarl 0x000679d6,lp
ram:000527d6  shr 0x1,r28
ram:000527d8  bnc 0x000527e0
ram:000527da  mov r29,r6
ram:000527dc  jarl 0x000afd6e,lp
ram:000527e0  LAB_ram_000527e0: ld.w 0x4[sp],r28
ram:000527e4  ld.w 0x0[sp],r29
ram:000527e8  ld.w 0x8[sp],lp
ram:000527ec  add 0xc,sp
ram:000527ee  jmp [lp]
*/
