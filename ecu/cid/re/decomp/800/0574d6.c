// CNaviPictogramBase_dtor @ ram:000574d6  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CNaviPictogramBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000574d6  add -0xc,sp
ram:000574d8  st.w lp,0x8[sp]
ram:000574dc  st.w r28,0x4[sp]
ram:000574e0  st.w r29,0x0[sp]
ram:000574e4  mov r6,r29
ram:000574e6  mov r7,r28
ram:000574e8  cmp r0,r29
ram:000574ea  be 0x000574fc
ram:000574ec  mov 0x0,r7
ram:000574ee  jarl 0x000679d6,lp
ram:000574f2  shr 0x1,r28
ram:000574f4  bnc 0x000574fc
ram:000574f6  mov r29,r6
ram:000574f8  jarl 0x000afd6e,lp
ram:000574fc  LAB_ram_000574fc: ld.w 0x4[sp],r28
ram:00057500  ld.w 0x0[sp],r29
ram:00057504  ld.w 0x8[sp],lp
ram:00057508  add 0xc,sp
ram:0005750a  jmp [lp]
*/
