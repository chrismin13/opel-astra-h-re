// CGraphicalScaleBase_dtor @ ram:0005bb96  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CGraphicalScaleBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005bb96  add -0xc,sp
ram:0005bb98  st.w lp,0x8[sp]
ram:0005bb9c  st.w r28,0x4[sp]
ram:0005bba0  st.w r29,0x0[sp]
ram:0005bba4  mov r6,r29
ram:0005bba6  mov r7,r28
ram:0005bba8  cmp r0,r29
ram:0005bbaa  be 0x0005bbbc
ram:0005bbac  mov 0x0,r7
ram:0005bbae  jarl 0x000679d6,lp
ram:0005bbb2  shr 0x1,r28
ram:0005bbb4  bnc 0x0005bbbc
ram:0005bbb6  mov r29,r6
ram:0005bbb8  jarl 0x000afd6e,lp
ram:0005bbbc  LAB_ram_0005bbbc: ld.w 0x4[sp],r28
ram:0005bbc0  ld.w 0x0[sp],r29
ram:0005bbc4  ld.w 0x8[sp],lp
ram:0005bbc8  add 0xc,sp
ram:0005bbca  jmp [lp]
*/
