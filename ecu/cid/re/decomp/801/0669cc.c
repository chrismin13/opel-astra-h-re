// CSubPanelBase_dtor @ ram:000669cc  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CSubPanelBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000669cc  add -0xc,sp
ram:000669ce  st.w lp,0x8[sp]
ram:000669d2  st.w r28,0x4[sp]
ram:000669d6  st.w r29,0x0[sp]
ram:000669da  mov r6,r29
ram:000669dc  mov r7,r28
ram:000669de  cmp r0,r29
ram:000669e0  be 0x000669f2
ram:000669e2  mov 0x0,r7
ram:000669e4  jarl 0x00067af8,lp
ram:000669e8  shr 0x1,r28
ram:000669ea  bnc 0x000669f2
ram:000669ec  mov r29,r6
ram:000669ee  jarl 0x000b0c1e,lp
ram:000669f2  LAB_ram_000669f2: ld.w 0x4[sp],r28
ram:000669f6  ld.w 0x0[sp],r29
ram:000669fa  ld.w 0x8[sp],lp
ram:000669fe  add 0xc,sp
ram:00066a00  jmp [lp]
*/
